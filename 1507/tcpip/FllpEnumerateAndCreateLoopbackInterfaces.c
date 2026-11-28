/*
 * XREFs of FllpEnumerateAndCreateLoopbackInterfaces @ 0x1C0095828
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1C00957D0 (FlCompartmentChangeNotificationHandler.c)
 * Callees:
 *     FllpGetCompartmentInformation @ 0x1C009589C (FllpGetCompartmentInformation.c)
 *     FllpCreateLoopbackInterface @ 0x1C009596C (FllpCreateLoopbackInterface.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

__int64 __fastcall FllpEnumerateAndCreateLoopbackInterfaces(__int64 a1)
{
  unsigned int i; // ebx
  __int64 result; // rax
  _DWORD v4[4]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF

  for ( i = 1; ; i = 2 )
  {
    result = FllpGetCompartmentInformation(i, v4, &v6);
    if ( (int)result < 0 )
      break;
    v5 = v6;
    FllpCreateLoopbackInterface(a1, &v5, v4[0]);
  }
  return result;
}
