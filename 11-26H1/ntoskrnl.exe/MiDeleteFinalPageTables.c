/*
 * XREFs of MiDeleteFinalPageTables
 * Callers:
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeFlushProcessTb
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     LOCK_ADDRESS_SPACE
 *     MiDeleteProcessShadow
 *     MiDeleteTopLevelPage
 *     MiDeleteVadBitmap
 *     MiDeleteVirtualAddresses
 *     MiReadPteShadow
 *     PsUnlinkProcessFromSession
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiDeleteFinalPageTables(_KPROCESS *BugCheckParameter2)
{
  unsigned __int64 v2; // rax
  __int64 v3; // r14
  struct _KTHREAD *CurrentThread; // r15
  int i; // esi
  unsigned __int64 v6; // rdi
  __int64 *v7; // r8
  __int64 PteShadow; // rax
  KIRQL v9; // al
  struct _LIST_ENTRY *Flink; // r8
  struct _LIST_ENTRY *Blink; // rdx
  __int64 v12; // rcx
  bool v13; // zf
  __int64 result; // rax
  _OWORD v15[3]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v16; // [rsp+60h] [rbp-29h]
  _OWORD v17[3]; // [rsp+68h] [rbp-21h] BYREF

  v16 = 0LL;
  v2 = BugCheckParameter2->DirectoryTableBase >> 12;
  memset(v17, 0, sizeof(v17));
  v3 = 48 * v2;
  memset(v15, 0, sizeof(v15));
  CurrentThread = KeGetCurrentThread();
  KiStackAttachProcess(BugCheckParameter2, 0, (__int64)v17);
  for ( i = 0; i < 2; ++i )
  {
    if ( i )
    {
      v6 = qword_140E2D9F8;
      if ( !qword_140E2D9F8 )
      {
        continue;
      }
    }
    else
    {
      v6 = 2147352576LL;
    }
    v7 = (__int64 *)(8 * ((v6 >> 39) & 0x1FF) - 0x90482413000LL);
    PteShadow = *v7;
    if ( (unsigned __int64)v7 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v7 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(8 * ((v6 >> 39) & 0x1FF) - 0x90482413000LL, *v7);
    }
    if ( PteShadow )
    {
      LOCK_ADDRESS_SPACE((__int64)CurrentThread, (__int64)BugCheckParameter2);
      MiDeleteVirtualAddresses(v6, v6, 0, (__int64)v15);
      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)BugCheckParameter2);
    }
  }
  MiDeleteVadBitmap((ULONG_PTR)BugCheckParameter2);
  if ( (*(_QWORD *)(v3 - 0x220000000000LL + 24) & 0x3FFFFFFFFFFFFFFFLL) != 2 )
  {
    KeBugCheckEx(
      0x1Au,
      0x3453uLL,
      (ULONG_PTR)BugCheckParameter2,
      v3 / 48,
      *(_QWORD *)(v3 - 0x220000000000LL + 24) & 0x3FFFFFFFFFFFFFFFLL);
  }
  MiDeleteProcessShadow((__int64)BugCheckParameter2, 1);
  KiUnstackDetachProcess((__int64)v17, 0);
  _interlockedbittestandset((volatile signed __int32 *)&BugCheckParameter2->136, 0xBu);
  PsUnlinkProcessFromSession((__int64)BugCheckParameter2);
  v9 = ExAcquireSpinLockExclusive(&dword_140E36440);
  Flink = BugCheckParameter2[2].CpuPartitionList.Flink;
  if ( Flink->Blink != &BugCheckParameter2[2].CpuPartitionList
    || (Blink = BugCheckParameter2[2].CpuPartitionList.Blink, Blink->Flink != &BugCheckParameter2[2].CpuPartitionList) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  if ( v9 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36440);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E36440, v9);
  }
  KeFlushProcessTb(BugCheckParameter2->DirectoryTableBase);
  v13 = (unsigned int)MiDeleteTopLevelPage(v12, BugCheckParameter2->DirectoryTableBase >> 12) == 3;
  result = *((_QWORD *)&v15[0] + 1);
  if ( v13 )
  {
    return *((_QWORD *)&v15[0] + 1) + 1LL;
  }
  return result;
}
