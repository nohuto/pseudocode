/*
 * XREFs of ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x18046C990
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Callback@UIPopupEventHandler@@V_lambda_199caba8e993c9a534117ee8d1fbb2f4_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_199caba8e993c9a534117ee8d1fbb2f4_@@@Z @ 0x18046AC7C (--$Callback@UIPopupEventHandler@@V_lambda_199caba8e993c9a534117ee8d1fbb2f4_@@@WRL@Microsoft@@YA-.c)
 *     ??$Callback@UIPopupEventHandler@@V_lambda_d8fff33cdc0de26f563a418292abd24d_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_d8fff33cdc0de26f563a418292abd24d_@@@Z @ 0x18046ACD4 (--$Callback@UIPopupEventHandler@@V_lambda_d8fff33cdc0de26f563a418292abd24d_@@@WRL@Microsoft@@YA-.c)
 *     _lambda_d8fff33cdc0de26f563a418292abd24d_::_lambda_d8fff33cdc0de26f563a418292abd24d_ @ 0x18046B20C (_lambda_d8fff33cdc0de26f563a418292abd24d_--_lambda_d8fff33cdc0de26f563a418292abd24d_.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x18046C7B4 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     WPP_SF_qqs @ 0x18046DF1C (WPP_SF_qqs.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x18046E3A0 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 */

void __fastcall CDataTransferBrokerCallbacks::OnWindowHosted(CDataTransferBrokerCallbacks *this, HWND a2)
{
  LPVOID v4; // rdi
  int v5; // r15d
  __int64 v6; // rax
  __int64 v7; // rax
  char *v8; // rax
  int v9; // edx
  int v10; // r8d
  __int64 v11; // [rsp+40h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-38h] BYREF
  __int128 v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v15[24]; // [rsp+68h] [rbp-18h] BYREF
  DWORD dwProcessId; // [rsp+C0h] [rbp+40h] BYREF
  void *v17; // [rsp+C8h] [rbp+48h] BYREF

  GetWindowThreadProcessId(a2, &dwProcessId);
  if ( dwProcessId )
  {
    ppv = 0LL;
    *((_DWORD *)this + 25) = dwProcessId;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv) >= 0 )
    {
      v11 = 0LL;
      v4 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      if ( (*(int (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
             v4,
             &SID_RunningShareManager,
             &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
             &v11) >= 0 )
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        v5 = AgileGitPtr::CopyLocal(
               (CDataTransferBrokerCallbacks *)((char *)this + 200),
               &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
               &v17);
        if ( v5 >= 0 )
        {
          v5 = AddRunningShareEntry(
                 (int)this + 184,
                 (int)this + 104,
                 *((_DWORD *)this + 24),
                 dwProcessId,
                 (__int64)a2,
                 (__int64)this + 200,
                 (__int64)this + 208,
                 (__int64)this + 216);
          if ( v5 >= 0 )
          {
            v13 = *(_OWORD *)((char *)this + 184);
            v6 = lambda_d8fff33cdc0de26f563a418292abd24d_::_lambda_d8fff33cdc0de26f563a418292abd24d_(
                   (__int64)v15,
                   &v13,
                   &v11);
            Microsoft::WRL::Callback<IPopupEventHandler,_lambda_d8fff33cdc0de26f563a418292abd24d_>(&v14, v6);
            if ( v14 )
              (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v17 + 168LL))(v17, v14);
            v7 = lambda_d8fff33cdc0de26f563a418292abd24d_::_lambda_d8fff33cdc0de26f563a418292abd24d_(
                   (__int64)v15,
                   &v13,
                   &v11);
            Microsoft::WRL::Callback<IPopupEventHandler,_lambda_199caba8e993c9a534117ee8d1fbb2f4_>(&v13, v7);
            if ( (_QWORD)v13 )
              (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v17 + 320LL))(v17, v13);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          }
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_q(Microsoft_Windows_Immersive_ShellHandle, &SharingManager_ActivateTarget_Stop, v5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      v8 = GuidRepA((const struct _GUID *)((char *)this + 184));
      WPP_SF_qqs(*((_QWORD *)WPP_GLOBAL_Control + 12), v9, v10, (_DWORD)this - 48, (char)a2, (__int64)v8);
    }
    *(GUID *)((char *)this + 184) = GUID_NULL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
}
