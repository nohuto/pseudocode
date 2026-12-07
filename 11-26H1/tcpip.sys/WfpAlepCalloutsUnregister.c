/*
 * XREFs of WfpAlepCalloutsUnregister
 * Callers:
 *     WfpAleInitialize
 *     WfpAlepCalloutsRegister
 *     WfpAleUninitialize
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
    {
      result = FwpsCalloutUnregisterByKey0((&callouts)[4 * i]);
    }
  }
  return result;
}
