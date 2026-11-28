/*
 * XREFs of ?DesktopChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1804ED770
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_b99d00c0eef972cadb0f690ebd6ee5c5_::operator() @ 0x1804ED5F0 (_lambda_b99d00c0eef972cadb0f690ebd6ee5c5_--operator().c)
 */

__int64 __fastcall CVirtualDesktopForegroundPolicy::DesktopChanged(
        CVirtualDesktopForegroundPolicy *this,
        struct IVirtualDesktop *a2)
{
  unsigned int v2; // esi
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  int v7; // ebx
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // r15d
  CEnumerableObjectCollection *v13; // rdi
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v19[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]
  unsigned int v21; // [rsp+80h] [rbp+38h] BYREF
  struct IVirtualDesktop *v22; // [rsp+88h] [rbp+40h] BYREF
  __int64 v23; // [rsp+90h] [rbp+48h] BYREF
  CEnumerableObjectCollection *v24; // [rsp+98h] [rbp+50h] BYREF

  v22 = a2;
  v2 = 0;
  if ( !*((_QWORD *)this + 5) )
  {
    v4 = -2147417848;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)0x80010108LL);
    return v4;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 32LL))(*((_QWORD *)this + 4)) )
  {
    v5 = *((_QWORD *)this + 5);
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 72LL))(v5, &v23);
    v7 = v6;
    if ( v6 == -2147023728 )
    {
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      return v2;
    }
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2E,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
        (const char *)(unsigned int)v6);
      v2 = v7;
      goto LABEL_8;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, struct IVirtualDesktop *))(**((_QWORD **)this + 3) + 24LL))(
           *((_QWORD *)this + 3),
           v23,
           v22) )
    {
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
  v9 = *((_QWORD *)this + 5);
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
  v10 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v9 + 24LL))(v9, &v24);
  v4 = v10;
  if ( v10 < 0 )
  {
    v11 = 51LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_29;
  }
  v10 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v24 + 24LL))(v24, &v21);
  v4 = v10;
  if ( v10 < 0 )
  {
    v11 = 54LL;
    goto LABEL_14;
  }
  v18 = 0LL;
  v12 = 0;
  v19[1] = &v22;
  v19[0] = this;
  v19[2] = &v18;
  if ( !v21 )
    goto LABEL_25;
  do
  {
    v13 = v24;
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v14 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
            v13,
            v12,
            &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
            &v23);
    if ( v14 >= 0 )
    {
      v14 = lambda_b99d00c0eef972cadb0f690ebd6ee5c5_::operator()(v19, v23);
      if ( v14 >= 0 )
        goto LABEL_21;
      v15 = 89LL;
    }
    else
    {
      v15 = 87LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)(unsigned int)v14);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    ++v12;
  }
  while ( v12 < v21 );
  if ( v18 )
  {
    v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
    v4 = v16;
    if ( v16 < 0 )
    {
      v17 = 99LL;
      goto LABEL_27;
    }
    goto LABEL_28;
  }
LABEL_25:
  v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4));
  v4 = v16;
  if ( v16 < 0 )
  {
    v17 = 95LL;
LABEL_27:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)(unsigned int)v16);
  }
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_29:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v24);
  return v4;
}
