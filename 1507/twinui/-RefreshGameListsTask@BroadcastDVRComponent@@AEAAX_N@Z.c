/*
 * XREFs of ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1800BC1FC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a9bb301c7a93b5bd046f03fd8551823b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800BB3F0 (-Run@-$CTaskWrapper@V_lambda_a9bb301c7a93b5bd046f03fd8551823b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_e110a8f7516968837136acd9bc967696_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800BB4F0 (-Run@-$CTaskWrapper@V_lambda_e110a8f7516968837136acd9bc967696_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$make_pair@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@YA?AU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@0@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@@Z @ 0x180038300 (--$make_pair@AEAV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV-$shared_ptr@UBroadcastDVRActiv.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEA_N111PEAPEAUHWND__@@2@Z @ 0x18003A6F8 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEA_N111PEAPEAUHWND__@@2.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18005CE28 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006415C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800642F0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1800BC6A4 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ @ 0x18012B888 (--1-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801BD744 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?InstrumentGamerPresence@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x1801FE830 (-InstrumentGamerPresence@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@_NPEA_N@Z @ 0x1801FF28C (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::RefreshGameListsTask(BroadcastDVRComponent *this, char a2)
{
  struct IApplicationView *v4; // rbx
  bool v5; // dl
  __int64 v6; // rdi
  __int64 *v7; // rax
  std::_Ref_count_base *v8; // rbx
  void (__fastcall *v9)(__int64); // rdi
  __int64 *v10; // rcx
  __int64 *i; // rcx
  __int64 v12; // r9
  int v13; // edx
  int v14; // ecx
  int v15; // ecx
  bool v16; // bl
  __int64 *v17; // rax
  __int64 v18; // r9
  HWND v19; // r8
  BroadcastDVRComponent *v20; // rcx
  __int64 v21; // r9
  BroadcastDVRComponent *v22; // rcx
  __int64 v23; // rdx
  bool v24; // [rsp+48h] [rbp-19h] BYREF
  bool v25; // [rsp+49h] [rbp-18h] BYREF
  struct IApplicationView *v26; // [rsp+50h] [rbp-11h] BYREF
  HWND v27; // [rsp+58h] [rbp-9h] BYREF
  HWND v28; // [rsp+60h] [rbp-1h] BYREF
  __int64 v29; // [rsp+68h] [rbp+7h] BYREF
  std::_Ref_count_base *v30; // [rsp+70h] [rbp+Fh]
  __int64 v31; // [rsp+78h] [rbp+17h]
  __int64 v32[7]; // [rsp+80h] [rbp+1Fh] BYREF
  bool v33; // [rsp+C8h] [rbp+67h] BYREF
  bool v34; // [rsp+D8h] [rbp+77h] BYREF
  bool v35; // [rsp+E0h] [rbp+7Fh] BYREF

  v31 = -2LL;
  v4 = (struct IApplicationView *)*((_QWORD *)this + 33);
  v26 = v4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v26);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v29, (__int64 *)this + 34);
  v5 = 0;
  v6 = v29;
  if ( v29 )
    v5 = *(_BYTE *)(v29 + 16) & 1;
  BroadcastDVRComponent::RegisterHotkeys(this, v5);
  v7 = (__int64 *)**((_QWORD **)this + 28);
  while ( v7 != *((__int64 **)this + 28) )
  {
    *(_DWORD *)(v7[5] + 16) |= 4u;
    if ( !*((_BYTE *)v7 + 25) )
    {
      v10 = (__int64 *)v7[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v7 = i;
        v7 = i;
      }
      else
      {
        do
        {
          v7 = v10;
          v10 = (__int64 *)*v10;
        }
        while ( !*((_BYTE *)v10 + 25) );
      }
    }
  }
  if ( v4 )
  {
    v34 = 0;
    v24 = 0;
    v35 = 0;
    v27 = 0LL;
    v28 = 0LL;
    BroadcastDVRComponent::EvaluateIfViewIsGame(this, v4, &v34, &v24, &v25, &v35, &v27, &v28);
    *(_DWORD *)(v6 + 16) &= ~0x20u;
    *(_DWORD *)(v6 + 16) |= 32 * v35;
    v13 = *(_DWORD *)(v6 + 16);
    if ( ((v13 & 1) == 0) == v34 )
    {
      v14 = v13 ^ (v34 ^ (unsigned __int8)v13) & 1;
      *(_DWORD *)(v6 + 16) = v14;
      *(_DWORD *)(v6 + 16) = v14 & 0xFFFFFFF9 | (2 * v24);
      *(_QWORD *)v6 = v27;
      *(_QWORD *)(v6 + 8) = v28;
      *(_DWORD *)(v6 + 20) = 0;
      v15 = *(_DWORD *)(v6 + 16);
      v33 = (v15 & 8) != 0;
      v16 = (v15 & 9) == 1;
      v17 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
              v32,
              (__int64 *)&v26,
              &v29);
      std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
        (char *)this + 240,
        v17);
      std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(v32);
      v19 = *(HWND *)v6;
      v20 = this;
      if ( v34 )
      {
        LOBYTE(v18) = v16;
        BroadcastDVRComponent::SendShellNotificationToDVR(this, 2LL, v19, v18, &v33);
        if ( (*(_BYTE *)(v6 + 16) & 0x10) != 0 )
        {
          LOBYTE(v21) = 1;
          BroadcastDVRComponent::SendShellNotificationToDVR(this, 4LL, *(_QWORD *)v6, v21, &v33);
          *(_DWORD *)(v6 + 16) &= ~0x10u;
          BroadcastDVRComponent::InstrumentGamerPresence(v22, *(HWND *)v6);
        }
        goto LABEL_30;
      }
      v12 = 0LL;
      v23 = 1LL;
    }
    else
    {
      if ( !v34 || !a2 )
        goto LABEL_6;
      v33 = (v13 & 8) != 0;
      LOBYTE(v12) = (v13 & 9) == 1;
      v19 = *(HWND *)v6;
      v23 = 2LL;
      v20 = this;
    }
    BroadcastDVRComponent::SendShellNotificationToDVR(v20, v23, v19, v12, &v33);
LABEL_30:
    if ( v33 )
      *(_DWORD *)(v6 + 16) |= 8u;
  }
LABEL_6:
  if ( v30 && _InterlockedExchangeAdd((volatile signed __int32 *)v30 + 2, 0xFFFFFFFF) == 1 )
  {
    v8 = v30;
    v9 = **(void (__fastcall ***)(__int64))v30;
    if ( v9 == std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
      std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy((__int64)v30);
    else
      v9((__int64)v30);
    std::_Ref_count_base::_Decwref(v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
}
