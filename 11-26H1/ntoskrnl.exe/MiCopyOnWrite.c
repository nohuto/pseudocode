/*
 * XREFs of MiCopyOnWrite
 * Callers:
 *     MiCompleteProtoPteFault
 *     MiCopyToUserVa
 *     MiFaultInPagedPool
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiMakeDriverPagesPrivate
 *     MiMakeProtoPrivate
 *     MiPrepareImagePagesForHotPatch
 *     MiProbeLeafPteAccess
 *     MiReplaceImportEntry
 *     MiSectionProtectValidPte
 *     MiSplitPrivatePage
 *     MiSplitReducedCommitClonePage
 *     MiSystemFault
 *     MiValidFault
 *     MiValidVirtualizationFault
 *     MiWalkVaRange
 *     MmProtectPool
 * Callees:
 *     memset_0
 *     MiCopyOnWriteGetPage
 *     MiCopyOnWriteInitializeTargetPage
 *     MiCopyOnWritePerformCopy
 *     MiCopyOnWriteReturnCharges
 *     MiCopyOnWriteUpdatePte
 *     MiInitializeCopyOnWritePacket
 *     MiLogPageAccess
 */

__int64 __fastcall MiCopyOnWrite(unsigned __int64 a1, unsigned __int64 *a2, __int64 a3, int a4, __int64 *a5)
{
  __int64 result; // rax
  char v10; // al
  ULONG_PTR *v11; // rdx
  char v12; // di
  ULONG_PTR *v13; // rax
  unsigned int v14[18]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+68h] [rbp-60h]
  unsigned int v16; // [rsp+98h] [rbp-30h]

  memset_0(v14, 0, 0x80uLL);
  if ( a5 )
  {
    *a5 = 0LL;
  }
  result = MiInitializeCopyOnWritePacket((__int64)v14, a1, a2, a4);
  if ( (int)result >= 0 )
  {
    if ( a3 == -1 && (a3 = MiCopyOnWriteGetPage((__int64)v14, a5), a3 == -1) )
    {
      return 3221225495LL;
    }
    else
    {
      __incgsdword(0x2F14u);
      MiCopyOnWriteReturnCharges((__int64)v14);
      MiCopyOnWriteInitializeTargetPage(v14, a3);
      v10 = MiCopyOnWritePerformCopy((__int64)v14, a3);
      v11 = &MiSystemPartition;
      v12 = v10;
      if ( (*(_DWORD *)(v15 + 184) & 0xF) == 1 )
      {
        v13 = &MiSystemPartition;
      }
      else
      {
        v13 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v15 + 174));
      }
      if ( *((_DWORD *)v13 + 4539) )
      {
        if ( (*(_DWORD *)(v15 + 184) & 0xF) != 1 )
        {
          v11 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v15 + 174));
        }
        if ( v16 >= *((_DWORD *)v11 + 4540) )
        {
          MiLogPageAccess(v15, (unsigned __int64)a2);
        }
      }
      MiCopyOnWriteUpdatePte((__int64)v14, a3, v12);
      return 0LL;
    }
  }
  return result;
}
