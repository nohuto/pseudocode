/*
 * XREFs of ?ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ
 *     ?PenAttached@PenSignalManagerTelemetry@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PenSignalManagerImpl::ReportPenAttached(PenSignalManagerImpl *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // r9d
  int v6; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  PenSignalManagerTelemetry::PenAttached((__int64)this);
  if ( anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled(v3, v2, v4, v5) )
  {
    v6 = PenSignalManagerImpl::EnsureInkWorkspaceManager((PenSignalManagerImpl *)((char *)this - 104));
    if ( v6 < 0 )
    {
      v7 = 139LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v6);
      return 0LL;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 80LL))(*((_QWORD *)this + 6));
    if ( v6 < 0 )
    {
      v7 = 140LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
