/*
 * XREFs of FlEtUnregisterCallouts
 * Callers:
 *     FlEtRegisterCallouts
 *     FlEtUninitializeCallouts
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall FlEtUnregisterCallouts(unsigned __int64 a1)
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  if ( a1 )
  {
    for ( i = 0LL; i < a1; ++i )
    {
      result = FwpsCalloutUnregisterByKey0(*((const GUID **)&EtCallouts + 4 * i));
    }
  }
  return result;
}
