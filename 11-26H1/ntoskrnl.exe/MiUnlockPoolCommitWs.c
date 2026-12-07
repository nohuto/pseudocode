/*
 * XREFs of MiUnlockPoolCommitWs
 * Callers:
 *     MiCommitPoolMemory
 *     MiFillPoolCommitPageTable
 * Callees:
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiUnlockPoolCommitWs(__int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rbx
  struct _KPRCB *CurrentPrcb; // rcx
  char v8; // al
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // r8d

  v1 = *(_QWORD *)(a1 + 88);
  if ( v1 )
  {
    v3 = *(_QWORD *)(a1 + 72);
    if ( v1 == 0xFFFFF6FB7DBEDF68uLL )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v8 = *(_DWORD *)(v3 + 184) & 0xF;
      if ( v8 )
      {
        if ( v8 == 7 )
        {
          v9 = 24LL;
        }
        else
        {
          v9 = v8 != 5 ? 0x48 : 0;
        }
      }
      else
      {
        v9 = 48LL;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)CurrentPrcb->SelfmapLockHandle + v9));
    }
    else if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0
           || v1 < 0xFFFFF6FB7DBED000uLL
           || v1 > 0xFFFFF6FB7DBEDFFFuLL
           || (v10 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
    {
      if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0 && v1 >= 0xFFFFF6FB7DBED000uLL && v1 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        v11 = 2 * ((__int64)(v1 + 0x90482413000LL) >> 3);
        v1 = (unsigned int)~(2 << ((2 * ((__int64)(v1 + 0x90482413000LL) >> 3)) & 0x1F));
        LODWORD(v1) = v1 & ~(1 << (v11 & 0x1F));
        _InterlockedAnd(&dword_140E2E02C[(unsigned __int64)v11 >> 5], v1);
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v1, 0xCFFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v10 + 4LL * (((unsigned int)v1 >> 3) & 0x1FF)));
    }
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  LOBYTE(v1) = 17;
  result = MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 72), v1);
  v6 = *(unsigned __int8 *)(a1 + 103);
  if ( (_BYTE)v6 != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = v6;
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
    }
    __writecr8(v6);
  }
  return result;
}
