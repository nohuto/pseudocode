/*
 * XREFs of ?HasValidDesignVector@@YA_NPEBU_IFIMETRICS@@@Z
 * Callers:
 *     ?dpNtmi@PFEOBJ@@QEAAKXZ
 *     ?IsVariableFont@@YA_NPEAU_IFIMETRICS@@@Z
 *     cjCopyFontDataW
 *     vIFIMetricsToEnumLogFontExDvW
 * Callees:
 *     Feature_2571864379__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall HasValidDesignVector(const struct _IFIMETRICS *a1)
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
    if ( cjIfiExtra >= 0x10 )
    {
      v4 = a1[1].dpwszStyleName != 0;
    }
    LOBYTE(v5) = v4;
  }
  else
  {
    return cjIfiExtra > 0xC;
  }
  return v5;
}
