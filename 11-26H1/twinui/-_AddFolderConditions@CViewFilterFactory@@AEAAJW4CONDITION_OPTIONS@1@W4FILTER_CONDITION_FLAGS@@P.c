/*
 * XREFs of ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802B1848
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1802AF874 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800575C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B2C40 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1802B2D98 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B2E3C (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x1802B3E90 (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CViewFilterFactory::_AddFolderConditions(
        CViewFilterFactory *a1,
        const struct _GUID *a2,
        char a3,
        struct ICondition *a4)
{
  int v6; // r13d
  int Instance; // edi
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  struct IObjectCollection *v11; // rbx
  _QWORD *v12; // rax
  char v13; // r14
  const PROPERTYKEY *v14; // r14
  const PROPERTYKEY *v15; // rdx
  const struct _GUID *v16; // r8
  __int64 *v17; // rax
  const struct _GUID *v18; // rdx
  __int64 v19; // rcx
  const struct _GUID *v20; // rdx
  __int64 v21; // rcx
  const struct _GUID *v22; // r9
  const struct _GUID *v23; // r9
  const struct _GUID *v24; // r9
  const struct _GUID *v25; // r9
  const struct _GUID *v27; // [rsp+38h] [rbp-49h]
  const struct _GUID *v28; // [rsp+38h] [rbp-49h]
  struct ICondition *v29; // [rsp+48h] [rbp-39h] BYREF
  void *v30; // [rsp+50h] [rbp-31h] BYREF
  struct IObjectCollection *v31; // [rsp+58h] [rbp-29h] BYREF
  void *v32; // [rsp+60h] [rbp-21h] BYREF
  struct IObjectCollection *v33; // [rsp+68h] [rbp-19h] BYREF
  struct IObjectCollection *v34; // [rsp+70h] [rbp-11h] BYREF
  struct IObjectCollection *v35; // [rsp+78h] [rbp-9h] BYREF
  struct tagPROPVARIANT v36; // [rsp+80h] [rbp-1h] BYREF
  struct IObjectCollection *v37; // [rsp+98h] [rbp+17h] BYREF
  struct tagPROPVARIANT v38; // [rsp+A0h] [rbp+1Fh] BYREF

  v6 = (int)a2;
  Instance = 0;
  v34 = 0LL;
  v35 = 0LL;
  if ( (_DWORD)a2 != 1 )
  {
    v29 = a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
    v12 = &v29;
    v13 = 2;
    v11 = (struct IObjectCollection *)a4;
    goto LABEL_9;
  }
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v34);
  if ( Instance >= 0 )
  {
    v29 = 0LL;
    memset(&v36, 0, sizeof(v36));
    v36.vt = 19;
    v36.lVal = 0x10000;
    Instance = CViewFilterFactory::_CreateLeafCondition(
                 a1,
                 &PKEY_SFGAOFlags,
                 (enum tagCONDITION_OPERATION)(v6 + 13),
                 &v36,
                 L"System.StructuredQueryType.AllBitsSet",
                 (const unsigned __int16 *)&pszDefault,
                 v27,
                 (void **)&v29);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v34->lpVtbl->AddObject)(
                   v34,
                   v29);
      if ( Instance >= 0 )
        Instance = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)&v35);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    if ( Instance >= 0 )
    {
      v11 = v35;
      v30 = v35;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v30);
      v12 = &v30;
      v13 = 1;
LABEL_9:
      v37 = v11;
      *v12 = 0LL;
      if ( (v13 & 2) != 0 )
      {
        v13 &= ~2u;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
      }
      if ( (v13 & 1) != 0 )
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
      v31 = v11;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
      v33 = 0LL;
      v14 = &PKEY_Link_TargetSFGAOFlags;
      if ( (a3 & 0x42) != 0 || CViewFilterFactory::_ShouldGenerateFilterLeafConditions(a1) )
      {
        v29 = 0LL;
        memset(&v38, 0, sizeof(v38));
        v38.vt = 19;
        v38.lVal = 0x400000;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        v15 = &PKEY_Link_TargetSFGAOFlags;
        if ( v6 != 1 )
          v15 = &PKEY_SFGAOFlags;
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     v15,
                     COP_APPLICATION_SPECIFIC,
                     &v38,
                     L"System.StructuredQueryType.AllBitsSet",
                     (const unsigned __int16 *)&pszDefault,
                     v27,
                     (void **)&v29);
        if ( Instance >= 0 )
        {
          v30 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          Instance = CViewFilterFactory::_CreateNotCondition(a1, v29, v16, &v30);
          if ( Instance >= 0 )
          {
            v17 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v33);
            Instance = CEnumerableObjectCollection::CreateInstance(v19, v18, (void **)v17);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v33->lpVtbl->AddObject)(v33, v30);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
                Instance = CEnumerableObjectCollection::CreateInstance(v21, v20, (void **)&v31);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      }
      v32 = 0LL;
      memset(&v36, 0, sizeof(v36));
      v36.vt = 19;
      v36.lVal = 805306368;
      if ( Instance >= 0 )
      {
        if ( v6 != 1 )
          v14 = &PKEY_SFGAOFlags;
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     v14,
                     COP_APPLICATION_SPECIFIC,
                     &v36,
                     L"System.StructuredQueryType.AllBitsSet",
                     (const unsigned __int16 *)&pszDefault,
                     v27,
                     &v32);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v31->lpVtbl->AddObject)(v31, v32);
          if ( Instance >= 0 )
          {
            v29 = 0LL;
            v36.lVal = 545259520;
            Instance = CViewFilterFactory::_CreateLeafCondition(
                         a1,
                         v14,
                         COP_APPLICATION_SPECIFIC,
                         &v36,
                         L"System.StructuredQueryType.AllBitsSet",
                         (const unsigned __int16 *)&pszDefault,
                         v28,
                         (void **)&v29);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v31->lpVtbl->AddObject)(
                           v31,
                           v29);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
            if ( Instance >= 0 && v33 )
            {
              v30 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
              Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v31, v22, &v30);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v33->lpVtbl->AddObject)(
                             v33,
                             v30);
                if ( Instance >= 0 )
                {
                  v29 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                  Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v33, v23, (void **)&v29);
                  if ( Instance >= 0 )
                    Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v11->lpVtbl->AddObject)(
                                 v11,
                                 v29);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
      if ( Instance >= 0 && v6 == 1 )
      {
        v29 = 0LL;
        Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v35, v24, (void **)&v29);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v34->lpVtbl->AddObject)(
                       v34,
                       v29);
          if ( Instance >= 0 )
          {
            v32 = 0LL;
            Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v34, v25, &v32);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct ICondition *, void *))a4->lpVtbl->Load)(a4, v32);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
  return (unsigned int)Instance;
}
