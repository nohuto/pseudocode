/*
 * XREFs of ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18003C764
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18005D0E0 (-Run@-$CTaskWrapper@V_lambda_5fb48cecdf37c3bddc90c572f32da25c_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18000D6A0 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18000D7EC (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$make_pair@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@YA?AU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@0@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@@Z @ 0x180038300 (--$make_pair@AEAV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV-$shared_ptr@UBroadcastDVRActiv.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18005A8BC (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006415C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1800BC6A4 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ @ 0x18012B888 (--1-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801BD744 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?InstrumentGamerPresence@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x1801FE830 (-InstrumentGamerPresence@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@_NPEA_N@Z @ 0x1801FF28C (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall BroadcastDVRComponent::ApplicationChangedTask(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // r14
  volatile signed __int32 *v6; // r12
  std::_Ref_count_base *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r13
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 *v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rsi
  __int64 *v19; // rax
  __int64 v20; // rsi
  __int64 v21; // r8
  std::_Ref_count_base *v22; // rdi
  __int64 *i; // rax
  __int64 *v24; // rax
  int v25; // ecx
  bool v26; // bl
  __int64 v27; // r9
  BroadcastDVRComponent *v28; // rcx
  __int64 v29; // [rsp+38h] [rbp-79h] BYREF
  __int64 v30; // [rsp+40h] [rbp-71h] BYREF
  __int64 v31; // [rsp+48h] [rbp-69h] BYREF
  __int64 v32; // [rsp+50h] [rbp-61h] BYREF
  int v33; // [rsp+58h] [rbp-59h] BYREF
  std::_Ref_count_base *v34[2]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v35; // [rsp+70h] [rbp-41h] BYREF
  __int64 v36; // [rsp+78h] [rbp-39h]
  _QWORD v37[2]; // [rsp+80h] [rbp-31h] BYREF
  _BYTE v38[8]; // [rsp+90h] [rbp-21h] BYREF
  __int64 v39[3]; // [rsp+98h] [rbp-19h] BYREF
  __int128 v40; // [rsp+B0h] [rbp-1h]
  __int128 v41; // [rsp+C0h] [rbp+Fh]
  bool v42; // [rsp+118h] [rbp+67h] BYREF
  __int64 v43; // [rsp+120h] [rbp+6Fh]
  int v44; // [rsp+130h] [rbp+7Fh] BYREF

  v43 = a2;
  v37[1] = -2LL;
  v29 = 0LL;
  v31 = 0LL;
  v5 = *(_QWORD *)(a1 + 264);
  v32 = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_OWORD *)v34 = 0LL;
  v6 = *(volatile signed __int32 **)(a1 + 280);
  v7 = *(std::_Ref_count_base **)(a1 + 272);
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 2);
    v5 = v32;
  }
  v34[1] = (std::_Ref_count_base *)v6;
  v34[0] = v7;
  v44 = 0;
  if ( v5
    && (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v5)(v5, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v29) >= 0 )
  {
    v8 = v29;
    v36 = v29;
    v9 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      v8 = v36;
    }
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v36, &v31) >= 0
      && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v31 + 104LL))(v31, v43, &v44) >= 0
      && v44 )
    {
      if ( a3 == 8 )
      {
        v35 = 0LL;
        v30 = 0LL;
        v10 = v43;
        if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v43 + 24LL))(
               v43,
               1LL,
               &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
               &v30) >= 0
          && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 32LL))(v30, &v35) >= 0
          && v7
          && v35 != *(_QWORD *)v7 )
        {
          *(_QWORD *)v7 = v35;
          v11 = v30;
          if ( v30 )
          {
            v30 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 5LL,
                 &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                 &v30) >= 0 )
          {
            v37[0] = 0LL;
            (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v30 + 32LL))(v30, v37);
            *((_QWORD *)v7 + 1) = v37[0];
          }
          if ( (*((_BYTE *)v7 + 16) & 1) != 0 )
          {
            v24 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
                    v39,
                    &v32,
                    (__int64 *)v34);
            std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
              a1 + 240,
              v24);
            std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(v39);
            v25 = *((_DWORD *)v7 + 4);
            v42 = (v25 & 8) != 0;
            v26 = (v25 & 9) == 1;
            BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 1);
            LOBYTE(v27) = v26;
            BroadcastDVRComponent::SendShellNotificationToDVR(a1, 2LL, *(_QWORD *)v7, v27, &v42);
            if ( v42 )
              *((_DWORD *)v7 + 4) |= 8u;
            BroadcastDVRComponent::InstrumentGamerPresence(v28, *(HWND *)v7);
          }
        }
        v12 = v30;
        if ( v30 )
        {
          v30 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
      else if ( a3 == 6 )
      {
        v15 = **(__int64 ***)(a1 + 224);
        while ( v15 != *(__int64 **)(a1 + 224) )
        {
          v16 = v15[4];
          if ( v5 != v16 )
          {
            if ( v16 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v15[4]);
            v17 = v5;
            v5 = v16;
            v32 = v16;
            if ( v17 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          v18 = v29;
          if ( v29 )
          {
            v29 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v5)(
                 v5,
                 &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
                 &v29) >= 0 )
          {
            v33 = 0;
            v20 = v29;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v31);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, &v31) >= 0
              && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v31 + 104LL))(v31, v43, &v33) >= 0
              && v33 )
            {
              std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v34, v15 + 5);
              v21 = *(_QWORD *)v34[0];
              if ( *(_QWORD *)v34[0] && (*((_DWORD *)v34[0] + 4) & 9) != 0 )
              {
                v42 = (*((_DWORD *)v34[0] + 4) & 8) != 0;
                BroadcastDVRComponent::SendShellNotificationToDVR(a1, 1LL, v21, 0LL, &v42);
              }
              if ( v5 == *(_QWORD *)(a1 + 240) )
              {
                v40 = 0LL;
                std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 240);
                BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0);
              }
              if ( v5 == *(_QWORD *)(a1 + 264) )
              {
                if ( (*(_BYTE *)(*(_QWORD *)(a1 + 272) + 16LL) & 0x20) != 0 )
                  *(_BYTE *)(a1 + 358) = 0;
                v41 = 0LL;
                std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(a1 + 264);
              }
              std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
                a1 + 224,
                v38,
                v15);
              v6 = (volatile signed __int32 *)v34[1];
              break;
            }
          }
          if ( !*((_BYTE *)v15 + 25) )
          {
            v19 = (__int64 *)v15[2];
            if ( *((_BYTE *)v19 + 25) )
            {
              for ( i = (__int64 *)v15[1]; !*((_BYTE *)i + 25) && v15 == (__int64 *)i[2]; i = (__int64 *)i[1] )
                v15 = i;
              v15 = i;
            }
            else
            {
              do
              {
                v15 = v19;
                v19 = (__int64 *)*v19;
              }
              while ( !*((_BYTE *)v19 + 25) );
            }
          }
        }
      }
    }
  }
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      v22 = v34[1];
      (**(void (__fastcall ***)(std::_Ref_count_base *))v34[1])(v34[1]);
      std::_Ref_count_base::_Decwref(v22);
    }
    v5 = v32;
  }
  if ( v5 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v13 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
}
