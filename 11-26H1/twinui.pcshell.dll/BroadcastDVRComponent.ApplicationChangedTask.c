/*
 * XREFs of ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run
 * Callees:
 *     ??$?4$$T$$T$0A@@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z
 *     ??$?4U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@$0A@@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@1@V21@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$make_pair@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@YA?AU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@0@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@@Z
 *     ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AddGameToMruList@BroadcastDVRComponent@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall BroadcastDVRComponent::ApplicationChangedTask(__int64 a1, __int64 a2, int a3)
{
  struct IApplicationView *v4; // rdi
  __int64 v5; // rax
  bool v6; // r13
  __int64 v7; // r12
  std::_Ref_count_base *v8; // r15
  __int64 v9; // rcx
  __int64 v10; // rcx
  int (__fastcall *v11)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, __int64 *); // rsi
  __int64 v14; // rsi
  int (__fastcall *v15)(__int64, __int64, GUID *, __int64 *); // rbx
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int (__fastcall *v19)(__int64, __int64, GUID *, __int64 *); // rbx
  __int64 *v20; // rax
  __int64 *v21; // rax
  struct BroadcastDVRActiveAppInfo *v22; // rbx
  int v23; // r10d
  int v24; // ecx
  int v25; // r8d
  int v26; // edx
  int v27; // ecx
  unsigned int v28; // r9d
  __int64 v29; // rsi
  __int64 v30; // r12
  __int64 v31; // rdx
  __int64 v32; // rbx
  int (__fastcall *v33)(__int64, __int64 *); // rdi
  struct BroadcastDVRActiveAppInfo *v34; // rbx
  char v35; // cl
  int v36; // r10d
  BOOL v37; // eax
  int v38; // ecx
  int v39; // edx
  int v40; // r8d
  int v41; // ecx
  unsigned int v42; // r9d
  __int64 v43; // [rsp+30h] [rbp-39h] BYREF
  __int64 v44; // [rsp+38h] [rbp-31h] BYREF
  __int64 v45; // [rsp+40h] [rbp-29h] BYREF
  struct IApplicationView *v46; // [rsp+48h] [rbp-21h] BYREF
  struct BroadcastDVRActiveAppInfo *v47; // [rsp+50h] [rbp-19h] BYREF
  std::_Ref_count_base *v48; // [rsp+58h] [rbp-11h]
  __int64 v49; // [rsp+60h] [rbp-9h] BYREF
  __int64 v50[11]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v51; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v52; // [rsp+D8h] [rbp+6Fh]
  int v53; // [rsp+E0h] [rbp+77h]
  int v54; // [rsp+E8h] [rbp+7Fh] BYREF

  v53 = a3;
  v52 = a2;
  v45 = 0LL;
  v43 = 0LL;
  v4 = *(struct IApplicationView **)(a1 + 304);
  v46 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  v5 = *(_QWORD *)(a1 + 320);
  v6 = 1;
  if ( v5 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  }
  v7 = *(_QWORD *)(a1 + 312);
  v47 = (struct BroadcastDVRActiveAppInfo *)v7;
  v8 = *(std::_Ref_count_base **)(a1 + 320);
  v48 = v8;
  v54 = 0;
  if ( v4
    && (v11 = **(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))v4,
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v45),
        v11(v4, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v45) >= 0)
    && (v12 = v45,
        v13 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v45 + 24LL),
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v43),
        v13(v12, &v43) >= 0)
    && (v14 = v52, (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v43 + 104LL))(v43, v52, &v54) >= 0)
    && v54 )
  {
    if ( v53 == 8 )
    {
      v49 = 0LL;
      v44 = 0LL;
      v15 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL);
      v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v44);
      if ( v15(v14, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v16) >= 0
        && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v44 + 32LL))(v44, &v49) >= 0
        && v7
        && v49 != *(_QWORD *)v7 )
      {
        *(_QWORD *)v7 = v49;
        v19 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL);
        v20 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v44);
        if ( v19(v14, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v20) >= 0 )
        {
          v51 = 0LL;
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v44 + 32LL))(v44, &v51);
          *(_QWORD *)(v7 + 8) = v51;
        }
        if ( *(_BYTE *)(v7 + 16) )
        {
          v21 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
                  v50,
                  (__int64 *)&v46,
                  (__int64 *)&v47);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>,0>(
            (__int64 *)(a1 + 280),
            v21);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(v50);
          v22 = v47;
          v23 = *((_DWORD *)v47 + 14);
          LOBYTE(v51) = (v23 & 2) != 0;
          if ( !*((_BYTE *)v47 + 16) || (v23 & 2) != 0 )
          {
            v6 = 0;
          }
          v24 = (*((_BYTE *)v47 + 16) != 0) | 0x40;
          if ( !*((_BYTE *)v47 + 18) )
          {
            v24 = *((_BYTE *)v47 + 16) != 0;
          }
          v25 = v24 | 2;
          if ( (v23 & 8) == 0 )
          {
            v25 = v24;
          }
          v26 = v25 | 4;
          if ( (v23 & 0x10) == 0 )
          {
            v26 = v25;
          }
          v27 = v26 | 8;
          if ( (v23 & 0x20) == 0 )
          {
            v27 = v26;
          }
          v28 = v27 | 0x10;
          if ( (*((_BYTE *)v47 + 56) & 0x40) == 0 )
          {
            v28 = v27;
          }
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2, v47, v28, v6, &v51);
          if ( (_BYTE)v51 )
          {
            *((_DWORD *)v22 + 14) |= 2u;
          }
          v4 = v46;
          BroadcastDVRComponent::EvaluateAppForGameMode((BroadcastDVRComponent *)a1, v46, (HWND *)v22);
          if ( (*((_DWORD *)v22 + 14) & 0x104) == 0 )
          {
            BroadcastDVRComponent::AddGameToMruList((BroadcastDVRComponent *)a1, v22);
          }
          v8 = v48;
        }
      }
      v17 = v44;
      if ( v44 )
      {
        v44 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    else if ( v53 == 6 )
    {
      v29 = **(_QWORD **)(a1 + 264);
      v51 = v29;
      v30 = v52;
      while ( 1 )
      {
        if ( v29 == *(_QWORD *)(a1 + 264) )
        {
          v4 = v46;
          goto LABEL_26;
        }
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v46, (_QWORD *)(v29 + 32));
        if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v46,
                    &v45) >= 0 )
        {
          LODWORD(v44) = 0;
          v32 = v45;
          v33 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v45 + 24LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v43);
          if ( v33(v32, &v43) >= 0
            && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v43 + 104LL))(v43, v30, &v44) >= 0
            && (_DWORD)v44 )
          {
            break;
          }
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(
          &v51,
          v31);
        v29 = v51;
      }
      std::shared_ptr<FlyoutView>::operator=(&v47, (_QWORD *)(v29 + 40));
      v34 = v47;
      if ( *(_QWORD *)v47 )
      {
        v35 = *((_BYTE *)v47 + 16);
        if ( v35 || (*((_BYTE *)v47 + 56) & 2) != 0 )
        {
          v36 = *((_DWORD *)v47 + 14);
          LOBYTE(v51) = (v36 & 2) != 0;
          v37 = v35 != 0;
          v38 = v37 | 0x40;
          if ( !*((_BYTE *)v47 + 18) )
          {
            v38 = v37;
          }
          v39 = v38 | 2;
          if ( (v36 & 8) == 0 )
          {
            v39 = v38;
          }
          v40 = v39 | 4;
          if ( (v36 & 0x10) == 0 )
          {
            v40 = v39;
          }
          v41 = v40 | 8;
          if ( (v36 & 0x20) == 0 )
          {
            v41 = v40;
          }
          v42 = v41 | 0x10;
          if ( (v36 & 0x40) == 0 )
          {
            v42 = v41;
          }
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1, v47, v42, 0, &v51);
        }
      }
      v4 = v46;
      if ( v46 == *(struct IApplicationView **)(a1 + 280) )
      {
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t,0>((__int64 *)(a1 + 280));
      }
      if ( v4 == *(struct IApplicationView **)(a1 + 304) )
      {
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t,0>((__int64 *)(a1 + 304));
      }
      if ( *((_BYTE *)v34 + 20) )
      {
        --*(_DWORD *)(a1 + 460);
      }
      std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>>,0>(
        a1 + 264,
        &v51,
        v29);
      v8 = v48;
    }
LABEL_26:
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
    if ( v4 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v18 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  else
  {
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
    if ( v4 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v9 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  v10 = v45;
  if ( v45 )
  {
    v45 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
}
