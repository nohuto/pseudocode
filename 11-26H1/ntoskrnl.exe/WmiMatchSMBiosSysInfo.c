/*
 * XREFs of WmiMatchSMBiosSysInfo
 * Callers:
 *     <none>
 * Callees:
 *     WmipCheckSMBiosSysInfoString
 *     WmipReadSMBiosSysInfo
 */

__int64 __fastcall WmiMatchSMBiosSysInfo(__int64 a1, __int64 a2, PCSZ *a3, int a4)
{
  unsigned int v4; // edi

  v4 = 0;
  if ( a4 == 2
    && *a3
    && a3[1]
    && (WmipSysInfoStringCached || (int)WmipReadSMBiosSysInfo() >= 0)
    && WmipCheckSMBiosSysInfoString(*a3, (PCWCH *)&WmipSysInfoManufacturerStr)
    && WmipCheckSMBiosSysInfoString(a3[1], (PCWCH *)&WmipSysInfoProductNameStr) )
  {
    return 2;
  }
  return v4;
}
