/*
 * XREFs of ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z
 *     ?PenDetached@PenSignalManagerTelemetry@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PenSignalManagerImpl::ReportPenDetached(PenSignalManagerImpl *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // r9d
  _QWORD *v6; // rax
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  PenSignalManagerImpl *v9; // rcx
  unsigned int v10; // ebx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v16; // [rsp+38h] [rbp+10h] BYREF

  PenSignalManagerTelemetry::PenDetached((__int64)this);
  if ( !anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled(v3, v2, v4, v5) )
  {
    return 0LL;
  }
  v6 = *(_QWORD **)this;
  v16 = 0;
  v7 = ((__int64 (__fastcall *)(PenSignalManagerImpl *, int *))v6[3])(this, &v16);
  v10 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      91LL,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v7);
    return v10;
  }
  if ( !v16 )
  {
    v12 = PenSignalManagerImpl::EnsureInkWorkspaceManager((PenSignalManagerImpl *)((char *)this - 104));
    if ( v12 >= 0 )
    {
      LOBYTE(v13) = 1;
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 56LL))(*((_QWORD *)this + 6), v13);
      if ( v12 >= 0 )
      {
        return 0LL;
      }
      v14 = 132LL;
    }
    else
    {
      v14 = 131LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v12);
    return 0LL;
  }
  PenSignalManagerImpl::LaunchFirstRunExperience(v9, v8);
  return 0LL;
}
