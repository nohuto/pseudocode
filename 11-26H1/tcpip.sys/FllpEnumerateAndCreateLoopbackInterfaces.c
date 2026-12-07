/*
 * XREFs of FllpEnumerateAndCreateLoopbackInterfaces
 * Callers:
 *     FlCompartmentChangeNotificationHandler
 * Callees:
 *     __security_check_cookie
 *     FllpCreateLoopbackInterface
 *     FllpGetCompartmentInformation
 */

__int64 __fastcall FllpEnumerateAndCreateLoopbackInterfaces(ULONG_PTR a1)
{
  int v2; // ecx
  __int64 result; // rax
  int v4[4]; // [rsp+20h] [rbp-19h] BYREF
  _OWORD v5[2]; // [rsp+30h] [rbp-9h] BYREF
  __int64 v6; // [rsp+50h] [rbp+17h]
  __int128 v7; // [rsp+60h] [rbp+27h] BYREF
  __int128 v8; // [rsp+70h] [rbp+37h]
  __int64 v9; // [rsp+80h] [rbp+47h]

  v9 = 0LL;
  v7 = 0LL;
  v4[0] = 0;
  v2 = 1;
  v8 = 0LL;
  while ( 1 )
  {
    result = FllpGetCompartmentInformation(v2, (__int64)v4, (__int64)&v7);
    if ( (int)result < 0 )
    {
      break;
    }
    v5[0] = v7;
    v6 = v9;
    v5[1] = v8;
    FllpCreateLoopbackInterface(a1, (__int64)v5, v4[0]);
    v2 = 2;
  }
  return result;
}
