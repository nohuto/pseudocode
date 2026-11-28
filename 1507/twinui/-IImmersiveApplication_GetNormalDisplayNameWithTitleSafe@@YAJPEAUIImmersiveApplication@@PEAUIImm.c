/*
 * XREFs of ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z @ 0x18052C138
 * Callers:
 *     ?_LoadTitle@SwitchItem@@AEAAJXZ @ 0x1800B1DA4 (-_LoadTitle@SwitchItem@@AEAAJXZ.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026ACC8 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAV-$CCoSimpleArr.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800274BC (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1800274BC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IImmersiveApplication_GetNormalDisplayName@@YAJPEAUIImmersiveApplication@@PEAPEAG@Z @ 0x18052C0A4 (-IImmersiveApplication_GetNormalDisplayName@@YAJPEAUIImmersiveApplication@@PEAPEAG@Z.c)
 */

__int64 __fastcall IImmersiveApplication_GetNormalDisplayNameWithTitleSafe(
        struct IImmersiveApplication *a1,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a2,
        unsigned __int16 **a3)
{
  int NormalDisplayName; // esi
  __int64 v6; // rcx
  unsigned __int16 *v7; // rbx
  LANGID ThreadUILanguage; // ax
  int v9; // eax
  const wchar_t *v10; // rdx
  unsigned __int16 *v11; // rax
  unsigned __int16 *v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h]
  __int64 v15; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+48h] [rbp-8h]

  *a3 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  NormalDisplayName = IImmersiveApplication_GetNormalDisplayName(a1, &v16);
  if ( NormalDisplayName >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v6 = *(_QWORD *)a1;
    v14 = -1LL;
    v15 = -1LL;
    if ( (*(int (__fastcall **)(struct IImmersiveApplication *, unsigned __int16 **))(v6 + 248))(a1, &v13) < 0 )
      goto LABEL_7;
    v7 = v16;
    ThreadUILanguage = GetThreadUILanguage();
    v9 = IsBiDiLocale(ThreadUILanguage);
    v10 = asc_180600608;
    if ( !v9 )
      v10 = asc_180600618;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                &v13,
                v10,
                v7) < 0 )
    {
LABEL_7:
      v11 = v16;
      v16 = 0LL;
      v18 = 0LL;
      v17 = 0LL;
    }
    else
    {
      v11 = v13;
      v13 = 0LL;
      v15 = 0LL;
      v14 = 0LL;
    }
    *a3 = v11;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return (unsigned int)NormalDisplayName;
}
