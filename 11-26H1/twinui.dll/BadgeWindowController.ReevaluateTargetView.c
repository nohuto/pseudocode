/*
 * XREFs of ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ
 * Callers:
 *     ?MoveSizeEnd@BadgeWindowController@@UEAAXXZ
 *     ?OnForegroundLost@BadgeWindowController@@UEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindowController::ReevaluateTargetView(BadgeWindowController *this)
{
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, struct IApplicationView **); // rbx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IApplicationView *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v2 = *((_QWORD *)this + 4);
  v3 = *(int (__fastcall **)(__int64, struct IApplicationView **))(*(_QWORD *)v2 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  if ( v3(v2, &v6) >= 0 && v6 && BadgeWindowController::ShouldAttachToView(this, (struct IUnknown *)v6) )
  {
    v4 = BadgeWindowController::AttachToView(this, v6);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        526LL,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  else if ( BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    BadgeWindowController::DetachFromTargetView(this);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
}
