/*
 * XREFs of GreGetSystemPaletteUse
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     CreateScreenPalette
 *     NtGdiGetSystemPaletteUse
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepGetSystemPaletteUse@@YAIAEAVXDCOBJ@@@Z
 */

__int64 __fastcall GreGetSystemPaletteUse(__int64 a1)
{
  unsigned int SystemPaletteUse; // ebx
  _QWORD v3[15]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v3, a1);
  SystemPaletteUse = 0;
  if ( v3[0] )
  {
    SystemPaletteUse = GrepGetSystemPaletteUse((struct XDCOBJ *)v3);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v3);
  return SystemPaletteUse;
}
