/*
 * XREFs of ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@W4ClassicWindowCreationOptions@@W4CLASSIC_WINDOW_ENSURE_REASONS@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplication@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?GetClassicWindowOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUHWND__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsWindowPseudoTrayAfterChange@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@W4WindowChangeFlags@@@Z
 *     ?RecomputeOwnerForDirectOwnees@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@0@Z
 *     ?RecomputePseudoTrayForDirectOwnees@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CIAMGlobals::QueueViewManagementTask__lambda_9cd1b560a470dbb5c6e1d5da28bd3866___
 */

// Hidden C++ exception states: #wind=25
bool __fastcall CClassicWindowManager::HandleCreation(
        _QWORD *a1,
        HWND a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        struct IClassicWindow *a8)
{
  HWND v9; // r14
  struct IClassicWindow *v11; // r15
  unsigned __int64 v12; // r12
  unsigned __int64 i; // rdi
  __int64 v14; // rbx
  int v15; // r14d
  struct IClassicWindow *v16; // rcx
  bool v17; // zf
  int v18; // eax
  __int64 v19; // rcx
  CApplicationManagerUtility *v20; // rax
  HWND v21; // rdx
  char v22; // r8
  int v23; // r14d
  struct IClassicWindow *v24; // rbx
  char v25; // r8
  unsigned int v26; // r12d
  int v27; // edi
  int v28; // esi
  int v29; // ebx
  int v30; // esi
  bool IsOwnedWindow; // al
  int v32; // ecx
  unsigned int PropW; // eax
  char v34; // r8
  int v35; // r14d
  HWND v36; // r12
  __int64 *ClassicWindowOwner; // rax
  struct IClassicWindow *v38; // rdi
  char v39; // bl
  HWND v40; // rcx
  _QWORD *v41; // rax
  unsigned __int64 j; // rsi
  __int64 v43; // rbx
  int v44; // r15d
  HWND v45; // rcx
  unsigned __int64 v46; // r15
  int v47; // eax
  __int64 v48; // rax
  struct IClassicWindow *v49; // rbx
  struct IClassicWindow *v50; // rcx
  char v51; // r8
  unsigned __int8 v52; // al
  unsigned int v53; // ebx
  __int64 v54; // rcx
  char v55; // r8
  int v56; // esi
  _QWORD *v57; // rax
  _QWORD *v58; // rbx
  __int64 v59; // rcx
  struct IClassicWindow *v60; // rbx
  __int64 v61; // rcx
  struct IClassicWindow *v62; // rcx
  __int64 v64; // [rsp+30h] [rbp-30h] BYREF
  __int64 v65; // [rsp+38h] [rbp-28h]
  __int64 v66; // [rsp+40h] [rbp-20h]
  __int64 v67; // [rsp+48h] [rbp-18h] BYREF
  int v68; // [rsp+50h] [rbp-10h]
  unsigned __int64 v69; // [rsp+A0h] [rbp+40h] BYREF
  HWND hWnd; // [rsp+A8h] [rbp+48h] BYREF

  hWnd = a2;
  v9 = a2;
  LODWORD(v69) = 0;
  v11 = a8;
  if ( a8 )
  {
    *(_BYTE *)a8 = 0;
  }
  v69 = 0LL;
  v12 = 0LL;
  for ( i = 0LL; i < a1[16]; ++i )
  {
    v65 = 0LL;
    v14 = *(_QWORD *)(a1[15] + 8 * i);
    v66 = v14;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    }
    a8 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, struct IClassicWindow **))v14)(
           v14,
           &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
           &a8) >= 0
      && (*(unsigned __int8 (__fastcall **)(struct IClassicWindow *, HWND))(*(_QWORD *)a8 + 192LL))(a8, v9) )
    {
      v15 = 0;
    }
    else
    {
      v15 = -1;
    }
    v16 = a8;
    if ( a8 )
    {
      a8 = 0LL;
      (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    v17 = v15 == 0;
    v9 = hWnd;
    if ( v17 )
    {
      v12 = i;
      v18 = 0;
      goto LABEL_17;
    }
  }
  v18 = -2147319765;
LABEL_17:
  if ( v18 >= 0 )
  {
    v19 = *(_QWORD *)(a1[15] + 8 * v12);
    v20 = (CApplicationManagerUtility *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
    if ( CApplicationManagerUtility::IsValidWindow(v20, v21) )
    {
      v23 = -2147024713;
      if ( v11 )
      {
        *(_BYTE *)v11 = 1;
      }
      v24 = *(struct IClassicWindow **)(a1[15] + 8 * v12);
      hWnd = (HWND)v24;
      if ( v24 )
      {
        (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v24 + 8LL))(v24);
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
        1u,
        v22);
      v26 = a7;
      v27 = (a7 & 1) << 13;
      if ( a4 )
      {
        v28 = a4 - 1;
        if ( v28 )
        {
          if ( v28 == 1 )
          {
            CClassicWindowManager::_ChangeWindowType((CClassicWindowManager *)(a1 - 9), v24, v27 | 8);
          }
        }
        else
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
            1u,
            v25);
          if ( (CClassicWindowManager::_ChangeWindowType((CClassicWindowManager *)(a1 - 9), v24, v27 | 4u) & 4) != 0 )
          {
            CClassicWindowManager::RecomputePseudoTrayForDirectOwnees((CClassicWindowManager *)(a1 - 9), v24);
          }
        }
      }
      else
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
          1u,
          v25);
        CClassicWindowManager::_CheckPseudoTrayAndChangeWindowType((CClassicWindowManager *)(a1 - 9), v24, v27 | 9);
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
        1u,
        v25);
      if ( v26 )
      {
        (*(void (__fastcall **)(struct IClassicWindow *, _QWORD))(*(_QWORD *)v24 + 200LL))(v24, v26);
      }
      if ( v24 )
      {
        (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v24 + 16LL))(v24);
      }
      return v23 >= 0;
    }
  }
  v29 = 0;
  if ( a4 )
  {
    v30 = a4 - 1;
    if ( v30 )
    {
      if ( v30 != 1 )
      {
        goto LABEL_44;
      }
    }
    else
    {
      v29 = 1;
    }
    IsOwnedWindow = CApplicationManagerUtility::IsOwnedWindow((CApplicationManagerUtility *)v9, a2);
    v32 = v29 | 4;
    if ( !IsOwnedWindow )
    {
      v32 = v29;
    }
    v29 = v32;
  }
  else
  {
    v29 = 4;
  }
LABEL_44:
  PropW = (unsigned int)GetPropW(v9, L"ITaskList_Deleted");
  v35 = v29 | 8;
  if ( !PropW )
  {
    v35 = v29;
  }
  v36 = hWnd;
  if ( (v35 & 4) == 0 )
  {
    v69 = 0LL;
    ClassicWindowOwner = (__int64 *)&v69;
    v39 = 2;
    v64 = 0LL;
LABEL_50:
    v38 = (struct IClassicWindow *)*ClassicWindowOwner;
    v64 = *ClassicWindowOwner;
    *ClassicWindowOwner = 0LL;
    goto LABEL_51;
  }
  ClassicWindowOwner = CClassicWindowManager::GetClassicWindowOwner((__int64)(a1 - 9), (__int64 *)&hWnd, hWnd);
  v38 = 0LL;
  v64 = 0LL;
  v39 = 1;
  if ( &v64 != ClassicWindowOwner )
  {
    goto LABEL_50;
  }
LABEL_51:
  if ( (v39 & 2) != 0 )
  {
    v39 &= ~2u;
    if ( v69 )
    {
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v69 + 16LL))(v69);
    }
  }
  if ( (v39 & 1) != 0 )
  {
    v40 = hWnd;
    if ( hWnd )
    {
      hWnd = 0LL;
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v40 + 16LL))(v40);
    }
  }
  a8 = 0LL;
  v41 = a1 + 19;
  v66 = 0LL;
  v69 = 0LL;
  for ( j = 0LL; j < v41[2]; ++j )
  {
    v65 = 0LL;
    v43 = *(_QWORD *)(v41[1] + 8 * j);
    v67 = v43;
    if ( v43 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 8LL))(v43);
    }
    hWnd = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, HWND *))v43)(v43, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &hWnd) >= 0
      && (*(unsigned __int8 (__fastcall **)(HWND, HWND))(*(_QWORD *)hWnd + 192LL))(hWnd, v36) )
    {
      v44 = 0;
    }
    else
    {
      v44 = -1;
    }
    v45 = hWnd;
    if ( hWnd )
    {
      hWnd = 0LL;
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v45 + 16LL))(v45);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    if ( !v44 )
    {
      v46 = j;
      v47 = 0;
      goto LABEL_71;
    }
    v41 = a1 + 19;
  }
  v46 = v69;
  v47 = -2147319765;
LABEL_71:
  if ( v47 < 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
    v56 = v35 | (16 * (a7 & 1));
    a8 = 0LL;
    v57 = operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
    v58 = v57;
    if ( v57 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplication>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplication>((__int64)v57);
      *v58 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IClassicWindow>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      *v58 = &CClassicWindow::`vftable';
      v58[2] = v36;
      v58[3] = a5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v58 + 3);
      v58[5] = 0LL;
      v58[6] = 0LL;
      v58[7] = 0LL;
      v58[8] = v38;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v58 + 8);
      *((_DWORD *)v58 + 18) = v56;
      *((_DWORD *)v58 + 19) = 0;
      v58[10] = 0LL;
      v58[4] = 0LL;
      a8 = (struct IClassicWindow *)v58;
      (*(void (__fastcall **)(_QWORD *))(*v58 + 8LL))(v58);
      v23 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::Release((volatile signed __int32 *)v58);
    }
    else
    {
      v23 = -2147024882;
    }
    v53 = a7;
  }
  else
  {
    v48 = a1[20];
    v49 = *(struct IClassicWindow **)(v48 + 8 * v46);
    v50 = a8;
    if ( a8 != v49 )
    {
      if ( v49 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v49 + 8LL))(*(_QWORD *)(v48 + 8 * v46));
        v50 = a8;
      }
      a8 = v49;
      if ( v50 )
      {
        (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v50 + 16LL))(v50);
      }
    }
    (*(void (__fastcall **)(_QWORD *, unsigned __int64))(a1[19] + 16LL))(a1 + 19, v46);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      v51);
    v52 = (*(__int64 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)a8 + 216LL))(a8);
    v53 = a7;
    v23 = (*(__int64 (__fastcall **)(struct IClassicWindow *, struct IClassicWindow *, __int64, _QWORD))(*(_QWORD *)a8 + 32LL))(
            a8,
            v38,
            a5,
            v35 | (16 * (((unsigned __int8)a7 | v52) & 1u)));
  }
  if ( v23 < 0 )
  {
    goto LABEL_94;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v55);
  (*(void (__fastcall **)(struct IClassicWindow *, _QWORD))(*(_QWORD *)a8 + 200LL))(a8, v53);
  CClassicWindowManager::RecomputeOwnerForDirectOwnees((CClassicWindowManager *)(a1 - 9), v38, a8);
  if ( CClassicWindowManager::IsWindowPseudoTrayAfterChange(v59, (__int64)a8, 0) )
  {
    (*(void (__fastcall **)(struct IClassicWindow *, __int64))(*(_QWORD *)a8 + 112LL))(a8, 32LL);
  }
  v23 = (*(__int64 (__fastcall **)(_QWORD *, struct IClassicWindow **))(a1[14] + 8LL))(a1 + 14, &a8);
  if ( v23 < 0 )
  {
LABEL_94:
    if ( a8 )
    {
      CClassicWindowManager::RemoveApplicationView(v54, (__int64)a8, 0);
    }
  }
  else if ( (*(unsigned __int8 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)a8 + 120LL))(a8) )
  {
    v60 = a8;
    if ( a8 )
    {
      (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)a8 + 8LL))(a8);
    }
    v67 = (__int64)v60;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v67);
    v68 = a6;
    CIAMGlobals::QueueViewManagementTask__lambda_9cd1b560a470dbb5c6e1d5da28bd3866___(v61, (__int64)&v67);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
    if ( v60 )
    {
      (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v60 + 16LL))(v60);
    }
  }
  v62 = a8;
  if ( a8 )
  {
    a8 = 0LL;
    (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v62 + 16LL))(v62);
  }
  if ( v38 )
  {
    (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v38 + 16LL))(v38);
  }
  return v23 >= 0;
}
