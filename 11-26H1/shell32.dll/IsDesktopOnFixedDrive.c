/*
 * XREFs of ?IsDesktopOnFixedDrive@@YA_NXZ
 * Callers:
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z
 *     ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z
 * Callees:
 *     ??R_lambda_f817a18e22896dc909003363f6c193cd_@@QEBA@XZ
 *     __security_check_cookie
 */

bool IsDesktopOnFixedDrive(void)
{
  bool *v1; // [rsp+20h] [rbp-28h] BYREF
  char v2; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v1 = (bool *)&v2;
  _lambda_f817a18e22896dc909003363f6c193cd_::operator()(&v1);
  return v2;
}
