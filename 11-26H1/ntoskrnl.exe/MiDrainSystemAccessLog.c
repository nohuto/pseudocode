/*
 * XREFs of MiDrainSystemAccessLog
 * Callers:
 *     MiCaptureAndResetWorkingSetAccessBits
 *     MiCleanWorkingSet
 *     MiDeleteVad
 *     MiEmptyAccessLogs
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiEmptyPageAccessLog
 *     MiLockWorkingSetCoreExclusive
 *     MiUnlockWorkingSetCoreExclusive
 */

__int64 __fastcall MiDrainSystemAccessLog(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r14
  _QWORD **v4; // rsi
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // di
  ULONG_PTR *v7; // rcx
  __int64 v8; // rdx

  v2 = &unk_140E37BE8;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 1 )
  {
    v2 = (_QWORD *)(a1 + 232);
  }
  v3 = v2;
  v4 = (_QWORD **)v2;
  result = *v2;
  if ( result )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    MiLockWorkingSetCoreExclusive(a1);
    if ( *v4 )
    {
      if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
      {
        v7 = &MiSystemPartition;
      }
      else
      {
        v7 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
      }
      MiEmptyPageAccessLog((__int64)v7, *v4);
      *v3 = 0LL;
    }
    MiUnlockWorkingSetCoreExclusive(a1);
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
