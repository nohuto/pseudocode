/*
 * XREFs of ??1?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCC50
 * Callers:
 *     _CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive_::_1_::dtor$0 @ 0x180166B4A (_CExecuteItemFromImmersiveApp--SetSiteAndInvokePointForImmersive_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CLauncherUIMode>::~ComPtr<CLauncherUIMode>(
        CWRLObjectWithGITSite **a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(a1, a2);
}
