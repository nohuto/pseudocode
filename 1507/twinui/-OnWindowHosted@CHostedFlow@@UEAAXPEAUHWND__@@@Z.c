/*
 * XREFs of ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z @ 0x1801C4FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Callback@UIPopupEventHandler@@VCHostedFlow@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCHostedFlow@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1801C43B0 (--$Callback@UIPopupEventHandler@@VCHostedFlow@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-$ComPtr@U.c)
 */

void __fastcall CHostedFlow::OnWindowHosted(CHostedFlow *this, HWND a2)
{
  __int128 v3; // [rsp+20h] [rbp-20h] BYREF
  __int128 v4; // [rsp+30h] [rbp-10h] BYREF
  void *v5; // [rsp+70h] [rbp+30h] BYREF
  void *v6; // [rsp+80h] [rbp+40h] BYREF
  __int64 v7; // [rsp+88h] [rbp+48h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( (int)AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 56), &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v6) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 80LL))(v6);
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( (int)AgileGitPtr::CopyLocal((CHostedFlow *)((char *)this + 64), &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v5) >= 0 )
  {
    DWORD2(v3) = 0;
    *(_QWORD *)&v3 = CHostedFlow::_OnDestroyEvent;
    v4 = v3;
    Microsoft::WRL::Callback<IPopupEventHandler,CHostedFlow,IPopupWindow *>(&v3, (__int64)this - 24, &v4);
    if ( (_QWORD)v3 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v5 + 320LL))(v5, v3);
    DWORD2(v4) = 0;
    *(_QWORD *)&v4 = CHostedFlow::_OnDismissEvent;
    Microsoft::WRL::Callback<IPopupEventHandler,CHostedFlow,IPopupWindow *>(&v7, (__int64)this - 24, &v4);
    if ( v7 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v5 + 168LL))(v5, v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
