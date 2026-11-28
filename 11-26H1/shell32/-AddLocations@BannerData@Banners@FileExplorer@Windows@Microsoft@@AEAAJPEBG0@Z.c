/*
 * XREFs of ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x180594C90
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x18027B490 (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F0204 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x1803B9B2C (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  int v6; // eax
  unsigned __int64 v7; // r8
  unsigned int v8; // esi
  __int64 v9; // rdx
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  void *v14; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  void *v20; // rax
  __int64 v21; // rdx
  int v22; // eax
  unsigned __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  _QWORD *v27; // rdx
  void *v28; // rax
  unsigned __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  _QWORD *v32; // rdx
  void *v33; // rax
  unsigned __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  _QWORD *v37; // rdx
  void *v38; // rax
  unsigned __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  _QWORD *v42; // rdx
  void *v43; // rax
  unsigned __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rcx
  _QWORD *v47; // rdx
  void *v48; // rax
  void *v49; // [rsp+30h] [rbp-30h] BYREF
  __int64 v50; // [rsp+38h] [rbp-28h]
  __int64 v51; // [rsp+40h] [rbp-20h]
  void *v52; // [rsp+48h] [rbp-18h] BYREF
  __int64 v53; // [rsp+50h] [rbp-10h]
  __int64 v54; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( CompareStringOrdinal(a2, -1, L"systemRoot", -1, 1) == 2 )
  {
    v52 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v52,
           L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}",
           0xFFFFFFFFFFFFFFFFuLL);
    v8 = v6;
    if ( v6 < 0 )
    {
      v9 = 341LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v6);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v49);
LABEL_15:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v52);
      return v8;
    }
    v10 = (_QWORD *)((char *)this + 208);
    v11 = *((_QWORD *)this + 27);
    if ( v11 == *((_QWORD *)this + 29) )
    {
      v6 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
             (_QWORD *)this + 26,
             v11 + 1,
             v7);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 342LL;
        goto LABEL_14;
      }
    }
    v12 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = v12 + 1;
    v13 = (_QWORD *)(*v10 + 24 * v12);
    if ( v13 )
    {
      v13[1] = v53;
      v13[2] = v54;
      v14 = v52;
      v52 = 0LL;
      v54 = 0LL;
      v53 = 0LL;
      *v13 = v14;
    }
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v49,
           L"::{F874310E-B6B7-47DC-BC84-B9E6B38F5903}",
           0xFFFFFFFFFFFFFFFFuLL);
    v8 = v6;
    if ( v6 < 0 )
    {
      v9 = 343LL;
      goto LABEL_14;
    }
    v16 = *((_QWORD *)this + 27);
    if ( v16 == *((_QWORD *)this + 29) )
    {
      v6 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
             (_QWORD *)this + 26,
             v16 + 1,
             v15);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 344LL;
        goto LABEL_14;
      }
    }
    v18 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = v18 + 1;
    v19 = (_QWORD *)(*v10 + 24 * v18);
    if ( v19 )
    {
      v19[1] = v50;
      v19[2] = v51;
      v20 = v49;
      v49 = 0LL;
      v51 = 0LL;
      v50 = 0LL;
      *v19 = v20;
    }
    *((_BYTE *)this + 241) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v49);
    goto LABEL_67;
  }
  if ( CompareStringOrdinal(a2, -1, L"syncRoot", -1, 1) != 2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      1u,
      3u);
    if ( CompareStringOrdinal(a2, -1, L"documents", -1, 1) == 2 )
    {
      v52 = 0LL;
      v53 = 0LL;
      v54 = 0LL;
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v52,
              L"::{FDD39AD0-238F-46AF-ADB4-6C85480369C7}",
              0xFFFFFFFFFFFFFFFFuLL);
      v8 = v22;
      if ( v22 < 0 )
      {
        v24 = 361LL;
        goto LABEL_63;
      }
      v30 = *((_QWORD *)this + 27);
      if ( v30 == *((_QWORD *)this + 29) )
      {
        v22 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                (_QWORD *)this + 26,
                v30 + 1,
                v29);
        v8 = v22;
        if ( v22 < 0 )
        {
          v24 = 362LL;
          goto LABEL_63;
        }
      }
      v31 = *((_QWORD *)this + 27);
      *((_QWORD *)this + 27) = v31 + 1;
      v32 = (_QWORD *)(*((_QWORD *)this + 26) + 24 * v31);
      if ( v32 )
      {
        v32[1] = v53;
        v32[2] = v54;
        v33 = v52;
        v52 = 0LL;
        v54 = 0LL;
        v53 = 0LL;
        *v32 = v33;
      }
      *((_BYTE *)this + 241) = 1;
    }
    else if ( CompareStringOrdinal(a2, -1, L"pictures", -1, 1) == 2 )
    {
      v52 = 0LL;
      v53 = 0LL;
      v54 = 0LL;
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v52,
              L"::{33E28130-4E1E-4676-835A-98395C3BC3BB}",
              0xFFFFFFFFFFFFFFFFuLL);
      v8 = v22;
      if ( v22 < 0 )
      {
        v24 = 368LL;
        goto LABEL_63;
      }
      v35 = *((_QWORD *)this + 27);
      if ( v35 == *((_QWORD *)this + 29) )
      {
        v22 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                (_QWORD *)this + 26,
                v35 + 1,
                v34);
        v8 = v22;
        if ( v22 < 0 )
        {
          v24 = 369LL;
          goto LABEL_63;
        }
      }
      v36 = *((_QWORD *)this + 27);
      *((_QWORD *)this + 27) = v36 + 1;
      v37 = (_QWORD *)(*((_QWORD *)this + 26) + 24 * v36);
      if ( v37 )
      {
        v37[1] = v53;
        v37[2] = v54;
        v38 = v52;
        v52 = 0LL;
        v54 = 0LL;
        v53 = 0LL;
        *v37 = v38;
      }
      *((_BYTE *)this + 241) = 1;
    }
    else if ( CompareStringOrdinal(a2, -1, L"desktop", -1, 1) == 2 )
    {
      v52 = 0LL;
      v53 = 0LL;
      v54 = 0LL;
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v52,
              L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}",
              0xFFFFFFFFFFFFFFFFuLL);
      v8 = v22;
      if ( v22 < 0 )
      {
        v24 = 375LL;
        goto LABEL_63;
      }
      v40 = *((_QWORD *)this + 27);
      if ( v40 == *((_QWORD *)this + 29) )
      {
        v22 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                (_QWORD *)this + 26,
                v40 + 1,
                v39);
        v8 = v22;
        if ( v22 < 0 )
        {
          v24 = 376LL;
          goto LABEL_63;
        }
      }
      v41 = *((_QWORD *)this + 27);
      *((_QWORD *)this + 27) = v41 + 1;
      v42 = (_QWORD *)(*((_QWORD *)this + 26) + 24 * v41);
      if ( v42 )
      {
        v42[1] = v53;
        v42[2] = v54;
        v43 = v52;
        v52 = 0LL;
        v54 = 0LL;
        v53 = 0LL;
        *v42 = v43;
      }
      *((_BYTE *)this + 241) = 1;
    }
    else
    {
      if ( CompareStringOrdinal(a2, -1, L"desktopSubFolder", -1, 1) != 2 )
      {
        v21 = 389LL;
        goto LABEL_69;
      }
      v52 = 0LL;
      v53 = 0LL;
      v54 = 0LL;
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v52,
              L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}",
              0xFFFFFFFFFFFFFFFFuLL);
      v8 = v22;
      if ( v22 < 0 )
      {
        v24 = 382LL;
        goto LABEL_63;
      }
      v45 = *((_QWORD *)this + 27);
      if ( v45 == *((_QWORD *)this + 29) )
      {
        v22 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                (_QWORD *)this + 26,
                v45 + 1,
                v44);
        v8 = v22;
        if ( v22 < 0 )
        {
          v24 = 383LL;
          goto LABEL_63;
        }
      }
      v46 = *((_QWORD *)this + 27);
      *((_QWORD *)this + 27) = v46 + 1;
      v47 = (_QWORD *)(*((_QWORD *)this + 26) + 24 * v46);
      if ( v47 )
      {
        v47[1] = v53;
        v47[2] = v54;
        v48 = v52;
        v52 = 0LL;
        v54 = 0LL;
        v53 = 0LL;
        *v47 = v48;
      }
      *((_WORD *)this + 120) = 257;
    }
    goto LABEL_67;
  }
  if ( a3 )
  {
    v52 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v52,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v8 = v22;
    if ( v22 < 0 )
    {
      v24 = 353LL;
LABEL_63:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v22);
      goto LABEL_15;
    }
    v25 = *((_QWORD *)this + 27);
    if ( v25 == *((_QWORD *)this + 29) )
    {
      v22 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
              (_QWORD *)this + 26,
              v25 + 1,
              v23);
      v8 = v22;
      if ( v22 < 0 )
      {
        v24 = 354LL;
        goto LABEL_63;
      }
    }
    v26 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = v26 + 1;
    v27 = (_QWORD *)(*((_QWORD *)this + 26) + 24 * v26);
    if ( v27 )
    {
      v27[1] = v53;
      v27[2] = v54;
      v28 = v52;
      v52 = 0LL;
      v54 = 0LL;
      v53 = 0LL;
      *v27 = v28;
    }
LABEL_67:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v52);
    return 0LL;
  }
  v21 = 351LL;
LABEL_69:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
