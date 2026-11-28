/*
 * XREFs of ?_EnsureBarricadePage@CAppInstanceView@@AEAAJXZ @ 0x1803E0240
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1803DA270 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC (-InternalRelease@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCBarricadePage@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBarricadePage@@@12@XZ @ 0x1803D59C4 (--$Make@VCBarricadePage@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCBarricadePage@@@12@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::_EnsureBarricadePage(CAppInstanceView *this)
{
  CBarricadePage **v2; // rax
  CBarricadePage *v3; // rdi
  CBarricadePage *v4; // r14
  int v5; // r14d
  CBarricadePage *v6; // r12
  __int64 v7; // r15
  __int64 v8; // r15
  CBarricadePage *v10; // [rsp+68h] [rbp+38h] BYREF
  CBarricadePage *v11; // [rsp+70h] [rbp+40h] BYREF

  v2 = Microsoft::WRL::Details::Make<CBarricadePage>(&v10);
  v3 = *v2;
  v11 = *v2;
  *v2 = 0LL;
  v4 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(CBarricadePage *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( v3 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v5 = (**(__int64 (__fastcall ***)(CBarricadePage *, GUID *, CBarricadePage **))v3)(
           v3,
           &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
           &v10);
    if ( v5 >= 0 )
    {
      v6 = v10;
      v10 = 0LL;
      v7 = *((_QWORD *)this + 40);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 16LL))(*((_QWORD *)this + 40));
      *((_QWORD *)this + 40) = v6;
      v11 = 0LL;
      v8 = *((_QWORD *)this + 39);
      if ( v8 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 16LL))(*((_QWORD *)this + 39));
      *((_QWORD *)this + 39) = v3;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v5;
}
