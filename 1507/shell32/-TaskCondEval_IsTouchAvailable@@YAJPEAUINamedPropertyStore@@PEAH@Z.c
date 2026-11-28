/*
 * XREFs of ?TaskCondEval_IsTouchAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802F5C80
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall TaskCondEval_IsTouchAvailable(struct INamedPropertyStore *a1, int *a2)
{
  LSTATUS DWORDW; // eax
  int v4; // ecx
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF

  DWORDW = SHRegGetDWORDW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows\\Tablet PC", L"DeviceKind", v6);
  v4 = 0;
  if ( DWORDW >= 0 )
    LOBYTE(v4) = (v6[0] & 0x81) == 0x81;
  *a2 = v4;
  return 0LL;
}
