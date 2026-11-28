/*
 * XREFs of ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802B1D6C
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1802AF874 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800575C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802B2630 (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCol.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B2C40 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1802B2D98 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B2E3C (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CViewFilterFactory::_AddFolderReparsePointCondition(CViewFilterFactory *a1, int a2, __int64 a3)
{
  __int64 *v6; // rax
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  int Instance; // ebx
  const struct _GUID *v10; // r8
  __int64 *v11; // rax
  const struct _GUID *v12; // rdx
  __int64 v13; // rcx
  const struct _GUID *v14; // r8
  const struct _GUID *v15; // r9
  const struct _GUID *v16; // r9
  __int64 *v17; // rax
  const struct _GUID *v18; // rdx
  __int64 v19; // rcx
  const struct _GUID *v20; // r9
  const struct _GUID *v22; // [rsp+30h] [rbp-50h]
  const struct _GUID *v23; // [rsp+30h] [rbp-50h]
  const struct _GUID *v24; // [rsp+30h] [rbp-50h]
  struct IObjectCollection *v25; // [rsp+40h] [rbp-40h] BYREF
  void *v26; // [rsp+48h] [rbp-38h] BYREF
  struct ICondition *v27; // [rsp+50h] [rbp-30h] BYREF
  struct ICondition *v28; // [rsp+58h] [rbp-28h] BYREF
  struct tagPROPVARIANT v29; // [rsp+60h] [rbp-20h] BYREF
  struct IObjectCollection *v30; // [rsp+C8h] [rbp+48h] BYREF

  v25 = 0LL;
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v25);
  Instance = CEnumerableObjectCollection::CreateInstance(v8, v7, (void **)v6);
  if ( Instance >= 0 )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v29.vt = 19;
    v29.lVal = (a2 & 0x20 | ((a2 & 0x10 | 0x80) << 8)) << 7;
    Instance = CViewFilterFactory::_CreateLeafCondition(
                 a1,
                 &PKEY_SFGAOFlags,
                 COP_APPLICATION_SPECIFIC,
                 &v29,
                 L"System.StructuredQueryType.AnyBitsSet",
                 (const unsigned __int16 *)&pszDefault,
                 v22,
                 (void **)&v28);
    if ( Instance >= 0 )
    {
      v30 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      Instance = CViewFilterFactory::_CreateNotCondition(a1, v28, v10, (void **)&v30);
      if ( Instance >= 0 )
        Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v25->lpVtbl->AddObject)(
                     v25,
                     v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      if ( Instance >= 0 )
      {
        v30 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        v29.vt = 19;
        v29.lVal = 0x20000000;
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     &PKEY_SFGAOFlags,
                     COP_APPLICATION_SPECIFIC,
                     &v29,
                     L"System.StructuredQueryType.AllBitsSet",
                     (const unsigned __int16 *)&pszDefault,
                     v23,
                     (void **)&v30);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v25->lpVtbl->AddObject)(
                       v25,
                       v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        if ( Instance >= 0 )
        {
          v30 = 0LL;
          v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v30);
          Instance = CEnumerableObjectCollection::CreateInstance(v13, v12, (void **)v11);
          if ( Instance >= 0 )
          {
            if ( (a2 & 0x80u) == 0 )
              goto LABEL_44;
            v26 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
            v29.vt = 19;
            v29.lVal = -2147483638;
            Instance = CViewFilterFactory::_CreateLeafCondition(
                         a1,
                         &PKEY_FileReparsePointTag,
                         COP_EQUAL,
                         &v29,
                         0LL,
                         (const unsigned __int16 *)&pszDefault,
                         v24,
                         &v26);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v30->lpVtbl->AddObject)(v30, v26);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
            if ( Instance >= 0 )
            {
LABEL_44:
              if ( (a2 & 0x100) == 0 )
                goto LABEL_45;
              v26 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
              v29.vt = 19;
              v29.lVal = -1610612724;
              Instance = CViewFilterFactory::_CreateLeafCondition(
                           a1,
                           &PKEY_FileReparsePointTag,
                           COP_EQUAL,
                           &v29,
                           0LL,
                           (const unsigned __int16 *)&pszDefault,
                           v24,
                           &v26);
              if ( Instance >= 0 )
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v30->lpVtbl->AddObject)(
                             v30,
                             v26);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
              if ( Instance >= 0 )
              {
LABEL_45:
                if ( (a2 & 0x200) == 0 )
                  goto LABEL_22;
                v26 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                v29.vt = 19;
                v29.lVal = -1610612733;
                Instance = CViewFilterFactory::_CreateLeafCondition(
                             a1,
                             &PKEY_FileReparsePointTag,
                             COP_EQUAL,
                             &v29,
                             0LL,
                             (const unsigned __int16 *)&pszDefault,
                             v24,
                             &v26);
                if ( Instance >= 0 )
                  Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v30->lpVtbl->AddObject)(
                               v30,
                               v26);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                if ( Instance >= 0 )
                {
LABEL_22:
                  v27 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                  v29.vt = 19;
                  v29.lVal = 0x10000;
                  Instance = CViewFilterFactory::_CreateLeafCondition(
                               a1,
                               &PKEY_SFGAOFlags,
                               COP_APPLICATION_SPECIFIC,
                               &v29,
                               L"System.StructuredQueryType.AllBitsSet",
                               (const unsigned __int16 *)&pszDefault,
                               v24,
                               (void **)&v27);
                  if ( Instance >= 0 )
                  {
                    v26 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                    Instance = CViewFilterFactory::_CreateNotCondition(a1, v27, v14, &v26);
                    if ( Instance >= 0 )
                      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v30->lpVtbl->AddObject)(
                                   v30,
                                   v26);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                  if ( Instance >= 0 )
                  {
                    v27 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                    Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v30, v15, (void **)&v27);
                    if ( Instance >= 0 )
                      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v25->lpVtbl->AddObject)(
                                   v25,
                                   v27);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                  }
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
          if ( Instance >= 0 )
          {
            v26 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
            Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v25, v16, &v26);
            if ( Instance >= 0 )
            {
              v30 = 0LL;
              v17 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v30);
              Instance = CEnumerableObjectCollection::CreateInstance(v19, v18, (void **)v17);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v30->lpVtbl->AddObject)(
                             v30,
                             v26);
                if ( Instance >= 0 )
                {
                  Instance = CViewFilterFactory::_AddLinkSystemHiddenCondition(a1, a2 | 8u, v30);
                  if ( Instance >= 0 )
                  {
                    v27 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                    Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v30, v20, (void **)&v27);
                    if ( Instance >= 0 )
                      Instance = (*(__int64 (__fastcall **)(__int64, struct ICondition *))(*(_QWORD *)a3 + 40LL))(
                                   a3,
                                   v27);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
                  }
                }
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  return (unsigned int)Instance;
}
