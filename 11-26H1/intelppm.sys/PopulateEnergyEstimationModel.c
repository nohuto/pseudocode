/*
 * XREFs of PopulateEnergyEstimationModel
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     __security_check_cookie
 *     GetRegistryDwordValueNoDefault
 *     memset
 *     ProcLibTraceInvalidPowerCurve
 *     ReadEnergyEquation
 *     ReadPowerCurve
 *     RtlStringCchPrintfW
 */

NTSTATUS __fastcall PopulateEnergyEstimationModel(unsigned __int8 a1, int *a2)
{
  int v3; // edi
  int v4; // r8d
  unsigned int v5; // edx
  unsigned int i; // r9d
  unsigned int v7; // r11d
  unsigned int v8; // r10d
  unsigned int v9; // r10d
  NTSTATUS result; // eax
  int v11; // ecx
  int v12[4]; // [rsp+30h] [rbp-1A8h] BYREF
  wchar_t pszDest[192]; // [rsp+40h] [rbp-198h] BYREF

  v3 = a1;
  v12[0] = 0;
  memset(a2, 0, 0x100uLL);
  ReadEnergyEquation(v3, (__int64)a2);
  if ( (int)ReadPowerCurve(v3, (__int64)a2) >= 0 )
  {
    v4 = a2[1];
    v5 = (unsigned __int8)v4 >> 1;
    if ( (v4 & 0xFC) != 0 && (unsigned __int8)a2[v5 + 1] <= 0x64u && (unsigned int)a2[2] >> 8 <= 0x3E80 )
    {
      for ( i = 1; i < v5; ++i )
      {
        v7 = a2[i + 1];
        v8 = a2[i + 2];
        if ( (unsigned __int8)v8 <= (unsigned __int8)v7 )
        {
          goto LABEL_12;
        }
        v9 = v8 >> 8;
        if ( v9 < v7 >> 8 || v9 > 0x3E80 )
        {
          goto LABEL_12;
        }
      }
      a2[1] = v4 | 1;
    }
    else
    {
LABEL_12:
      ProcLibTraceInvalidPowerCurve(v3, v5, a2 + 2);
    }
  }
  result = RtlStringCchPrintfW(
             pszDest,
             0xC0uLL,
             L"%s\\EfficiencyClass\\%d",
             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\CPU",
             v3);
  if ( result < 0
    || (result = GetRegistryDwordValueNoDefault(pszDest, L"PowerEnvelope", v12), result < 0)
    || (v11 = v12[0], result = v12[0] - 1, (unsigned int)(v12[0] - 1) > 0x3E7F) )
  {
    v11 = 750;
  }
  *a2 = v11;
  return result;
}
