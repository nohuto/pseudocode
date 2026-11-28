/*
 * XREFs of ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1803B3910
 * Callers:
 *     ?s_BackgroundLoader@PermissionsController@@CAKPEAX@Z @ 0x1803B3D10 (-s_BackgroundLoader@PermissionsController@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1802EC8B8 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 *     _lambda_547110194625afb30e1346eed892b91c_::_lambda_547110194625afb30e1346eed892b91c_ @ 0x180364D70 (_lambda_547110194625afb30e1346eed892b91c_--_lambda_547110194625afb30e1346eed892b91c_.c)
 *     CSafeElementProxy::InvokeAsync__lambda_547110194625afb30e1346eed892b91c___ @ 0x1803B312C (CSafeElementProxy--InvokeAsync__lambda_547110194625afb30e1346eed892b91c___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___ @ 0x1803B3278 (CSafeElementProxy--InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1803B3FC4 (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 *     ?Destroy@PermissionsProvider@@QEAAXXZ @ 0x1803B4080 (-Destroy@PermissionsProvider@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PermissionsController::_BackgroundLoader(PermissionsController *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // r14d
  HRESULT v5; // r15d
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, __int64, void *, __int64, _QWORD, CapabilityUtils ***); // rdi
  HRESULT v8; // eax
  int v9; // ebx
  struct AppInfo *v10; // rdx
  PermissionsProvider *v11; // rdi
  int v12; // ebx
  __int64 v13; // rcx
  __int128 *v14; // rax
  int v15; // ebx
  __int64 v16; // r8
  unsigned int v18; // [rsp+40h] [rbp-19h] BYREF
  CapabilityUtils **v19; // [rsp+48h] [rbp-11h] BYREF
  int v20; // [rsp+50h] [rbp-9h] BYREF
  struct ISettingsProvider *v21; // [rsp+58h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+7h] BYREF
  PermissionsProvider *v23; // [rsp+68h] [rbp+Fh] BYREF
  IID rclsid; // [rsp+70h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLoadItems_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rclsid);
  v4 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv);
  if ( v5 >= 0 )
  {
    v6 = ppv;
    v19 = 0LL;
    v7 = *(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64, _QWORD, CapabilityUtils ***))(*(_QWORD *)ppv + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    v5 = v7(v6, 1LL, &CATID_SettingsProviders, 0xFFFFFFFFLL, 0LL, &v19);
    if ( v5 >= 0 )
    {
      rclsid = 0LL;
      if ( !(*((unsigned int (__fastcall **)(CapabilityUtils **, __int64, IID *, _QWORD))*v19 + 3))(
              v19,
              1LL,
              &rclsid,
              0LL) )
      {
        do
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
          v8 = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_5fc0f146_1b06_44ca_a568_283acd690e00, (LPVOID *)&v21);
          v18 = 0;
          v9 = v8;
          if ( v8 < 0 )
            goto LABEL_13;
          v9 = (*(__int64 (__fastcall **)(struct ISettingsProvider *, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v21 + 24LL))(
                 v21,
                 *(unsigned int *)(*((_QWORD *)this + 6) + 40LL),
                 *(_QWORD *)(*((_QWORD *)this + 6) + 72LL),
                 &v18);
          if ( v9 < 0 )
            goto LABEL_13;
          if ( v18 )
          {
            v10 = (struct AppInfo *)*((_QWORD *)this + 6);
            v23 = 0LL;
            v9 = PermissionsProvider::Create(v21, v10, &rclsid, &v23);
            if ( v9 < 0 )
              goto LABEL_13;
            v11 = v23;
            v9 = CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___((__int64)this, &v23);
            if ( v9 < 0 )
            {
              PermissionsProvider::Destroy(v11);
LABEL_13:
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0q_EventWriteTransfer(
                  (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                  (__int64)&Settings_PermissionsLoadItems_FailureInfo,
                  (unsigned int)v9);
              goto LABEL_15;
            }
            ++v4;
          }
LABEL_15:
          v12 = (*((__int64 (__fastcall **)(CapabilityUtils **, __int64, IID *, _QWORD))*v19 + 3))(
                  v19,
                  1LL,
                  &rclsid,
                  0LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
        }
        while ( !v12 );
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  }
  v13 = *((_QWORD *)this + 6);
  v20 = 1;
  if ( *(_DWORD *)(v13 + 224) )
  {
    v19 = 0LL;
    v18 = 0;
    if ( (int)AppXGetPackageCapabilities(*(_QWORD *)(v13 + 176), &v20, &v19, &v18) >= 0 )
    {
      CapabilityUtils::CreateOrderedCapabilityDisplayList(
        *(unsigned __int16 **)(*((_QWORD *)this + 6) + 200LL),
        v19,
        v18,
        (_QWORD *)this + 7);
      AppXFreeMemory(v19);
    }
  }
  v14 = (__int128 *)lambda_547110194625afb30e1346eed892b91c_::_lambda_547110194625afb30e1346eed892b91c_(
                      (__int64)&rclsid,
                      &v20,
                      (__int64)this);
  v15 = CSafeElementProxy::InvokeAsync__lambda_547110194625afb30e1346eed892b91c___((__int64)this, v14);
  if ( v5 < 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Settings_PermissionsLoadItems_FailureInfo,
      (unsigned int)v5);
  if ( v15 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      goto LABEL_28;
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Settings_PermissionsLoadItems_FailureInfo,
      (unsigned int)v15);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLoadItems_Stop,
      v16,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rclsid);
LABEL_28:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v4;
}
