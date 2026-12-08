/*
 * XREFs of MiAdjustSecureDriverStateForIatCapture
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 * Callees:
 *     KeSetPagePrivilege
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiFlushTbList
 *     MiGetPagePrivilege
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetSharedAtDpc
 *     MiReadPteShadow
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     VslExemptSecurePteRange
 */

__int64 __fastcall MiAdjustSecureDriverStateForIatCapture(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbp
  int v5; // edx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned __int8 CurrentIrql; // r12
  __int64 v10; // rdx
  __int64 *ProcessorFlushList; // rdi
  unsigned __int64 PteShadow; // rbx
  __int64 v13; // rbx
  __int64 result; // rax
  int v15; // eax
  __int128 v16[5]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v17; // [rsp+90h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 48);
  v16[0] = 0LL;
  if ( a2 )
  {
    *(_QWORD *)&stru_140E2D510.AbWaitEntryCount = v2 + *(unsigned int *)(a1 + 64);
    stru_140E2D510.MutantListHead.Blink = *(struct _LIST_ENTRY **)(a1 + 48);
  }
  VslExemptSecurePteRange(v2, *(unsigned int *)(a1 + 64), a2 != 0);
  v6 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = 0LL;
  v8 = v6 + 8LL * ((unsigned int)((*(_DWORD *)(a1 + 64) & 0xFFF) != 0) + (*(_DWORD *)(a1 + 64) >> 12));
  v17 = v8;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
  }
  MiLockWorkingSetSharedAtDpc((__int64)&unk_140E371C0);
  if ( a2 )
  {
    ProcessorFlushList = MiGetProcessorFlushList();
    MiInitializeTbFlushList(
      (__int64)ProcessorFlushList,
      (__int64)&unk_140E371C0,
      *((_DWORD *)ProcessorFlushList + 3),
      0,
      1);
  }
  else
  {
    ProcessorFlushList = 0LL;
  }
  while ( v6 < v8 )
  {
    if ( !v7 )
    {
      goto LABEL_31;
    }
    if ( (v6 & 0xFFF) == 0 )
    {
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
      }
      MiUnlockPageTableInternal((__int64)&unk_140E371C0, v7);
LABEL_31:
      v7 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal((__int64)&unk_140E371C0, v7, 0);
    }
    PteShadow = *(_QWORD *)v6;
    if ( v6 >= 0xFFFFF6FB7DBED000uLL && v6 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(v6, *(_QWORD *)v6);
    }
    if ( (PteShadow & 1) != 0 )
    {
      v13 = (PteShadow >> 12) & 0xFFFFFFFFFFLL;
      if ( *(__int64 *)(48 * v13 - 0x220000000000LL + 40) < 0
        && (MiGetPagePrivilege(48 * v13 - 0x220000000000LL, 2, (unsigned __int64)v16) & 1) != 0 )
      {
        if ( a2 )
        {
          MiInsertTbFlushEntry((__int64)ProcessorFlushList, v2, 1LL, 0);
        }
        else
        {
          v15 = KeSetPagePrivilege(v13, v2, v16, 512);
          if ( v15 < 0 )
          {
            KeBugCheckEx(0x1Au, 0x51510uLL, 48 * v13 - 0x220000000000LL, v15, 0LL);
          }
        }
      }
    }
    v8 = v17;
    v6 += 8LL;
    v2 += 4096LL;
  }
  if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
  }
  if ( v7 )
  {
    MiUnlockPageTableInternal((__int64)&unk_140E371C0, v7);
  }
  if ( ProcessorFlushList )
  {
    MiReleaseProcessorFlushList();
  }
  LOBYTE(v10) = CurrentIrql;
  MiUnlockWorkingSetShared((__int64)&unk_140E371C0, v10);
  if ( !a2 )
  {
    *(_OWORD *)&stru_140E2D510.MutantListHead.Blink = 0LL;
    return VslExemptSecurePteRange(0LL, 0LL, 0);
  }
  return result;
}
