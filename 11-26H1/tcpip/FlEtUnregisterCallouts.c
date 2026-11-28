/*
 * XREFs of FlEtUnregisterCallouts @ 0x1401B3468
 * Callers:
 *     FlEtRegisterCallouts @ 0x1401B3378 (FlEtRegisterCallouts.c)
 *     FlEtUninitializeCallouts @ 0x1401B3434 (FlEtUninitializeCallouts.c)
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
      result = FwpsCalloutUnregisterByKey0(*((const GUID **)&EtCallouts + 4 * i));
  }
  return result;
}
