/*
 * XREFs of IPSecCalloutsUnregister @ 0x14026B230
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402699A8 (IPSecUnInitAllModules.c)
 *     IPSecCalloutsRegister @ 0x14026AFAC (IPSecCalloutsRegister.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IPSecCalloutsUnregister(unsigned __int64 a1)
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  if ( a1 )
  {
    for ( i = 0LL; i < a1; ++i )
      result = FwpsCalloutUnregisterByKey0(*((const GUID **)&gIPSecCalloutRegistrationInfo + 4 * i));
  }
  return result;
}
