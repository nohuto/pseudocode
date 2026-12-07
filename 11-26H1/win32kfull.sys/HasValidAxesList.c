/*
 * XREFs of ?HasValidAxesList@@YA_NPEBU_IFIMETRICS@@@Z
 * Callers:
 *     ?bInit@PFEMEMOBJ@@QEAAHPEAVPFF@@KPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@2HPEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ?GetRealizationInfo@RFONTOBJ@@QEAA?AV?$ReturnValueTracer@H@@PEAUtagFONT_REALIZATION_INFO2@@@Z
 *     cjCopyFontDataW
 * Callees:
 *     Feature_2571864379__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall HasValidAxesList(const struct _IFIMETRICS *a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG cjIfiExtra; // r8d
  bool v4; // dl
  int v5; // eax

  IsEnabledDeviceUsageNoInline = Feature_2571864379__private_IsEnabledDeviceUsageNoInline();
  cjIfiExtra = a1->cjIfiExtra;
  v4 = 0;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( cjIfiExtra >= 0x14 )
    {
      v4 = a1[1].dpwszFaceName != 0;
    }
    LOBYTE(v5) = v4;
  }
  else
  {
    return cjIfiExtra > 0x10;
  }
  return v5;
}
