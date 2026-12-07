/*
 * XREFs of ?EnsureClientAreaVisualProxy@CWindowData@@QEAAJXZ
 * Callers:
 *     ?CreateSprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ForceConnectClientNode@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?CreateVisualProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInterpolationMode@CVisualProxy@@QEAAJW4Enum@MilBitmapInterpolationMode@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowData::EnsureClientAreaVisualProxy(CWindowData *this)
{
  struct CVisualProxy **v1; // rdi
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // r9
  unsigned int v6; // ebx
  int VisualProxyFromSharedHandle; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE hObject; // [rsp+30h] [rbp+8h] BYREF

  v1 = (struct CVisualProxy **)((char *)this + 144);
  if ( *((_QWORD *)this + 18) )
  {
    return 0LL;
  }
  hObject = 0LL;
  v2 = (__int64 *)*((_QWORD *)this + 3);
  v3 = *v2;
  hObject = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, HANDLE *))(v3 + 304))(v2, &hObject);
  v6 = v4;
  if ( v4 < 0 )
  {
    v9 = 464LL;
  }
  else
  {
    VisualProxyFromSharedHandle = CCompositor::CreateVisualProxyFromSharedHandle(
                                    *((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6),
                                    (__int64)hObject,
                                    v1,
                                    v5);
    v6 = VisualProxyFromSharedHandle;
    if ( VisualProxyFromSharedHandle < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        466LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
        (const char *)(unsigned int)VisualProxyFromSharedHandle);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(hObject);
      }
      return v6;
    }
    v4 = CVisualProxy::SetInterpolationMode((__int64)*v1, 0xFFFFFFFFLL);
    v6 = v4;
    if ( v4 >= 0 )
    {
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(hObject);
      }
      return 0LL;
    }
    v9 = 471LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
    (const char *)(unsigned int)v4);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
  return v6;
}
