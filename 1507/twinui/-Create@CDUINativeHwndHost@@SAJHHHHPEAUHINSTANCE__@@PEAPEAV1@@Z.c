/*
 * XREFs of ?Create@CDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z @ 0x180504790
 * Callers:
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x18050532C (-Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDUINativeHwndHost::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        HINSTANCE a5,
        struct CDUINativeHwndHost **a6)
{
  struct CDUINativeHwndHost **v6; // rsi
  DirectUI::NativeHWNDHost *v7; // rax
  DirectUI::NativeHWNDHost *v8; // rbx
  HINSTANCE v9; // rcx
  int v10; // edi
  HWND HWND; // rax
  int pvAttribute; // [rsp+98h] [rbp+20h] BYREF

  pvAttribute = a4;
  v6 = a6;
  *a6 = 0LL;
  v7 = (DirectUI::NativeHWNDHost *)DirectUI::AccHAllocAndZero((DirectUI *)0x38);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::NativeHWNDHost::NativeHWNDHost(v7);
    v9 = a5;
    *((_QWORD *)v8 + 6) = 0LL;
    *(_QWORD *)v8 = &CDUINativeHwndHost::`vftable';
    v10 = DirectUI::NativeHWNDHost::Initialize(v8, 0LL, 0LL, 0LL, 0LL, 50, 60, 0, 0, 134742024, 0x80000000, v9, 0x16u);
    if ( v10 < 0 )
    {
      DirectUI::NativeHWNDHost::Destroy(v8);
    }
    else
    {
      *v6 = v8;
      pvAttribute = 1;
      HWND = DirectUI::NativeHWNDHost::GetHWND(v8);
      DwmSetWindowAttribute(HWND, 0xCu, &pvAttribute, 4u);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
