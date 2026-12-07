/*
 * XREFs of ?AccessCheck@DxgkCompositionObject@@QEBAJKD@Z
 * Callers:
 *     NtDxgkRegisterVailProcess
 * Callees:
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DxgkCompositionObject::AccessCheck(DxgkCompositionObject *this)
{
  __int64 result; // rax
  __int64 v3; // r9
  _DWORD v4[4]; // [rsp+30h] [rbp-1A8h] BYREF
  _BYTE v5[160]; // [rsp+40h] [rbp-198h] BYREF
  _BYTE v6[224]; // [rsp+E0h] [rbp-F8h] BYREF

  memset(v5, 0, sizeof(v5));
  memset(v6, 0, sizeof(v6));
  result = SeCreateAccessState((__int64)v5, (__int64)v6, 1LL, (__int64)&xmmword_140139090);
  v4[0] = result;
  if ( (int)result >= 0 )
  {
    LOBYTE(v3) = 1;
    ObCheckObjectAccess((__int64)this, (__int64)v5, 0LL, v3, (__int64)v4);
    SeDeleteAccessState((__int64)v5);
    return v4[0];
  }
  return result;
}
