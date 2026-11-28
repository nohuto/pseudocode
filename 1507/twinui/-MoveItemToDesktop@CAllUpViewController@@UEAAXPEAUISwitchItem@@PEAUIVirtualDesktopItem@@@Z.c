/*
 * XREFs of ?MoveItemToDesktop@CAllUpViewController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x180385010
 * Callers:
 *     ?MoveItemToDesktop@CAllUpViewController@@WCI@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x180156460 (-MoveItemToDesktop@CAllUpViewController@@WCI@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180382C74 (--$As@UIApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x18038DF38 (-SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@.c)
 */

void __fastcall CAllUpViewController::MoveItemToDesktop(
        CAllUpViewController *this,
        struct ISwitchItem *a2,
        struct IVirtualDesktopItem *a3)
{
  int v6; // eax
  int v7; // eax
  _QWORD *v8; // rax
  int v9; // eax
  char v10; // bl
  struct IVirtualDesktopItem *v11; // r8
  __int64 v12; // rsi
  _QWORD *v13; // rbx
  volatile int *v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-10h] BYREF
  __int64 v16; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v18; // [rsp+68h] [rbp+38h] BYREF
  __int64 v19; // [rsp+78h] [rbp+48h] BYREF

  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v6 = (**(__int64 (__fastcall ***)(struct ISwitchItem *, GUID *, __int64 *))a2)(
         a2,
         &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
         &v19);
  if ( v6 >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v7 = (**(__int64 (__fastcall ***)(struct IVirtualDesktopItem *, GUID *, __int64 *))a3)(
           a3,
           &GUID_9bdd4180_28ad_4e83_8414_eec3e7207b6d,
           &v18);
    if ( v7 >= 0 )
    {
      v15 = 0LL;
      v8 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, &v16);
      v9 = Microsoft::WRL::ComPtr<IApplicationView>::As<IApplicationView>(v8, &v15);
      if ( v9 >= 0 )
      {
        v10 = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF1,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
          (const char *)(unsigned int)v9);
        v10 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      if ( v10 )
      {
        ViewHostTelemetry::SendMoveItemToDesktopTelemetry(a2, a3, v11);
        v12 = *((_QWORD *)this + 7);
        v13 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 72LL))(v18, &v16);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, v15, *v13);
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v16, v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEE,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xEB,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
}
