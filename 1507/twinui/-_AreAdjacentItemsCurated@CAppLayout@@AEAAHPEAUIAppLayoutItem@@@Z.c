/*
 * XREFs of ?_AreAdjacentItemsCurated@CAppLayout@@AEAAHPEAUIAppLayoutItem@@@Z @ 0x1805749C8
 * Callers:
 *     ?IsCurated@CAppLayout@@UEAAHPEAUIAppLayoutItem@@@Z @ 0x180573B30 (-IsCurated@CAppLayout@@UEAAHPEAUIAppLayoutItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAdjacentItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ITEM_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180573420 (-GetAdjacentItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ITEM_TY.c)
 */

__int64 __fastcall CAppLayout::_AreAdjacentItemsCurated(_RTL_CRITICAL_SECTION *this, struct IAppLayoutItem *a2)
{
  unsigned int v3; // esi
  __int64 v6; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  __int128 v8; // [rsp+40h] [rbp-30h] BYREF
  __int128 v9; // [rsp+50h] [rbp-20h] BYREF

  v3 = 0;
  v6 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  if ( (int)CAppLayout::GetAdjacentItem(
              this,
              (__int64)a2,
              1LL,
              5u,
              (__int64)&GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
              (__int64)&v6) >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    if ( (int)CAppLayout::GetAdjacentItem(
                this,
                (__int64)a2,
                0xFFFFFFFFLL,
                5u,
                (__int64)&GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                (__int64)&v7) >= 0 )
    {
      v8 = 0LL;
      v9 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v6 + 48LL))(v6, 0LL, &v8);
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v7 + 48LL))(v7, 0LL, &v9);
      LOBYTE(v3) = (unsigned int)(v9 + 1 + DWORD2(v8) - DWORD2(v9) - v8) <= 2;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  return v3;
}
