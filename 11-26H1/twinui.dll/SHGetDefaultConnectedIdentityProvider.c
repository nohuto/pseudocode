/*
 * XREFs of ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z
 * Callers:
 *     ?_CreateIdentityProvider@CConnectedSearchShellService@@QEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _ConnectedIdentityDisabledByRegistry
 *     _GetFirstConnectedIdentityProvider
 */

__int64 __fastcall SHGetDefaultConnectedIdentityProvider(struct _GUID *a1)
{
  int IdentityProviderInfoByGUID; // ebx
  bool v3; // si
  _BYTE *v4; // rax
  _BYTE *v5; // rdi
  SIZE_T cb; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v8; // [rsp+28h] [rbp-20h] BYREF

  LOWORD(IdentityProviderInfoByGUID) = 1168;
  *a1 = GUID_NULL;
  if ( ConnectedIdentityDisabledByRegistry() )
  {
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  }
  v8 = 0LL;
  v3 = 0;
  if ( (unsigned int)GetDefaultIdentityProvider((__int64)&v8) )
  {
    goto LABEL_9;
  }
  LODWORD(cb) = 0;
  if ( (unsigned int)GetIdentityProviderInfoByGUID((__int64)&v8, 0LL, (__int64)&cb) != 122 )
  {
    goto LABEL_9;
  }
  v4 = CoTaskMemAlloc((unsigned int)cb);
  v5 = v4;
  if ( !v4 )
  {
    goto LABEL_9;
  }
  IdentityProviderInfoByGUID = GetIdentityProviderInfoByGUID((__int64)&v8, (__int64)v4, (__int64)&cb);
  if ( !IdentityProviderInfoByGUID )
  {
    v3 = (v5[32] & 1) != 0;
  }
  CoTaskMemFree(v5);
  if ( v3 )
  {
    *a1 = v8;
  }
  else
  {
LABEL_9:
    IdentityProviderInfoByGUID = GetFirstConnectedIdentityProvider(a1);
  }
  if ( IdentityProviderInfoByGUID > 0 )
  {
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  }
  return (unsigned int)IdentityProviderInfoByGUID;
}
