/*
 * XREFs of ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180521498
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180520720 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x180521914 (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180521C88 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x180521DD4 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x180521FE8 (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 */

__int64 __fastcall CViewFilterFactory::_AddItemConditions(
        CViewFilterFactory *a1,
        const struct _GUID *a2,
        __int16 a3,
        __int64 a4)
{
  unsigned int v6; // r14d
  int Instance; // ebx
  const struct _GUID *v9; // r9
  const PROPERTYKEY *v10; // rdx
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  const struct _GUID *v13; // r9
  const struct _GUID *v15; // [rsp+30h] [rbp-50h]
  const struct _GUID *v16; // [rsp+30h] [rbp-50h]
  struct IObjectCollection *v17; // [rsp+40h] [rbp-40h] BYREF
  struct IObjectCollection *v18; // [rsp+48h] [rbp-38h] BYREF
  void *v19; // [rsp+50h] [rbp-30h] BYREF
  void *v20; // [rsp+58h] [rbp-28h] BYREF
  void *v21; // [rsp+60h] [rbp-20h] BYREF
  struct tagPROPVARIANT v22; // [rsp+68h] [rbp-18h] BYREF

  v17 = 0LL;
  v6 = (unsigned int)a2;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v17);
  if ( Instance >= 0 )
  {
    if ( v6 == 1 )
    {
      v18 = 0LL;
      v22.vt = 19;
      v22.lVal = 0x10000;
      Instance = CViewFilterFactory::_CreateLeafCondition(
                   a1,
                   &PKEY_SFGAOFlags,
                   COP_APPLICATION_SPECIFIC,
                   &v22,
                   L"System.StructuredQueryType.AllBitsSet",
                   (const unsigned __int16 *)&pszStr1,
                   v15,
                   (void **)&v18);
      if ( Instance >= 0 )
        Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v17->lpVtbl->AddObject)(
                     v17,
                     v18);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v18);
    }
    if ( Instance >= 0 )
    {
      if ( CViewFilterFactory::_ShouldGenerateFilterLeafConditions(a1) )
        Instance = CViewFilterFactory::_AttachFilterLeafConditions(a1, v6, v17);
      if ( Instance >= 0 )
      {
        if ( (a3 & 0x400) == 0 )
        {
          v18 = 0LL;
          v10 = &PKEY_Link_TargetSFGAOFlags;
          v22.lVal = 0x400000;
          v22.vt = 19;
          if ( v6 != 1 )
            v10 = &PKEY_SFGAOFlags;
          Instance = CViewFilterFactory::_CreateLeafCondition(
                       a1,
                       v10,
                       COP_APPLICATION_SPECIFIC,
                       &v22,
                       L"System.StructuredQueryType.AnyBitsSet",
                       (const unsigned __int16 *)&pszStr1,
                       v15,
                       (void **)&v18);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v17->lpVtbl->AddObject)(
                         v17,
                         v18);
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v18);
        }
        if ( Instance >= 0 )
        {
          v18 = 0LL;
          Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v17, v9, (void **)&v18);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection *))(*(_QWORD *)a4 + 40LL))(a4, v18);
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v18);
          if ( Instance >= 0 && v6 == 1 )
          {
            v18 = 0LL;
            Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)&v18);
            if ( Instance >= 0 )
            {
              v21 = 0LL;
              v22.vt = 19;
              v22.lVal = 0x10000;
              Instance = CViewFilterFactory::_CreateLeafCondition(
                           a1,
                           &PKEY_SFGAOFlags,
                           COP_APPLICATION_SPECIFIC,
                           &v22,
                           L"System.StructuredQueryType.AllBitsSet",
                           (const unsigned __int16 *)&pszStr1,
                           v15,
                           &v21);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v18->lpVtbl->AddObject)(
                             v18,
                             v21);
                if ( Instance >= 0 )
                {
                  v20 = 0LL;
                  v22.lVal = 0x8000000;
                  Instance = CViewFilterFactory::_CreateLeafCondition(
                               a1,
                               &PKEY_Link_TargetSFGAOFlags,
                               COP_APPLICATION_SPECIFIC,
                               &v22,
                               L"System.StructuredQueryType.AllBitsSet",
                               (const unsigned __int16 *)&pszStr1,
                               v16,
                               &v20);
                  if ( Instance >= 0 )
                  {
                    Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v18->lpVtbl->AddObject)(
                                 v18,
                                 v20);
                    if ( Instance >= 0 )
                    {
                      v19 = 0LL;
                      Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v18, v13, &v19);
                      if ( Instance >= 0 )
                        Instance = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a4 + 40LL))(a4, v19);
                      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v19);
                    }
                  }
                  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v20);
                }
              }
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v21);
            }
            Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v18);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v17);
  return (unsigned int)Instance;
}
