/*
 * XREFs of ?RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x1800AB9C4
 * Callers:
 *     ??$MakeAndInitialize@VAltEscHotkeyHandler@@V1@AEAPEAUIWeakReference@WeakReference@@@Details@WRL@Microsoft@@YAJPEAPEAVAltEscHotkeyHandler@@AEAPEAUIWeakReference@WeakReference@@@Z @ 0x1800AB72C (--$MakeAndInitialize@VAltEscHotkeyHandler@@V1@AEAPEAUIWeakReference@WeakReference@@@Details@WRL@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800ABBA4 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall AltEscHotkeyHandler::RuntimeClassInitialize(AltEscHotkeyHandler *this, struct IWeakReference *a2)
{
  __int64 v3; // rax
  HWND v4; // rsi
  HWND v5; // rbp
  const char *v6; // r9
  DWORD LastError; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=((char *)this + 64, a2);
  v3 = SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, -3LL, 0LL, 0LL, 0LL, (char *)this + 40);
  *((_QWORD *)this + 6) = v3;
  v4 = (HWND)v3;
  v5 = (HWND)*((_QWORD *)this + 7);
  if ( v5 )
  {
    LastError = GetLastError();
    DestroyWindow(v5);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 7) = v4;
  if ( v4 )
  {
    if ( RegisterHotKey(v4, 57, 1u, 0x1Bu) )
    {
      if ( RegisterHotKey(*((HWND *)this + 7), 58, 5u, 0x1Bu) )
        return 0LL;
      v9 = 57LL;
    }
    else
    {
      v9 = 56LL;
    }
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v9,
             (unsigned int)"shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp",
             v6);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x37,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
