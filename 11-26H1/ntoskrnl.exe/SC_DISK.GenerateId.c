/*
 * XREFs of ?GenerateId@SC_DISK@@AEAAJXZ
 * Callers:
 *     ?Initialize@SC_DISK@@UEAAJXZ
 * Callees:
 *     ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS __fastcall SC_DISK::GenerateId(SC_DISK *this)
{
  NTSTATUS result; // eax
  struct _GUID *v3; // rcx
  _BYTE v4[40]; // [rsp+40h] [rbp-38h] BYREF

  memset(v4, 0, sizeof(v4));
  result = guard_dispatch_icall_no_overrides((__int64)this, 2953348LL, 0LL, 0LL, v4, 40);
  v3 = (struct _GUID *)((char *)this + 272);
  if ( result < 0 )
  {
    return SC_ENV::CreateGuid(v3);
  }
  *v3 = *(struct _GUID *)&v4[20];
  return result;
}
