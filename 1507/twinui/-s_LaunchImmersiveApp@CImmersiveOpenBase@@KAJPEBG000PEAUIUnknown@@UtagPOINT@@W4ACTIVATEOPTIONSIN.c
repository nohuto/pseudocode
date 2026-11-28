/*
 * XREFs of ?s_LaunchImmersiveApp@CImmersiveOpenBase@@KAJPEBG000PEAUIUnknown@@UtagPOINT@@W4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x18004EDC4
 * Callers:
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x1800295C0 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 *     ?Execute@CSystemSettingsOpenExecute@@UEAAJXZ @ 0x180286290 (-Execute@CSystemSettingsOpenExecute@@UEAAJXZ.c)
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x180287310 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 * Callees:
 *     UAFireEvent @ 0x180050B28 (UAFireEvent.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     wcscmp_0 @ 0x18014A28E (wcscmp_0.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@@Z @ 0x180543C14 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenBase::s_LaunchImmersiveApp(
        const wchar_t *a1,
        const wchar_t *a2,
        __int64 a3,
        __int64 a4,
        IUnknown *punk,
        POINT pt,
        int a7)
{
  HRESULT v11; // ebx
  LPVOID v12; // rdi
  HMONITOR v13; // rax
  __int64 v14; // rsi
  HMONITOR v15; // rdi
  LPVOID v16; // rdi
  void *ppvOut; // [rsp+30h] [rbp-50h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v24[4]; // [rsp+60h] [rbp-20h] BYREF
  int v25; // [rsp+64h] [rbp-1Ch]
  _BYTE v26[4]; // [rsp+68h] [rbp-18h] BYREF
  _BYTE v27[4]; // [rsp+6Ch] [rbp-14h] BYREF
  _BYTE v28[8]; // [rsp+70h] [rbp-10h] BYREF
  _BYTE v29[8]; // [rsp+78h] [rbp-8h] BYREF

  if ( !wcscmp_0(a1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI") )
  {
    if ( !a2 || !*a2 )
      a2 = L"StartMode=Proactive&QuerySource=Tile";
    v11 = LaunchCortanaApp(a2, 0LL);
  }
  else
  {
    memset_0(&v23, 0, 0x28uLL);
    v25 = a7;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&ppvOut);
    if ( IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_LayoutPreferencesOnAppLaunch,
           &GUID_a2b8c352_914a_45ae_9f86_46236719c5c8,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v24);
      (*(void (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v26);
      (*(void (__fastcall **)(void *, _BYTE *, _BYTE *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, v27, v29);
      (*(void (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, v28);
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
    v11 = CoCreateInstance(
            &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
            0LL,
            0x404u,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            &ppv);
    if ( v11 >= 0 )
    {
      v12 = ppv;
      v22 = 0LL;
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
      v11 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
              v12,
              &SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              &v21);
      if ( v11 >= 0 )
      {
        v13 = MonitorFromPoint(pt, 1u);
        v14 = v21;
        v15 = v13;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        (*(void (__fastcall **)(__int64, HMONITOR, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, v15, &v22);
        v16 = ppv;
        pUnk = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pUnk);
        v11 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, IUnknown **))(*(_QWORD *)v16 + 24LL))(
                v16,
                &SID_SwitchController,
                &GUID_15328f88_3846_45be_ac4b_e083dca20ec2,
                &pUnk);
        if ( v11 >= 0 )
        {
          v23 = v22;
          CoAllowSetForegroundWindow(pUnk, 0LL);
          v11 = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, const wchar_t *, __int64, __int64 *))pUnk->__vftable[1].QueryInterface)(
                  pUnk,
                  a1,
                  a2,
                  a3,
                  &v23);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pUnk);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&ppvOut);
  }
  if ( v11 >= 0 )
  {
    UAFireEvent(&UAIID_APPLICATIONS, 0LL, a3, 0LL);
    if ( a4 )
      UAFireEvent(&UAIID_SHORTCUTS, 0LL, a4, 0LL);
  }
  return (unsigned int)v11;
}
