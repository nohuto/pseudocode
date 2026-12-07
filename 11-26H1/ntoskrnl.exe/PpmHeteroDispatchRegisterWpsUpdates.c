/*
 * XREFs of PpmHeteroDispatchRegisterWpsUpdates
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PpmHeteroDispatchRegisterWpsUpdates(__int64 a1)
{
  char v3; // cl

  if ( !a1 )
  {
    return 3221225485LL;
  }
  *(_OWORD *)a1 = 0LL;
  v3 = PpmHeteroHgsEnabled;
  *(_DWORD *)a1 = (unsigned __int8)PpmHeteroHgsEnabled;
  *(_DWORD *)(a1 + 4) = PpmHeteroWorkloadClasses;
  if ( !v3 )
  {
    return 0LL;
  }
  *(_QWORD *)(a1 + 8) = PpmHeteroDispatchHgsInterrupt;
  if ( PpmHeteroRegisterWpsUpdates )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 3221225635LL;
  }
}
