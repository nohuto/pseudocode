/*
 * XREFs of ?_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801CC908
 * Callers:
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x180013494 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18001F560 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AsWeak@VCHostedApplicationActivationManager@@@WRL@Microsoft@@YAJPEAVCHostedApplicationActivationManager@@PEAVWeakRef@01@@Z @ 0x1801CC5B0 (--$AsWeak@VCHostedApplicationActivationManager@@@WRL@Microsoft@@YAJPEAVCHostedApplicationActivat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHostedApplicationActivationManager::_CreateWindowFactory(
        CHostedApplicationActivationManager *this,
        struct IInspectable **a2)
{
  int Error; // ebx
  __int64 *v5; // rax
  char v7; // [rsp+80h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+40h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v9; // [rsp+90h] [rbp+48h] BYREF
  __int64 v10; // [rsp+98h] [rbp+50h] BYREF

  *a2 = 0LL;
  Error = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 20) + 32LL))(*((_QWORD *)this + 20), &v10);
  if ( Error >= 0 )
  {
    if ( (unsigned int)GetWindowBand(v10, &v7) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v9 = 0LL;
      ppv = &v9;
      v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&ppv);
      Error = Microsoft::WRL::AsWeak<CHostedApplicationActivationManager>(
                (__int64)this,
                (Microsoft::WRL::Details::WeakReferenceImpl **)v5);
      if ( Error >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        Error = CoCreateInstance(&CLSID_HostedWindowFactory, 0LL, 1u, &GUID_9dce39e2_e7d3_46bc_b1b8_1f0d0803da3d, &ppv);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(LPVOID, Microsoft::WRL::Details::WeakReferenceImpl *, char *, __int64, char *))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    v9,
                    (char *)this + 108,
                    v10,
                    (char *)this + 140);
          if ( Error >= 0 )
            Error = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IInspectable **))ppv)(
                      ppv,
                      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                      a2);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v9);
    }
  }
  return (unsigned int)Error;
}
