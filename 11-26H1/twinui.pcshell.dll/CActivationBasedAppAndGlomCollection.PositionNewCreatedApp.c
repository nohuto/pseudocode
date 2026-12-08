/*
 * XREFs of ?PositionNewCreatedApp@CActivationBasedAppAndGlomCollection@@QEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?_AddViewToGlom@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIImmersiveApplicationInternal@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?CreateEnsuredApplication@CApplicationManager@@UEAAJPEBG_KPEAPEAUIImmersiveApplicationInternal@@@Z
 * Callees:
 *     ??$_InsertAt@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@_K@Z
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$QueueViewManagementTask@V_lambda_e3476b40c3599fe2d8be82ea48422b91_@@@CIAMGlobals@@QEAAJ$$QEAV_lambda_e3476b40c3599fe2d8be82ea48422b91_@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@VCGlomCollection@CActivationBasedAppAndGlomCollection@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@V?$CSimpleArrayStandardCompareHelper@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@V?$CSimpleArrayStandardMergeHelper@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@@@QEAAJ_K0@Z
 *     ?_GetGlomCollection@CActivationBasedAppAndGlomCollection@@AEAAJPEBGPEAPEAVCGlomCollection@1@PEA_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     ?RemoveAt@?$CTSimpleArray@VCGlomCollection@CActivationBasedAppAndGlomCollection@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@V?$CSimpleArrayStandardCompareHelper@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@V?$CSimpleArrayStandardMergeHelper@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CActivationBasedAppAndGlomCollection::PositionNewCreatedApp(
        CActivationBasedAppAndGlomCollection *this,
        __int64 *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // r15
  CActivationBasedAppAndGlomCollection *v5; // r14
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct IUnknown *); // rdi
  struct CActivationBasedAppAndGlomCollection::CGlomCollection *v7; // rsi
  __int64 v8; // r12
  __int64 (__fastcall *v9)(_QWORD, GUID *, struct IUnknown *); // rbx
  int GlomCollection; // ebx
  unsigned __int64 v11; // r8
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  IUnknownVtbl *lpVtbl; // rcx
  int v14; // ebx
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 *v17; // rcx
  struct CActivationBasedAppAndGlomCollection::CGlomCollection *v18; // rcx
  __int64 (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v21; // rax
  int v22; // eax
  IUnknownVtbl *v23; // rcx
  struct CActivationBasedAppAndGlomCollection::CGlomCollection *v24; // rcx
  __int64 v25; // rcx
  IUnknownVtbl *v26; // rcx
  _QWORD *v27; // r14
  _QWORD *v28; // r15
  __int64 v29; // rdx
  char *v30; // r12
  __int64 v31; // rdi
  unsigned __int64 v32; // [rsp+20h] [rbp-48h] BYREF
  IUnknownVtbl *v33; // [rsp+28h] [rbp-40h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v35; // [rsp+40h] [rbp-28h]
  int v36; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  struct IUnknown v39; // [rsp+B8h] [rbp+50h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // [rsp+C0h] [rbp+58h]
  struct CActivationBasedAppAndGlomCollection::CGlomCollection *v41; // [rsp+C8h] [rbp+60h] BYREF

  v40 = a3;
  v3 = a3;
  v5 = this;
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IUnknown *))*a2;
  v7 = 0LL;
  v41 = 0LL;
  v8 = 0LL;
  v32 = 0LL;
  v39.lpVtbl = 0LL;
  v9 = **v6;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
  GlomCollection = v9(v6, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v39);
  if ( GlomCollection >= 0 )
  {
    pv[0] = 0LL;
    pv[1] = 0LL;
    *(_QWORD *)&v35 = 0LL;
    QueryInterface = v39.lpVtbl->QueryInterface;
    pv[1] = (LPVOID)-1LL;
    *(_QWORD *)&v35 = -1LL;
    GlomCollection = (*((__int64 (__fastcall **)(IUnknownVtbl *, LPVOID *))QueryInterface + 4))(v39.lpVtbl, pv);
    if ( GlomCollection >= 0 )
    {
      GlomCollection = CActivationBasedAppAndGlomCollection::_GetGlomCollection(
                         v5,
                         (const unsigned __int16 *)pv[0],
                         &v41,
                         &v32);
      v7 = v41;
      v8 = v32;
    }
    if ( pv[0] )
    {
      CoTaskMemFree(pv[0]);
    }
  }
  lpVtbl = v39.lpVtbl;
  if ( v39.lpVtbl )
  {
    v39.lpVtbl = 0LL;
    (*((void (__fastcall **)(IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
  }
  if ( GlomCollection >= 0 )
  {
    goto LABEL_9;
  }
  *(_OWORD *)pv = 0LL;
  v35 = 0LL;
  v36 = 2;
  v27 = (_QWORD *)((char *)v5 + 40);
  v8 = 0LL;
  v14 = 0;
  v28 = v27 + 1;
  v29 = v27[1];
  if ( v29 != v27[3] )
  {
    v30 = (char *)v27;
    goto LABEL_41;
  }
  v14 = CTSimpleArray<CActivationBasedAppAndGlomCollection::CGlomCollection,4294967294,CTPolicyCoTaskMem<CActivationBasedAppAndGlomCollection::CGlomCollection>,CSimpleArrayStandardCompareHelper<CActivationBasedAppAndGlomCollection::CGlomCollection>,CSimpleArrayStandardMergeHelper<CActivationBasedAppAndGlomCollection::CGlomCollection>>::_EnsureCapacity(
          v27,
          v29 + 1,
          v11);
  if ( v14 >= 0 )
  {
    v30 = (char *)this + 40;
LABEL_41:
    ++*v28;
    v31 = *v27 + 8 * (5LL * *v28 - 5);
    if ( v31 )
    {
      *(_QWORD *)v31 = 0LL;
      *(_QWORD *)(v31 + 8) = 0LL;
      *(_QWORD *)(v31 + 16) = 0LL;
      *(_QWORD *)(v31 + 24) = 0LL;
      *(_OWORD *)pv = 0LL;
      *((_QWORD *)&v35 + 1) = 0LL;
      CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll(v31);
      *(_QWORD *)v31 = 0LL;
      *(_QWORD *)(v31 + 8) = 0LL;
      *(_QWORD *)(v31 + 24) = 0LL;
      *(_DWORD *)(v31 + 32) = 2;
      v27 = v30;
    }
    v8 = *v28 - 1LL;
    v7 = (struct CActivationBasedAppAndGlomCollection::CGlomCollection *)(*v27 + 40 * (*v28 - 1LL));
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((__int64)pv);
  if ( v14 < 0 )
  {
    goto LABEL_17;
  }
  v5 = this;
  v3 = v40;
LABEL_9:
  v14 = CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::_InsertAt<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal> const &>(
          (__int64 *)v7,
          a2,
          *((_QWORD *)v7 + 1));
  if ( v14 >= 0
    && (v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 160LL))(*a2), v15 >= *((_DWORD *)v7 + 8)) )
  {
    *((_DWORD *)v7 + 8) = v15 + 1;
  }
  else if ( v14 < 0 )
  {
LABEL_17:
    if ( v7 && !*((_QWORD *)v7 + 1) )
    {
      CTSimpleArray<CActivationBasedAppAndGlomCollection::CGlomCollection,4294967294,CTPolicyCoTaskMem<CActivationBasedAppAndGlomCollection::CGlomCollection>,CSimpleArrayStandardCompareHelper<CActivationBasedAppAndGlomCollection::CGlomCollection>,CSimpleArrayStandardMergeHelper<CActivationBasedAppAndGlomCollection::CGlomCollection>>::RemoveAt(
        (_QWORD *)this + 5,
        v8);
    }
    return (unsigned int)v14;
  }
  v14 = 0;
  v16 = *((_QWORD *)v5 + 2);
  if ( v16 != *((_QWORD *)v5 + 4)
    || (v14 = CTSimpleArray<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>>::_EnsureCapacity(
                (__int64)v5 + 8,
                v16 + 1),
        v14 >= 0) )
  {
    v17 = (__int64 *)(*((_QWORD *)v5 + 1) + 8 * (*((_QWORD *)v5 + 2))++);
    if ( v17 )
    {
      *v17 = *a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v17);
    }
  }
  if ( v14 < 0 )
  {
    CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::RemoveAt(
      v7,
      *((_QWORD *)v7 + 1) - 1LL);
    goto LABEL_17;
  }
  v41 = 0LL;
  v14 = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplication>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2,
          (__int64 *)&v41);
  if ( v14 >= 0 )
  {
    v39.lpVtbl = 0LL;
    if ( v3 )
    {
      v20 = **v3;
      v21 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v39);
      v22 = v20(v3, &GUID_00000000_0000_0000_c000_000000000046, v21);
      v14 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          387LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          (const char *)(unsigned int)v22);
        v23 = v39.lpVtbl;
        if ( v39.lpVtbl )
        {
          v39.lpVtbl = 0LL;
          (*((void (__fastcall **)(IUnknownVtbl *))v23->QueryInterface + 2))(v23);
        }
        v24 = v41;
        if ( v41 )
        {
          v41 = 0LL;
          (*(void (__fastcall **)(struct CActivationBasedAppAndGlomCollection::CGlomCollection *))(*(_QWORD *)v24 + 16LL))(v24);
        }
        return (unsigned int)v14;
      }
    }
    v32 = (unsigned __int64)v41;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v32);
    v33 = v39.lpVtbl;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v33);
    v14 = CIAMGlobals::QueueViewManagementTask<_lambda_e3476b40c3599fe2d8be82ea48422b91_>(v25, &v32);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v33);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v32);
    v26 = v39.lpVtbl;
    if ( v39.lpVtbl )
    {
      v39.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))v26->QueryInterface + 2))(v26);
    }
  }
  v18 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(struct CActivationBasedAppAndGlomCollection::CGlomCollection *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( v14 < 0 )
  {
    goto LABEL_17;
  }
  return (unsigned int)v14;
}
