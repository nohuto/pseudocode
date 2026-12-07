/*
 * XREFs of ??I?$SGPTPgTouchPadParameters@UtagTOUCHPAD_PARAMETERS_INTERNAL@@@@QEBAPEAUtagTOUCHPAD_PARAMETERS_INTERNAL@@XZ
 * Callers:
 *     UnpackTouchpadSettings
 * Callees:
 *     <none>
 */

__int64 __fastcall SGPTPgTouchPadParameters<tagTOUCHPAD_PARAMETERS_INTERNAL>::operator&(__int64 a1, __int64 a2)
{
  return W32GetUserSessionState(a1, a2) + 17800;
}
