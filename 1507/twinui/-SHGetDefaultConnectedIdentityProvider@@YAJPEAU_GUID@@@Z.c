/*
 * XREFs of ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x1800D99CC
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x1800D92E0 (-PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_SetupIdentityCallback@CSystemTileElement@@AEAAXXZ @ 0x18010E368 (-_SetupIdentityCallback@CSystemTileElement@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     _GetFirstConnectedIdentityProvider @ 0x180544A28 (_GetFirstConnectedIdentityProvider.c)
 */

__int64 __fastcall SHGetDefaultConnectedIdentityProvider(struct _GUID *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int IdentityProviderInfoByGUID; // ebx
  char v6; // si
  _BYTE *v7; // rax
  _BYTE *v8; // rdi
  SIZE_T cb; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID v11; // [rsp+38h] [rbp-20h] BYREF

  *a1 = GUID_NULL;
  LOWORD(IdentityProviderInfoByGUID) = 1168;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Usercpl",
              (const WCHAR *)L"DisableConnectedIdentity",
              a4,
              &cb) >= 0
    && (_DWORD)cb )
  {
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  }
  v6 = 0;
  if ( (unsigned int)GetDefaultIdentityProvider(&v11) )
    goto LABEL_12;
  LODWORD(cb) = 0;
  if ( (unsigned int)GetIdentityProviderInfoByGUID(&v11, 0LL, &cb) != 122 )
    goto LABEL_12;
  v7 = CoTaskMemAlloc((unsigned int)cb);
  v8 = v7;
  if ( !v7 )
    goto LABEL_12;
  IdentityProviderInfoByGUID = GetIdentityProviderInfoByGUID(&v11, v7, &cb);
  if ( !IdentityProviderInfoByGUID )
  {
    v6 = 0;
    if ( (v8[32] & 1) != 0 )
      v6 = IdentityProviderInfoByGUID + 1;
  }
  CoTaskMemFree(v8);
  if ( v6 )
    *a1 = v11;
  else
LABEL_12:
    IdentityProviderInfoByGUID = GetFirstConnectedIdentityProvider(a1);
  if ( IdentityProviderInfoByGUID > 0 )
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  return (unsigned int)IdentityProviderInfoByGUID;
}
