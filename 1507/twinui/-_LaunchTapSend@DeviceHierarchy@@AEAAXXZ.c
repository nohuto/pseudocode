/*
 * XREFs of ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1805A6D18
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805A77E0 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x18046ECC8 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1804752AC (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1805A5DBC (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1805A63B0 (-InternalRelease@-$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LoadStringAlloc@@YAJIPEAPEAG@Z @ 0x1805A6490 (-LoadStringAlloc@@YAJIPEAPEAG@Z.c)
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x1805A7420 (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x1805A75F8 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x1805A8C18 (-InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupB.c)
 */

void __fastcall DeviceHierarchy::_LaunchTapSend(DeviceHierarchy *this)
{
  char v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  const unsigned __int16 *v6; // r8
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  const unsigned __int16 *v12; // r8
  struct IPopupBase *v13; // r9
  __int64 v14; // rcx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  UINT v18; // edx
  unsigned int v19; // edx
  unsigned int *v20; // [rsp+28h] [rbp-E0h]
  unsigned int *v21; // [rsp+28h] [rbp-E0h]
  struct IUnknown *v22; // [rsp+38h] [rbp-D0h] BYREF
  CProximityShareOperation *v23; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v24[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IUnknown *v25; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v26; // [rsp+58h] [rbp-B0h] BYREF
  int v27; // [rsp+60h] [rbp-A8h]
  __int16 v28; // [rsp+80h] [rbp-88h]
  unsigned __int16 *v29; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 *v30; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int16 *v31; // [rsp+98h] [rbp-70h] BYREF
  GUID pguid; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR Buffer[256]; // [rsp+B8h] [rbp-50h] BYREF

  if ( *((_BYTE *)this + 434) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_ProximitySendDisplayUi_Start);
    v2 = 0;
    if ( CoCreateGuid(&pguid) < 0 )
      goto LABEL_23;
    v3 = *((_QWORD *)this + 26);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    if ( (*(int (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v3 + 104LL))(v3, &v22) >= 0 )
    {
      v25 = v22;
      v23 = 0LL;
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((__int64 *)&v23);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CProximityShareOperation,CProximityShareOperation,_GUID &,Windows::ApplicationModel::DataTransfer::IDataPackage *>(
                  &v23,
                  &pguid,
                  &v25) >= 0
        && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 26) + 160LL))(
             *((_QWORD *)this + 26),
             v24) >= 0 )
      {
        memset_0(&v26, 0, 0x48uLL);
        v6 = (const unsigned __int16 *)*((_QWORD *)this + 33);
        v7 = -1LL;
        v8 = -1LL;
        v27 = 2;
        do
          ++v8;
        while ( v6[v8] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v5, v4, v6, v8, (__int64)v20, &v29) >= 0
          && (int)LoadStringAlloc(v9, &v30) >= 0 )
        {
          v12 = (const unsigned __int16 *)*((_QWORD *)this + 35);
          do
            ++v7;
          while ( v12[v7] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v11, v10, v12, v7, (__int64)v21, &v31) >= 0 )
          {
            v13 = (struct IPopupBase *)*((_QWORD *)this + 28);
            v28 = 9602;
            if ( (int)CProximityShareOperation::InvokeProximitySharing(
                        v23,
                        v24[0],
                        (struct SHARING_ACTIVATION_INFO *)&v26,
                        v13,
                        (unsigned int *)&v25) >= 0 )
            {
              v2 = 1;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
                Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_ProximitySendDisplayUi_Stop, (int)v25);
              if ( (unsigned int)WinSqmIsOptedIn(v14) )
              {
                WriteCommonSqmData(*((_QWORD *)this + 58), 4LL, 0LL, 0LL, 0);
                (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 58) + 80LL))(
                  *((_QWORD *)this + 58),
                  *((_QWORD *)this + 26));
              }
            }
          }
        }
        FreeSharingActivationInfo(&v26);
      }
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((__int64 *)&v23);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    if ( !v2 )
    {
LABEL_23:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_ProximitySendDisplayUi_Stop, 0);
    }
    goto LABEL_35;
  }
  v15 = *((_DWORD *)this + 80);
  if ( !v15 )
    goto LABEL_31;
  v16 = v15 - 1;
  if ( !v16 || (v17 = v16 - 2) == 0 )
  {
    v18 = 9538;
    goto LABEL_32;
  }
  if ( v17 != 1 )
  {
LABEL_31:
    v18 = 9535;
    goto LABEL_32;
  }
  v18 = 9541;
LABEL_32:
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v18, Buffer, 255) - 1) <= 0xFE )
    DeviceHierarchy::_ShowDevicesUIError(this, v19, (const unsigned __int16 *)Buffer);
  DeviceHierarchy::_TraceConnectCharmDisplayUI(1);
LABEL_35:
  *((_BYTE *)this + 432) = 1;
}
