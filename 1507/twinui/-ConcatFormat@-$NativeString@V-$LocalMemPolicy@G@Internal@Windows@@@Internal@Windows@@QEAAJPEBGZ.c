/*
 * XREFs of ?ConcatFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1802C96D4
 * Callers:
 *     ?_GenerateDateTiles@CPickerSummaryViewProvider@@AEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802CA0BC (-_GenerateDateTiles@CPickerSummaryViewProvider@@AEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@.c)
 *     ?_UpdateAutomationId@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x180353600 (-_UpdateAutomationId@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?_UpdateHelpText@CToastTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x180358360 (-_UpdateHelpText@CToastTileElement@@MEAAJAEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?AddAltTextFromImageElements@@YAJPEAUIAppSpace@@PEBGAEAVCCoAppSpaceAccTextBuilder@@@Z @ 0x18036A430 (-AddAltTextFromImageElements@@YAJPEAUIAppSpace@@PEBGAEAVCCoAppSpaceAccTextBuilder@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F3D4 (-_Concat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ??$_InitializeHelper@V_lambda_6c4c44445a2c982656627b4f4ad76a61_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_6c4c44445a2c982656627b4f4ad76a61_@@@Z @ 0x1802C9508 (--$_InitializeHelper@V_lambda_6c4c44445a2c982656627b4f4ad76a61_@@@-$NativeString@V-$LocalMemPoli.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::ConcatFormat(
        __int64 *a1,
        const unsigned __int16 *a2,
        ...)
{
  int v3; // ebx
  unsigned __int64 v4; // r8
  wchar_t *v6; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( *a1 && *(_WORD *)*a1 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeHelper<_lambda_6c4c44445a2c982656627b4f4ad76a61_>(
           &v6,
           a2,
           va);
    if ( v3 >= 0 )
    {
      v4 = v7;
      if ( v7 == -1LL )
      {
        if ( v6 )
        {
          do
            ++v4;
          while ( v6[v4] );
        }
        else
        {
          v4 = 0LL;
        }
      }
      v3 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Concat(a1, v6, v4);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v6);
  }
  else
  {
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeHelper<_lambda_6c4c44445a2c982656627b4f4ad76a61_>(
                           (wchar_t **)a1,
                           a2,
                           va);
  }
  return (unsigned int)v3;
}
