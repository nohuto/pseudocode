/*
 * XREFs of ?SetTransparent@AccessibilityExperienceManager@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@GazeUITraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreationThreadDispatcher::RunAsync__lambda_c5cfc79ba3595fd84397ecfb6e3bb3cd___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AccessibilityExperienceManager::SetTransparent(AccessibilityExperienceManager *this, int a2)
{
  char *v4; // r15
  bool v5; // bl
  bool v6; // si
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(__int64, __int64 *); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  LONG WindowLongW; // r8d
  unsigned int v16; // eax
  LONG v17; // r8d
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  const wchar_t *v20; // [rsp+58h] [rbp-18h] BYREF
  int v21[4]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  HWND hWnd; // [rsp+A0h] [rbp+30h] BYREF
  bool v24; // [rsp+B0h] [rbp+40h] BYREF
  int v25; // [rsp+B8h] [rbp+48h] BYREF

  v19 = 0LL;
  v4 = (char *)this - 144;
  v5 = *((_QWORD *)this + 29) != 0LL;
  v6 = *((_QWORD *)this + 33) != 0LL;
  v7 = GazeUITraceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v7 > 5u )
  {
    v25 = a2;
    LOBYTE(hWnd) = v6;
    v24 = v5;
    v20 = (const wchar_t *)"AccessibilityExperienceManager::SetTransparent - Triggered";
    *(_QWORD *)v21 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      (__int64)v7,
      byte_18085DAC5,
      v8,
      v9,
      (__int64)v21,
      &v20,
      (__int64)&v24,
      (__int64)&hWnd,
      (__int64)&v25);
  }
  v10 = *((_QWORD *)this + 29);
  if ( !v10 )
  {
    goto LABEL_12;
  }
  hWnd = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v12 = v11(v10, &v19);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v19 + 24LL))(v19, &hWnd);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 445LL;
      goto LABEL_8;
    }
    WindowLongW = GetWindowLongW(hWnd, -20);
    v16 = WindowLongW & 0xFFF7FFDF;
    v17 = WindowLongW | 0x80020;
    if ( !a2 )
    {
      v17 = v16;
    }
    SetWindowLongW(hWnd, -20, v17);
    *(_QWORD *)v21 = v4;
    v21[2] = a2;
    CreationThreadDispatcher::RunAsync__lambda_c5cfc79ba3595fd84397ecfb6e3bb3cd___(*((volatile int **)this + 18), v21);
LABEL_12:
    v13 = -2147467259;
    goto LABEL_13;
  }
  v14 = 444LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
    (const char *)(unsigned int)v12);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v13;
}
