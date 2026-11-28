/*
 * XREFs of WfpAlepCalloutsUnregister @ 0x14017D390
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x140174004 (WfpAleUninitialize.c)
 *     WfpAlepCalloutsRegister @ 0x14017D2AC (WfpAlepCalloutsRegister.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WfpAlepCalloutsUnregister(unsigned __int64 a1)
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  if ( a1 )
  {
    for ( i = 0LL; i < a1; ++i )
      result = FwpsCalloutUnregisterByKey0((&callouts)[4 * i]);
  }
  return result;
}
