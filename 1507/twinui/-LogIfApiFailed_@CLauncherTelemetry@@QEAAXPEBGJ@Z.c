/*
 * XREFs of ?LogIfApiFailed_@CLauncherTelemetry@@QEAAXPEBGJ@Z @ 0x18028409C
 * Callers:
 *     ?PinAndCreateItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z @ 0x180284400 (-PinAndCreateItem@CAppsFolderItemState@@UEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1802B1264 (-_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$ApiFailed@AEAPEBGAEAJ@CLauncherTelemetry@@SAXAEAPEBGAEAJ@Z @ 0x180282E30 (--$ApiFailed@AEAPEBGAEAJ@CLauncherTelemetry@@SAXAEAPEBGAEAJ@Z.c)
 */

void __fastcall CLauncherTelemetry::LogIfApiFailed_(CLauncherTelemetry *this, const WCHAR *a2, int a3)
{
  LPCWSTR v3; // [rsp+38h] [rbp+10h] BYREF
  int v4; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 < 0 )
  {
    v4 = a3;
    v3 = a2;
    CLauncherTelemetry::ApiFailed<unsigned short const * &,long &>(&v3, &v4);
  }
}
