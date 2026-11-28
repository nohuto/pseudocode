/*
 * XREFs of ?SetAppWindow@CHostedApplicationActivationManager@@UEAAJJ@Z @ 0x180013B00
 * Callers:
 *     ?SetHostedAppWindow@CHostedApplicationActivationManager@@UEAAJPEAUHWND__@@@Z @ 0x180013410 (-SetHostedAppWindow@CHostedApplicationActivationManager@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180012004 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::SetAppWindow(CHostedApplicationActivationManager *this, int a2)
{
  HWND v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = (HWND)a2;
  v10 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
              (_QWORD *)this + 14,
              (__int64)&v10) < 0 )
  {
    SetWindowLongPtrW(v3, -8, *((_QWORD *)this + 10));
    if ( GetWindowLongPtrW(v3, -8) == *((_QWORD *)this + 10) )
      goto LABEL_3;
    v5 = -2147467259;
    v7 = 2147500037LL;
    v8 = 110LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\applicationhost\\applicationhost.cpp",
      (const char *)v7,
      -2);
    goto LABEL_4;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v10 + 88LL))(v10, v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = (unsigned int)v4;
    v8 = 105LL;
    goto LABEL_8;
  }
LABEL_3:
  v5 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v5;
}
