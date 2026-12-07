/*
 * XREFs of ?PushBoundsDuringActivationRequested@UwpWindowWrapper@@UEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PushBoundsToAppView@UwpWindowWrapper@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 */

void __fastcall UwpWindowWrapper::PushBoundsDuringActivationRequested(__int64 a1, int a2)
{
  UwpWindowWrapper::PushBoundsToAppView(a1 - 24, a2);
}
