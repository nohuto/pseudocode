/*
 * XREFs of ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804BF6F0
 * Callers:
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z @ 0x1800120C0 (-OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z.c)
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1804BCD1C (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 *     ?ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804BD8BC (-ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x1804BE4F4 (-EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 *     ?InitLayoutOperation@TabletModePositioner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804BF6A0 (-InitLayoutOperation@TabletModePositioner@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z @ 0x1804C0738 (-ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804C2DB8 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 *     ?SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z @ 0x1804C2F4C (-SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFla.c)
 *     ?SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x1804C3024 (-SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x1804C30EC (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AppSwitchOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C7400 (-AppSwitchOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?WindowArrangementOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C885C (-WindowArrangementOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AppResizeOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C8A18 (-AppResizeOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?BackOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C9508 (-BackOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TabletModePositionerOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CAC88 (-TabletModePositionerOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?PPILayoutOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CB3A4 (-PPILayoutOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall TabletModePositioner::InitLayoutOperationHelper(
        IUnknown *punkSite,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  __int64 v8; // rax
  const struct _GUID *v9; // rcx
  int v10; // eax
  volatile int *v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rax
  const struct _GUID *v16; // rcx
  int v17; // eax
  __int64 v18; // rax
  const struct _GUID *v19; // rcx
  int v20; // eax
  __int64 v21; // rax
  const struct _GUID *v22; // rcx
  int v23; // eax
  __int64 v24; // rax
  const struct _GUID *v25; // rcx
  int v26; // eax
  __int64 v27; // rax
  const struct _GUID *v28; // rcx
  int Instance; // eax
  IUnknown_vtbl *v30; // rdi
  int v31; // eax
  __int64 v32; // rdx
  volatile int *v33; // rdx
  CAppLayout *v35[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  IUnknown *punk; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)&a2->Data1;
  punk = 0LL;
  v8 = v5 - *(_QWORD *)&CLSID_AppSwitchOperation.Data1;
  if ( !v8 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_AppSwitchOperation.Data4;
  if ( v8 )
  {
    v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_WindowArrangementOperation.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_WindowArrangementOperation.Data1 )
      v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_WindowArrangementOperation.Data4;
    if ( v15 )
    {
      v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_AppResizeOperation.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_AppResizeOperation.Data1 )
        v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_AppResizeOperation.Data4;
      if ( v18 )
      {
        v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_BackOperation.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_BackOperation.Data1 )
          v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_BackOperation.Data4;
        if ( v21 )
        {
          v24 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_TabletModePositionerOperation.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_TabletModePositionerOperation.Data1 )
            v24 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_TabletModePositionerOperation.Data4;
          if ( v24 )
          {
            v27 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_PPILayoutOperation.Data1;
            if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_PPILayoutOperation.Data1 )
              v27 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_PPILayoutOperation.Data4;
            if ( v27 )
            {
              v12 = -2147024809;
              v14 = 1768LL;
              v13 = 2147942487LL;
              goto LABEL_39;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            Instance = PPILayoutOperation_CreateInstance(v28, (void **)&punk);
            v12 = Instance;
            if ( Instance < 0 )
            {
              v13 = (unsigned int)Instance;
              v14 = 1763LL;
              goto LABEL_39;
            }
          }
          else
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            v26 = TabletModePositionerOperation_CreateInstance(v25, (void **)&punk);
            v12 = v26;
            if ( v26 < 0 )
            {
              v13 = (unsigned int)v26;
              v14 = 1759LL;
              goto LABEL_39;
            }
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          v23 = BackOperation_CreateInstance(v22, (void **)&punk);
          v12 = v23;
          if ( v23 < 0 )
          {
            v13 = (unsigned int)v23;
            v14 = 1755LL;
            goto LABEL_39;
          }
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v20 = AppResizeOperation_CreateInstance(v19, (void **)&punk);
        v12 = v20;
        if ( v20 < 0 )
        {
          v13 = (unsigned int)v20;
          v14 = 1751LL;
          goto LABEL_39;
        }
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v17 = WindowArrangementOperation_CreateInstance(v16, (void **)&punk);
      v12 = v17;
      if ( v17 < 0 )
      {
        v13 = (unsigned int)v17;
        v14 = 1747LL;
        goto LABEL_39;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v10 = AppSwitchOperation_CreateInstance(v9, (void **)&punk);
    v12 = v10;
    if ( v10 < 0 )
    {
      v13 = (unsigned int)v10;
      v14 = 1743LL;
LABEL_39:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)v13);
      goto LABEL_40;
    }
  }
  v35[0] = 0LL;
  v30 = punkSite[23].__vftable;
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(v35, v11);
  v31 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, GUID *, CAppLayout **))v30->QueryInterface + 22))(
          v30,
          &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
          v35);
  v12 = v31;
  if ( v31 >= 0 )
  {
    ((void (__fastcall *)(IUnknown *, CAppLayout *))punk->__vftable[1].QueryInterface)(punk, v35[0]);
    IUnknown_SetSite(punk, punkSite);
    v31 = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))punk->QueryInterface)(punk, a3, a4);
    v12 = v31;
    if ( v31 >= 0 )
    {
      v12 = 0;
      goto LABEL_37;
    }
    v32 = 1782LL;
  }
  else
  {
    v32 = 1773LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v32,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)v31);
LABEL_37:
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(v35, v33);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v12;
}
