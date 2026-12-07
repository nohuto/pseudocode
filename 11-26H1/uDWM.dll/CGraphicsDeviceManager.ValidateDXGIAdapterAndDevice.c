/*
 * XREFs of ?ValidateDXGIAdapterAndDevice@CGraphicsDeviceManager@@QEAAJPEA_N@Z
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callees:
 *     ?CheckDXGIAdapter@CGraphicsDeviceManager@@IEAAJPEA_N@Z
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CGraphicsDeviceManager::ValidateDXGIAdapterAndDevice(wil::details **this, bool *a2, __int64 a3)
{
  int v4; // eax
  void *v5; // rdx
  unsigned int v6; // edi
  void *v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CGraphicsDeviceManager::CheckDXGIAdapter((CGraphicsDeviceManager *)this, a2, a3);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      264LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
  else
  {
    wil::details::ResetEvent(this[10], v5);
    wil::details::ResetEvent(this[11], v7);
    return 0LL;
  }
}
