/*
 * XREFs of ?OnRemoteDesktopConnected@CVirtualDesktopManager@@AEAAJPEAUIInspectable@@PEAUIRemoteDesktopConnectedEventArgs@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindDesktop@CVirtualDesktopManager@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopManager::OnRemoteDesktopConnected(
        CVirtualDesktopManager *this,
        struct IInspectable *a2,
        struct Windows::Internal::Shell::IRemoteDesktopConnectedEventArgs *a3)
{
  int v4; // eax
  int Desktop; // ebx
  __int64 v7; // rdx
  struct IVirtualDesktop *v8; // [rsp+20h] [rbp-20h] BYREF
  struct _GUID v9; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v9 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::IRemoteDesktopConnectedEventArgs *, struct _GUID *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v9);
  Desktop = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1713LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)Desktop;
  }
  v8 = 0LL;
  Desktop = CVirtualDesktopManager::FindDesktop((CVirtualDesktopManager *)((char *)this + 8), &v9, &v8);
  if ( Desktop < 0 )
  {
    v7 = 1715LL;
    goto LABEL_6;
  }
  Desktop = (*(__int64 (__fastcall **)(_QWORD, struct IVirtualDesktop *))(**((_QWORD **)this + 16) + 104LL))(
              *((_QWORD *)this + 16),
              v8);
  if ( Desktop < 0 )
  {
    v7 = 1716LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)Desktop);
    if ( v8 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v8);
    }
    return (unsigned int)Desktop;
  }
  if ( v8 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v8);
  }
  return 0LL;
}
