/*
 * XREFs of ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1805209C0
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180520720 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180521C88 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x180521DD4 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180521E90 (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x180521FE8 (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 */

__int64 __fastcall CViewFilterFactory::_AddFolderConditions(
        CViewFilterFactory *a1,
        const struct _GUID *a2,
        char a3,
        struct ICondition *a4)
{
  int v5; // r12d
  int Instance; // ebx
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  char v10; // si
  CEnumerableObjectCollection **v11; // rax
  CEnumerableObjectCollection *v12; // rdi
  const PROPERTYKEY *v13; // r15
  const PROPERTYKEY *v14; // rbx
  const struct _GUID *v15; // r8
  const struct _GUID *v16; // rdx
  __int64 v17; // rcx
  const struct _GUID *v18; // rdx
  __int64 v19; // rcx
  const PROPERTYKEY *v20; // rdx
  const struct _GUID *v21; // r9
  const struct _GUID *v22; // r9
  const struct _GUID *v23; // r9
  const struct _GUID *v24; // r9
  const struct _GUID *v26; // [rsp+30h] [rbp-59h]
  const struct _GUID *v27; // [rsp+30h] [rbp-59h]
  struct ICondition *v28; // [rsp+40h] [rbp-49h] BYREF
  void *v29; // [rsp+48h] [rbp-41h] BYREF
  void *v30; // [rsp+50h] [rbp-39h] BYREF
  struct IObjectCollection *v31; // [rsp+58h] [rbp-31h] BYREF
  struct IObjectCollection *v32; // [rsp+60h] [rbp-29h] BYREF
  struct IObjectCollection *v33; // [rsp+68h] [rbp-21h] BYREF
  struct IObjectCollection *v34; // [rsp+70h] [rbp-19h] BYREF
  struct tagPROPVARIANT v35; // [rsp+78h] [rbp-11h] BYREF
  CEnumerableObjectCollection *v36; // [rsp+90h] [rbp+7h] BYREF
  struct tagPROPVARIANT v37; // [rsp+98h] [rbp+Fh] BYREF

  v33 = 0LL;
  v5 = (int)a2;
  v34 = 0LL;
  Instance = 0;
  if ( (_DWORD)a2 != 1 )
  {
    v28 = a4;
    v10 = 2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v28);
    v11 = (CEnumerableObjectCollection **)&v28;
    goto LABEL_9;
  }
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v33);
  if ( Instance >= 0 )
  {
    v28 = 0LL;
    v35.vt = 19;
    v35.lVal = 0x10000;
    Instance = CViewFilterFactory::_CreateLeafCondition(
                 a1,
                 &PKEY_SFGAOFlags,
                 (enum tagCONDITION_OPERATION)(v5 + 13),
                 &v35,
                 L"System.StructuredQueryType.AllBitsSet",
                 (const unsigned __int16 *)&pszStr1,
                 v26,
                 (void **)&v28);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v33->lpVtbl->AddObject)(
                   v33,
                   v28);
      if ( Instance >= 0 )
        Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)&v34);
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v28);
    if ( Instance >= 0 )
    {
      v29 = v34;
      v10 = 1;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v29);
      v11 = (CEnumerableObjectCollection **)&v29;
LABEL_9:
      v12 = *v11;
      v36 = *v11;
      *v11 = 0LL;
      if ( (v10 & 2) != 0 )
      {
        v10 &= ~2u;
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v28);
      }
      if ( (v10 & 1) != 0 )
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v29);
      v32 = (struct IObjectCollection *)v12;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v32);
      v31 = 0LL;
      v13 = &PKEY_Link_TargetSFGAOFlags;
      if ( (a3 & 0x42) != 0 || CViewFilterFactory::_ShouldGenerateFilterLeafConditions(a1) )
      {
        v28 = 0LL;
        v37.vt = 19;
        v37.lVal = 0x400000;
        v14 = &PKEY_Link_TargetSFGAOFlags;
        if ( v5 != 1 )
          v14 = &PKEY_SFGAOFlags;
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v28);
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     v14,
                     COP_APPLICATION_SPECIFIC,
                     &v37,
                     L"System.StructuredQueryType.AllBitsSet",
                     (const unsigned __int16 *)&pszStr1,
                     v26,
                     (void **)&v28);
        if ( Instance >= 0 )
        {
          v29 = 0LL;
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v29);
          Instance = CViewFilterFactory::_CreateNotCondition(a1, v28, v15, &v29);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v31);
            Instance = CEnumerableObjectCollection::CreateInstance(v17, v16, (void **)&v31);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v31->lpVtbl->AddObject)(v31, v29);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v32);
                Instance = CEnumerableObjectCollection::CreateInstance(v19, v18, (void **)&v32);
              }
            }
          }
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v29);
        }
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v28);
      }
      v30 = 0LL;
      v35.vt = 19;
      v35.lVal = 805306368;
      if ( Instance >= 0 )
      {
        v20 = &PKEY_Link_TargetSFGAOFlags;
        if ( v5 != 1 )
          v20 = &PKEY_SFGAOFlags;
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     v20,
                     COP_APPLICATION_SPECIFIC,
                     &v35,
                     L"System.StructuredQueryType.AllBitsSet",
                     (const unsigned __int16 *)&pszStr1,
                     v26,
                     &v30);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v32->lpVtbl->AddObject)(v32, v30);
          if ( Instance >= 0 )
          {
            v28 = 0LL;
            v35.lVal = 545259520;
            if ( v5 != 1 )
              v13 = &PKEY_SFGAOFlags;
            Instance = CViewFilterFactory::_CreateLeafCondition(
                         a1,
                         v13,
                         COP_APPLICATION_SPECIFIC,
                         &v35,
                         L"System.StructuredQueryType.AllBitsSet",
                         (const unsigned __int16 *)&pszStr1,
                         v27,
                         (void **)&v28);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v32->lpVtbl->AddObject)(
                           v32,
                           v28);
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v28);
            if ( Instance >= 0 && v31 )
            {
              v29 = 0LL;
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v29);
              Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v32, v21, &v29);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v31->lpVtbl->AddObject)(
                             v31,
                             v29);
                if ( Instance >= 0 )
                {
                  v28 = 0LL;
                  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v28);
                  Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v31, v22, (void **)&v28);
                  if ( Instance >= 0 )
                    Instance = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct ICondition *))(*(_QWORD *)v12 + 40LL))(
                                 v12,
                                 v28);
                  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v28);
                }
              }
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v29);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v30);
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v31);
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v32);
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v36);
      if ( Instance >= 0 && v5 == 1 )
      {
        v28 = 0LL;
        Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v34, v23, (void **)&v28);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v33->lpVtbl->AddObject)(
                       v33,
                       v28);
          if ( Instance >= 0 )
          {
            v30 = 0LL;
            Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v33, v24, &v30);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct ICondition *, void *))a4->lpVtbl->Load)(a4, v30);
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v30);
          }
        }
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v28);
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v34);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v33);
  return (unsigned int)Instance;
}
