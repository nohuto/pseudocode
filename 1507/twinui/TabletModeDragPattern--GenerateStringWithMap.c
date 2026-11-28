/*
 * XREFs of TabletModeDragPattern::GenerateStringWithMap @ 0x1804D9940
 * Callers:
 *     ?UpdateUIADropEffect@WindowArrangementView@@AEAAJW4ArrangementAction@@@Z @ 0x1804D0DAC (-UpdateUIADropEffect@WindowArrangementView@@AEAAJW4ArrangementAction@@@Z.c)
 *     ?GenerateAppResizeDropEffect@TabletModeDragPattern@@YAJPEAUIAppLayoutOperation@@W4ResizeAction@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z @ 0x1804D9618 (-GenerateAppResizeDropEffect@TabletModeDragPattern@@YAJPEAUIAppLayoutOperation@@W4ResizeAction@@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     TabletModeDragPattern::GetWindowTitleWithMap @ 0x1804D9BF0 (TabletModeDragPattern--GetWindowTitleWithMap.c)
 */

__int64 __fastcall TabletModeDragPattern::GenerateStringWithMap(
        int a1,
        ApplicationViewHelpers *a2,
        ApplicationViewHelpers *a3,
        __int64 a4,
        unsigned int a5,
        _QWORD *a6)
{
  _QWORD *v6; // r12
  int v9; // ebx
  int v11; // edi
  __int64 v12; // r8
  int WindowTitleWithMap; // eax
  __int64 v14; // r8
  int v15; // edi
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  unsigned __int16 *v24; // [rsp+38h] [rbp-49h] BYREF
  __int64 v25; // [rsp+40h] [rbp-41h] BYREF
  __int64 v26; // [rsp+48h] [rbp-39h]
  __int64 v27; // [rsp+50h] [rbp-31h]
  wchar_t *v28; // [rsp+58h] [rbp-29h] BYREF
  __int64 v29; // [rsp+60h] [rbp-21h]
  __int64 v30; // [rsp+68h] [rbp-19h]
  __int64 v31; // [rsp+70h] [rbp-11h] BYREF
  __int64 v32; // [rsp+78h] [rbp-9h]
  __int64 v33; // [rsp+80h] [rbp-1h]
  const wchar_t *v34[4]; // [rsp+88h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+4Fh]

  v6 = a6;
  memset(v34, 0, 24);
  *a6 = 0LL;
  v9 = -2147467259;
  v11 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(
          (HINSTANCE)&_ImageBase,
          a5,
          (__int64)a3,
          (const unsigned __int16 **)&v24,
          (unsigned __int16 *)&a6)
    || (v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v34,
                (__int64)v24,
                (unsigned __int16)a6),
        v11 < 0) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3A,
      (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
      (const char *)(unsigned int)v11);
    v9 = v11;
    goto LABEL_28;
  }
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( a2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    WindowTitleWithMap = TabletModeDragPattern::GetWindowTitleWithMap(a2);
    v15 = WindowTitleWithMap;
    if ( WindowTitleWithMap < 0 )
    {
      v16 = (unsigned int)WindowTitleWithMap;
      v17 = 64LL;
LABEL_25:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        (const char *)v16);
      v9 = v15;
      goto LABEL_26;
    }
  }
  else
  {
    v15 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x280Au,
            v12,
            (const unsigned __int16 **)&v24,
            (unsigned __int16 *)&a6)
      || (v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v25,
                  (__int64)v24,
                  (unsigned __int16)a6),
          v15 < 0) )
    {
      v16 = (unsigned int)v15;
      v17 = 68LL;
      goto LABEL_25;
    }
  }
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( a3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    v32 = -1LL;
    v33 = -1LL;
    v18 = TabletModeDragPattern::GetWindowTitleWithMap(a3);
    v9 = v18;
    if ( v18 < 0 )
    {
      v19 = (unsigned int)v18;
      v20 = 75LL;
LABEL_22:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        (const char *)v19);
      goto LABEL_23;
    }
  }
  else if ( !Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x280Au,
               v14,
               (const unsigned __int16 **)&v24,
               (unsigned __int16 *)&a6)
         || (v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)&v31,
                    (__int64)v24,
                    (unsigned __int16)a6),
             v9 < 0) )
  {
    v19 = (unsigned int)v9;
    v20 = 79LL;
    goto LABEL_22;
  }
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( a1 != 2 )
  {
    v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &v28,
            v34[0],
            v25);
    v9 = v21;
    if ( v21 < 0 )
    {
      v22 = 92LL;
      goto LABEL_18;
    }
LABEL_19:
    v9 = 0;
    *v6 = v28;
    v28 = 0LL;
    v30 = 0LL;
    v29 = 0LL;
    goto LABEL_20;
  }
  v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          &v28,
          v34[0],
          v25,
          v31);
  v9 = v21;
  if ( v21 >= 0 )
    goto LABEL_19;
  v22 = 87LL;
LABEL_18:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v22,
    (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
    (const char *)(unsigned int)v21);
LABEL_20:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
LABEL_23:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
LABEL_28:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
  return (unsigned int)v9;
}
