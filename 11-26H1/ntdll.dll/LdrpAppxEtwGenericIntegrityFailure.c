/*
 * XREFs of LdrpAppxEtwGenericIntegrityFailure
 * Callers:
 *     LdrAppxHandleIntegrityFailure
 * Callees:
 *     __security_check_cookie
 *     EtwEventRegister
 *     EtwEventUnregister
 *     EtwpEventWriteFull
 */

int __fastcall LdrpAppxEtwGenericIntegrityFailure(int a1)
{
  _GUID *v1; // rax
  REGHANDLE RegHandle; // [rsp+50h] [rbp-28h] BYREF
  _QWORD v4[2]; // [rsp+58h] [rbp-20h] BYREF
  int v5; // [rsp+80h] [rbp+8h] BYREF

  v5 = a1;
  RegHandle = 0LL;
  v4[0] = &v5;
  v4[1] = 4LL;
  LODWORD(v1) = EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle);
  if ( !(_DWORD)v1 )
  {
    EtwpEventWriteFull(
      RegHandle,
      (__int64)&AppModelGenericLibraryLoadFailureNoTermination,
      0LL,
      0,
      0,
      v1,
      (__int128 *)v1,
      1u,
      (__int64)v4);
    LODWORD(v1) = EtwEventUnregister(RegHandle);
  }
  return (int)v1;
}
