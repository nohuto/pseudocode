/*
 * XREFs of _lambda_5bb18fdb6316d5e20d7102cc8ce62911_::operator() @ 0x1804D3334
 * Callers:
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1800FA42C (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800B0410 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800FE188 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     SHMapWindowRects @ 0x1801AF6AC (SHMapWindowRects.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_5bb18fdb6316d5e20d7102cc8ce62911_::operator()(unsigned __int16 *a1)
{
  __int64 v2; // rsi
  char *v3; // rax
  _DWORD *v4; // rdi
  char *v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rsi
  int DpiForMonitor; // eax
  __int64 v10; // rcx
  int v11; // eax
  int WindowDPI; // [rsp+28h] [rbp-28h] BYREF
  void *v14; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( *(_DWORD *)(*(_QWORD *)a1 + 296LL) > 1u || IsBiDiLocalizedSystemEx(a1) )
    SHMapWindowRects(0LL, **((HWND **)a1 + 1), **((_QWORD **)a1 + 2), *(_DWORD *)(*(_QWORD *)a1 + 296LL));
  v2 = *(unsigned int *)(*(_QWORD *)a1 + 296LL);
  v3 = (char *)CoTaskMemAlloc(24 * v2);
  v4 = v3;
  if ( v3 )
  {
    v5 = &v3[24 * v2];
    if ( (_DWORD)v2 )
    {
      do
      {
        *(_OWORD *)v3 = 0LL;
        *((_QWORD *)v3 + 2) = 0LL;
        v3 += 24;
      }
      while ( v3 != v5 );
    }
  }
  if ( v4 )
  {
    v7 = *(_QWORD *)a1;
    if ( *(_DWORD *)(*(_QWORD *)a1 + 296LL) )
    {
      v8 = 0LL;
      while ( 1 )
      {
        WindowDPI = 0;
        v15 = 0;
        DpiForMonitor = GetDpiForMonitor(*(_QWORD *)(v7 + 8 * v8 + 304), 0LL, &WindowDPI, &v15);
        if ( DpiForMonitor < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA0A,
            (int)"shell\\shell32\\unicpp\\desktop.cpp",
            (const char *)(unsigned int)DpiForMonitor);
        if ( !WindowDPI )
        {
          WindowDPI = GetWindowDPI(*(_QWORD *)(*(_QWORD *)a1 + 152LL));
          if ( !WindowDPI )
            break;
        }
        v10 = 3 * v8;
        *(_OWORD *)&v4[2 * v10] = *(_OWORD *)(**((_QWORD **)a1 + 2) + 16LL * (unsigned int)v8);
        v4[2 * v10 + 4] = WindowDPI;
        v4[2 * v10 + 5] = v8 == 0;
        v8 = (unsigned int)(v8 + 1);
        v7 = *(_QWORD *)a1;
        if ( (unsigned int)v8 >= *(_DWORD *)(*(_QWORD *)a1 + 296LL) )
          goto LABEL_16;
      }
      v6 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA10,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)0x8000FFFFLL);
    }
    else
    {
LABEL_16:
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      if ( (int)IUnknown_QueryObject(
                  *(struct IUnknown **)(*(_QWORD *)a1 + 160LL),
                  &OID_ListControl,
                  &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
                  &v14) < 0
        || (v11 = (*(__int64 (__fastcall **)(void *, _DWORD *, _QWORD))(*(_QWORD *)v14 + 24LL))(
                    v14,
                    v4,
                    *(unsigned int *)(*(_QWORD *)a1 + 296LL)),
            v6 = v11,
            v11 >= 0) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA1D,
          (int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
    }
    CoTaskMemFree(v4);
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA04,
      (int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)0x8007000ELL);
  }
  return v6;
}
