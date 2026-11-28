/*
 * XREFs of ?RuntimeClassInitialize@ShellPositionerProxy@@QEAAJPEAUIShellPositionerManager@@PEAUIApplicationView@@@Z @ 0x18007A884
 * Callers:
 *     ??$MakeAndInitialize@VShellPositionerProxy@@UIShellPositionerProxy@@AEAPEAUIShellPositionerManager@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellPositionerProxy@@AEAPEAUIShellPositionerManager@@AEAPEAUIApplicationView@@@Z @ 0x18007A5A0 (--$MakeAndInitialize@VShellPositionerProxy@@UIShellPositionerProxy@@AEAPEAUIShellPositionerManag.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ShellPositionerProxy::RuntimeClassInitialize(
        ShellPositionerProxy *this,
        struct IShellPositionerManager *a2,
        struct IApplicationView *a3)
{
  _QWORD *v3; // rsi
  __int64 v5; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (_QWORD *)((char *)this + 16);
  v5 = *((_QWORD *)this + 2);
  if ( v5 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v8 = (**(__int64 (__fastcall ***)(struct IShellPositionerManager *, GUID *, _QWORD *))a2)(
         a2,
         &GUID_f653a7c5_4df3_41d7_b4c3_cf03747de20c,
         v3);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xB,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\positionerproxy.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  else
  {
    Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((char *)this + 24, a3);
    return 0LL;
  }
}
