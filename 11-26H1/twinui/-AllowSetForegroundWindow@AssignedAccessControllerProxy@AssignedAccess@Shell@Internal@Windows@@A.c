/*
 * XREFs of ?AllowSetForegroundWindow@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJXZ @ 0x18015F864
 * Callers:
 *     ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAE@Z @ 0x1800C28E0 (-AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AllowSetForegroundWindow(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 24LL))(*((_QWORD *)this + 25));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFB,
    (int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
