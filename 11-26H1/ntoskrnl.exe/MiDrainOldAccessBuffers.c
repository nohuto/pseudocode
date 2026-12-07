/*
 * XREFs of MiDrainOldAccessBuffers
 * Callers:
 *     MiCaptureTargetedWorkingSetAccessBits
 *     MiEmptyTargetedWorkingSet
 * Callees:
 *     MiEmptyPageAccessLog
 *     MiLockWorkingSetCoreExclusive
 *     MiUnlockWorkingSetCoreExclusive
 */

_DWORD *__fastcall MiDrainOldAccessBuffers(__int64 a1, __int64 a2)
{
  _DWORD *result; // rax
  _QWORD *v5; // r14
  _QWORD **v6; // rsi
  _QWORD *v7; // rdx
  _QWORD *v8; // rax
  ULONG_PTR *v9; // rcx

  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    result = &unk_140E37BE8;
  }
  else
  {
    result = (_DWORD *)(a1 + 232);
  }
  v5 = result;
  v6 = (_QWORD **)result;
  if ( *(_QWORD *)result )
  {
    MiLockWorkingSetCoreExclusive(a1);
    v7 = *v6;
    if ( *v6 )
    {
      v8 = *v6;
      if ( *v7 )
      {
        do
        {
          v8 = (_QWORD *)*v8;
        }
        while ( *v8 );
      }
      if ( a2 - v8[2] > (unsigned __int64)PfKernelGlobals )
      {
        if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
        {
          v9 = &MiSystemPartition;
        }
        else
        {
          v9 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
        }
        MiEmptyPageAccessLog((__int64)v9, v7);
        *v5 = 0LL;
      }
    }
    return MiUnlockWorkingSetCoreExclusive(a1);
  }
  return result;
}
