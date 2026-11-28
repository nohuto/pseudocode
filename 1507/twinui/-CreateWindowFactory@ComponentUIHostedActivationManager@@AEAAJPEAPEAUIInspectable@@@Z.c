/*
 * XREFs of ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1803E3408
 * Callers:
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803E3C90 (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18001F560 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AsWeak@VComponentUIHostedActivationManager@@@WRL@Microsoft@@YAJPEAVComponentUIHostedActivationManager@@PEAVWeakRef@01@@Z @ 0x1803E1D94 (--$AsWeak@VComponentUIHostedActivationManager@@@WRL@Microsoft@@YAJPEAVComponentUIHostedActivatio.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedActivationManager::CreateWindowFactory(
        ComponentUIHostedActivationManager *this,
        struct IInspectable **a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  __int64 *v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  _QWORD v10[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v13; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl **v14; // [rsp+88h] [rbp+48h] BYREF

  v10[1] = -2LL;
  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_HostedWindowFactory, 0LL, 1u, &GUID_9dce39e2_e7d3_46bc_b1b8_1f0d0803da3d, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    v14 = &v13;
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v14);
    v7 = Microsoft::WRL::AsWeak<ComponentUIHostedActivationManager>(
           (__int64)this,
           (Microsoft::WRL::Details::WeakReferenceImpl **)v6);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 42) + 32LL))(*((_QWORD *)this + 42), v10);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(LPVOID, Microsoft::WRL::Details::WeakReferenceImpl *, char *, _QWORD, GUID *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v13,
               (char *)this + 128,
               v10[0],
               &GUID_NULL);
        v5 = v7;
        if ( v7 >= 0 )
        {
          v7 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IInspectable **))ppv)(
                 ppv,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a2);
          v5 = v7;
          if ( v7 >= 0 )
          {
            v5 = 0;
            goto LABEL_13;
          }
          v8 = 141LL;
        }
        else
        {
          v8 = 140LL;
        }
      }
      else
      {
        v8 = 139LL;
      }
    }
    else
    {
      v8 = 137LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v7);
LABEL_13:
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v13);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x86,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v5;
}
