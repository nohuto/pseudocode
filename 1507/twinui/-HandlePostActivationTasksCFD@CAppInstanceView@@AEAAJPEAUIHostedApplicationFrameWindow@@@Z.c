/*
 * XREFs of ?HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z @ 0x1803DC994
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x1803DFCFC (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18001F560 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z @ 0x1803D57EC (--$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::HandlePostActivationTasksCFD(
        CAppInstanceView *this,
        struct IHostedApplicationFrameWindow *a2)
{
  _QWORD *v4; // r15
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::Details::WeakReferenceImpl *v13; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl **v14; // [rsp+58h] [rbp+10h] BYREF

  v4 = (_QWORD *)((char *)this + 304);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
  v5 = (**(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, _QWORD *))a2)(
         a2,
         &GUID_c8714c20_28b9_4b6c_9ca5_a06b312eb6df,
         v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 40);
    v5 = (**(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, char *))a2)(
           a2,
           &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
           (char *)this + 320);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 1788LL;
      goto LABEL_3;
    }
    v13 = 0LL;
    v14 = &v13;
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v14);
    v9 = Microsoft::WRL::AsWeak<CAppInstanceView>((__int64)this, (Microsoft::WRL::Details::WeakReferenceImpl **)v8);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, Microsoft::WRL::Details::WeakReferenceImpl *))(*(_QWORD *)*v4 + 128LL))(
             *v4,
             v13);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v6 = 0;
        goto LABEL_12;
      }
      v10 = 1792LL;
    }
    else
    {
      v10 = 1791LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)v9);
LABEL_12:
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v13);
    return v6;
  }
  v7 = 1787LL;
LABEL_3:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
