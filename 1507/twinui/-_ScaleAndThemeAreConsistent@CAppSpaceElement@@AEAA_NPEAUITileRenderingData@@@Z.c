/*
 * XREFs of ?_ScaleAndThemeAreConsistent@CAppSpaceElement@@AEAA_NPEAUITileRenderingData@@@Z @ 0x18035346C
 * Callers:
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x180120520 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CAppSpaceElement::_ScaleAndThemeAreConsistent(CAppSpaceElement *this, struct ITileRenderingData *a2)
{
  bool v3; // si
  __int64 v4; // rcx
  int ScaleFactorForPart; // eax
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v9[2]; // [rsp+20h] [rbp-10h] BYREF
  int v10; // [rsp+68h] [rbp+38h] BYREF
  int v11; // [rsp+70h] [rbp+40h] BYREF
  int v12; // [rsp+78h] [rbp+48h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(struct ITileRenderingData *, int *, int *))(*(_QWORD *)a2 + 104LL))(a2, &v10, &v11) >= 0 )
  {
    v3 = 1;
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v4, 1);
    if ( v10 == ScaleFactorForPart && v11 == (unsigned int)CLauncherSettings::GetTileColorTheme() )
    {
      v6 = *((_QWORD *)this + 27);
      if ( v6 && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 24LL))(*((_QWORD *)this + 27)) )
      {
        v9[0] = 0LL;
        v7 = *((_QWORD *)this + 27);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v9) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9[0] + 32LL))(v9[0], &v12) >= 0 )
        {
          v3 = v10 == v12;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
      }
    }
    else
    {
      return 0;
    }
  }
  return v3;
}
