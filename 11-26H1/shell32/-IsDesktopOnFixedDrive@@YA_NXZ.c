/*
 * XREFs of ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x1801A8A78
 * Callers:
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z @ 0x18000D7F0 (-Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1801A85B4 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 *     ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z @ 0x1805985EC (-LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosit.c)
 * Callees:
 *     ??R_lambda_f817a18e22896dc909003363f6c193cd_@@QEBA@XZ @ 0x1801A8AC4 (--R_lambda_f817a18e22896dc909003363f6c193cd_@@QEBA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char IsDesktopOnFixedDrive(void)
{
  char *v1; // [rsp+20h] [rbp-28h] BYREF
  char v2; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v1 = &v2;
  _lambda_f817a18e22896dc909003363f6c193cd_::operator()(&v1);
  return v2;
}
