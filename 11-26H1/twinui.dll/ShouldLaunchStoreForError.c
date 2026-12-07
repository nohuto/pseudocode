/*
 * XREFs of ?ShouldLaunchStoreForError@@YA_NJ@Z
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall ShouldLaunchStoreForError(int a1)
{
  return a1 == -2147009284 || a1 == -2147217664 || a1 == -2147217656;
}
