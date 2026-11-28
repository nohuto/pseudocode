/*
 * XREFs of ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x18059FD0C
 * Callers:
 *     ?s_BackgroundLoader@PermissionsController@@CAKPEAX@Z @ 0x1805A00E0 (-s_BackgroundLoader@PermissionsController@@CAKPEAX@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1804656C0 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 *     ??$InvokeAsync@V_lambda_37607cd160d5b3b46072a7e623e7599d_@@@CSafeElementProxy@@QEAAJAEBV_lambda_37607cd160d5b3b46072a7e623e7599d_@@PEAX@Z @ 0x18059F6D4 (--$InvokeAsync@V_lambda_37607cd160d5b3b46072a7e623e7599d_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??$InvokeAsync@V_lambda_82cd0dfb521054cd6b5e147d11b48857_@@@CSafeElementProxy@@QEAAJAEBV_lambda_82cd0dfb521054cd6b5e147d11b48857_@@PEAX@Z @ 0x18059F7FC (--$InvokeAsync@V_lambda_82cd0dfb521054cd6b5e147d11b48857_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1805A04B0 (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 *     ?Destroy@PermissionsProvider@@QEAAXXZ @ 0x1805A0560 (-Destroy@PermissionsProvider@@QEAAXXZ.c)
 */

__int64 __fastcall PermissionsController::_BackgroundLoader(PermissionsController *this)
{
  unsigned int v2; // r13d
  struct HDCONTEXT__ *v3; // r8
  HRESULT v4; // r12d
  LPVOID v5; // rdi
  HRESULT v6; // eax
  int v7; // ebx
  struct HDCONTEXT__ *v8; // r8
  PermissionsProvider *v9; // rdi
  bool v10; // bl
  __int64 v11; // rcx
  int v12; // ebx
  unsigned int v14; // [rsp+30h] [rbp-50h] BYREF
  CapabilityUtils **v15; // [rsp+38h] [rbp-48h] BYREF
  struct ISettingsProvider *v16; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  struct PermissionsProvider *v19; // [rsp+58h] [rbp-28h] BYREF
  struct PermissionsProvider *v20; // [rsp+60h] [rbp-20h] BYREF
  IID rclsid; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_PermissionsLoadItems_Start);
  v2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    v5 = ppv;
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64, _QWORD, CapabilityUtils ***))(*(_QWORD *)v5 + 40LL))(
           v5,
           1LL,
           &unk_1806B3410,
           0xFFFFFFFFLL,
           0LL,
           &v15);
    if ( v4 >= 0
      && !(*((unsigned int (__fastcall **)(CapabilityUtils **, __int64, IID *, _QWORD))*v15 + 3))(
            v15,
            1LL,
            &rclsid,
            0LL) )
    {
      while ( 1 )
      {
        v16 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        v6 = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_5fc0f146_1b06_44ca_a568_283acd690e00, (LPVOID *)&v16);
        v14 = 0;
        v7 = v6;
        if ( v6 < 0 )
          break;
        v7 = (*(__int64 (__fastcall **)(struct ISettingsProvider *, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v16 + 24LL))(
               v16,
               *(unsigned int *)(*((_QWORD *)this + 6) + 40LL),
               *(_QWORD *)(*((_QWORD *)this + 6) + 72LL),
               &v14);
        if ( v7 < 0 )
          break;
        if ( v14 )
        {
          v7 = PermissionsProvider::Create(v16, *((struct AppInfo **)this + 6), &rclsid, &v20);
          if ( v7 < 0 )
            break;
          v9 = v20;
          v19 = v20;
          v7 = CSafeElementProxy::InvokeAsync<_lambda_82cd0dfb521054cd6b5e147d11b48857_>(
                 (__int64)this,
                 (__int64 *)&v19,
                 v8);
          if ( v7 < 0 )
            PermissionsProvider::Destroy(v9);
          else
            ++v2;
        }
        if ( v7 < 0 )
          break;
LABEL_16:
        v10 = (*((unsigned int (__fastcall **)(CapabilityUtils **, __int64, IID *))*v15 + 3))(v15, 1LL, &rclsid) == 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        if ( !v10 )
          goto LABEL_17;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &Settings_PermissionsLoadItems_FailureInfo, v7);
      goto LABEL_16;
    }
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  v11 = *((_QWORD *)this + 6);
  v17 = 1;
  if ( *(_DWORD *)(v11 + 224) && (int)AppXGetPackageCapabilities(*(_QWORD *)(v11 + 176), &v17, &v15, &v14) >= 0 )
  {
    CapabilityUtils::CreateOrderedCapabilityDisplayList(
      *(LPCWSTR *)(*((_QWORD *)this + 6) + 200LL),
      v15,
      v14,
      (__int64 *)this + 7);
    AppXFreeMemory(v15);
  }
  rclsid.Data1 = v17;
  *(_QWORD *)rclsid.Data4 = this;
  v12 = CSafeElementProxy::InvokeAsync<_lambda_37607cd160d5b3b46072a7e623e7599d_>(
          (__int64)this,
          (__int128 *)&rclsid,
          v3);
  if ( v4 < 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Settings_PermissionsLoadItems_FailureInfo, v4);
  if ( v12 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
      goto LABEL_29;
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Settings_PermissionsLoadItems_FailureInfo, v12);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_PermissionsLoadItems_Stop);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v2;
}
