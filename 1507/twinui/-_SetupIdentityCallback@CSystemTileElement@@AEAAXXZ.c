/*
 * XREFs of ?_SetupIdentityCallback@CSystemTileElement@@AEAAXXZ @ 0x18010E368
 * Callers:
 *     ?OnHosted@CSystemTileElement@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18010E6A0 (-OnHosted@CSystemTileElement@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D9838 (-GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x1800D99CC (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 *     ?CUserNameIdentityCallback_CreateInstance@@YAJPEAPEAVCConnectedIdentityCallback@@@Z @ 0x18010FD3C (-CUserNameIdentityCallback_CreateInstance@@YAJPEAPEAVCConnectedIdentityCallback@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18010FDA8 (-InternalRelease@-$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedIdentityCallback@@@Z @ 0x18010FDF4 (--4-$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedIdentityCallb.c)
 *     ?Advise@CConnectedIdentityCallback@@QEAAJPEAUIIdentityProvider@@@Z @ 0x18010FE58 (-Advise@CConnectedIdentityCallback@@QEAAJPEAUIIdentityProvider@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CSystemTileElement::_SetupIdentityCallback(CSystemTileElement *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  unsigned int v4; // r9d
  const struct _GUID *v5; // rdx
  CConnectedIdentityCallback *v6; // rbx
  CConnectedIdentityCallback *v7; // rcx
  CConnectedIdentityCallback *v8; // [rsp+20h] [rbp-30h] BYREF
  struct IIdentityProvider *v9; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v10; // [rsp+30h] [rbp-20h] BYREF

  if ( !SHTestTokenMembership(0LL, 0x201u) && (int)SHGetDefaultConnectedIdentityProvider(&v10, v2, v3, v4) >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
    if ( (int)GetIdentityProviderForConnectedUser(&v10, v5, (void **)&v9) >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<CConnectedIdentityCallback>::InternalRelease(&v8);
      if ( (int)CUserNameIdentityCallback_CreateInstance(&v8) >= 0 )
      {
        v6 = v8;
        v7 = v8;
        *((_QWORD *)v8 + 4) = this;
        *((_DWORD *)v7 + 5) = 64;
        if ( (int)CConnectedIdentityCallback::Advise(v7, v9) >= 0 )
        {
          v8 = 0LL;
          Microsoft::WRL::ComPtr<CConnectedIdentityCallback>::operator=((char *)this + 248, v6);
        }
      }
      Microsoft::WRL::ComPtr<CConnectedIdentityCallback>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  }
}
