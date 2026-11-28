/*
 * XREFs of ?GetRootSwitchableOwnerOrSelf@ApplicationViewHelpers@@YAXPEAUIApplicationView@@PEAPEAU2@@Z @ 0x18024255C
 * Callers:
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1804BE5C8 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1804BF5C0 (-HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall ApplicationViewHelpers::GetRootSwitchableOwnerOrSelf(
        ApplicationViewHelpers *this,
        struct IApplicationView *a2,
        struct IApplicationView **a3)
{
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*(int (__fastcall **)(ApplicationViewHelpers *, struct IApplicationView *, struct IApplicationView **))(*(_QWORD *)this + 336LL))(
         this,
         a2,
         a3) < 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, struct IApplicationView *))this)(
           this,
           &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
           a2);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD4,
        (__int64)"shell\\twinui\\common\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v5);
  }
}
