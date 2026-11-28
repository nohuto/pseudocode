/*
 * XREFs of ?MoveItemToNewDesktop@CAllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x1803851B0
 * Callers:
 *     ?MoveItemToNewDesktop@CAllUpViewController@@WCI@EAAXPEAUISwitchItem@@@Z @ 0x180156470 (-MoveItemToNewDesktop@CAllUpViewController@@WCI@EAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180382C74 (--$As@UIApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?SendMoveItemToNewDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@@Z @ 0x18038E190 (-SendMoveItemToNewDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@@Z.c)
 */

void __fastcall CAllUpViewController::MoveItemToNewDesktop(CAllUpViewController *this, struct ISwitchItem *a2)
{
  int v4; // eax
  _QWORD *v5; // rax
  int v6; // eax
  char v7; // bl
  volatile int *v8; // rdx
  __int64 v9; // rdi
  int v10; // eax
  struct ISwitchItem *v11; // rdx
  volatile int *v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v14; // [rsp+58h] [rbp+38h] BYREF
  __int64 v15; // [rsp+60h] [rbp+40h] BYREF
  __int64 v16; // [rsp+68h] [rbp+48h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v4 = (**(__int64 (__fastcall ***)(struct ISwitchItem *, GUID *, __int64 *))a2)(
         a2,
         &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
         &v15);
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v14);
    v6 = Microsoft::WRL::ComPtr<IApplicationView>::As<IApplicationView>(v5, &v16);
    if ( v6 >= 0 )
    {
      v7 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x100,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)v6);
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    if ( v7 )
    {
      v14 = 0LL;
      v9 = *((_QWORD *)this + 7);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v14, v8);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 80LL))(v9, &v14);
      if ( v10 >= 0 )
      {
        ViewHostTelemetry::SendMoveItemToNewDesktopTelemetry(a2, v11);
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 7) + 32LL))(
          *((_QWORD *)this + 7),
          v16,
          v14);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x103,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
          (const char *)(unsigned int)v10);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v14, v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFD,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
}
