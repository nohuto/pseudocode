/*
 * XREFs of IoRegisterPriorityCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExCompareExchangeCallBack
 *     PspUserApcKernelRoutine
 */

__int64 __fastcall IoRegisterPriorityCallback(unsigned __int64 a1, unsigned __int64 a2)
{
  _EX_RUNDOWN_REF *Pool2; // rbx
  __int64 v6; // rsi

  if ( (*(_DWORD *)(a1 + 16) & 0x200) != 0 )
  {
    return 3221227288LL;
  }
  Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'bCoI');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[3].Count = a2;
  Pool2[1].Count = (unsigned __int64)IopBoostThreadCallback;
  v6 = 0LL;
  Pool2[2].Count = (unsigned __int64)Pool2;
  Pool2[4].Count = a1;
  Pool2->Count = 0LL;
  while ( (unsigned int)v6 < 8 )
  {
    if ( ExCompareExchangeCallBack(&IopUpdatePriorityCallbackRoutine[v6], Pool2, 0LL) )
    {
      _InterlockedIncrement(&IopUpdatePriorityCallbackRoutineCount);
      *(_DWORD *)(a1 + 16) |= 0x200u;
      return 0LL;
    }
    v6 = (unsigned int)(v6 + 1);
  }
  PspUserApcKernelRoutine(Pool2);
  return 3221225485LL;
}
