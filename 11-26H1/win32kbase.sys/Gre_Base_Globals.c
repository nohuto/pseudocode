/*
 * XREFs of Gre_Base_Globals
 * Callers:
 *     DrvSetDisplayConfigValidateParams
 * Callees:
 *     <none>
 */

__int64 __fastcall Gre_Base_Globals(__int64 a1)
{
  return *(_QWORD *)(W32GetSessionState(a1) + 88);
}
