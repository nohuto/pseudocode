/*
 * XREFs of ?_UpdateDesktopThumbnailWindows@CVirtualDesktopItemElement@@IEAAJXZ @ 0x18039D608
 * Callers:
 *     ?FilterChanged@CVirtualDesktopItemElement@@UEAAJXZ @ 0x18038FD30 (-FilterChanged@CVirtualDesktopItemElement@@UEAAJXZ.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x18039CDD0 (-_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::_UpdateDesktopThumbnailWindows(CVirtualDesktopItemElement *this)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rsi
  _QWORD *v5; // rax
  volatile int *v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  int v11[2]; // [rsp+38h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  __int64 v13; // [rsp+48h] [rbp-28h]
  LPVOID v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp-10h]
  __int64 v17; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v19; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+40h] BYREF

  if ( *((_QWORD *)this + 108) )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 97))(
           *((_QWORD *)this + 97),
           &GUID_9bdd4180_28ad_4e83_8414_eec3e7207b6d,
           &v20);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x121,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
        (const char *)(unsigned int)v2);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      return (unsigned int)v3;
    }
    v4 = *((_QWORD *)this + 99);
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    pv = 0LL;
    *(_QWORD *)v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 72LL))(v20, &v21);
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *, LPVOID *))(*(_QWORD *)v4 + 24LL))(v4, *v5, &v14, &pv);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v21, v6);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x125,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
        (const char *)(unsigned int)v3);
LABEL_11:
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      *(_QWORD *)v11 = 0LL;
      v13 = 0LL;
      if ( v14 )
      {
        CoTaskMemFree(v14);
        v14 = 0LL;
      }
      v15 = 0LL;
      v17 = 0LL;
      goto LABEL_16;
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 108))(
           *((_QWORD *)this + 108),
           &GUID_7814dccf_97c7_4f4f_8fc2_a3c6c8107597,
           &v19);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = 295LL;
LABEL_10:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_11;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, LPVOID, int))(*(_QWORD *)v19 + 24LL))(
           v19,
           v14,
           (unsigned int)v15,
           pv,
           v11[0]);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = 300LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    *(_QWORD *)v11 = 0LL;
    v13 = 0LL;
    if ( v14 )
    {
      CoTaskMemFree(v14);
      v14 = 0LL;
    }
    v15 = 0LL;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  return 0LL;
}
