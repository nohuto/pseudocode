/*
 * XREFs of ReadPowerCurve
 * Callers:
 *     PopulateEnergyEstimationModel
 * Callees:
 *     __security_check_cookie
 *     GetRegistryDwordValueNoDefault
 *     RtlStringCchPrintfW
 *     RtlStringCopyWorkerW
 */

__int64 __fastcall ReadPowerCurve(unsigned __int8 a1, __int64 a2)
{
  NTSTATUS RegistryDwordValueNoDefault; // edx
  size_t *v4; // r8
  unsigned int v6; // esi
  _BYTE *v7; // rdi
  size_t cchToCopy; // [rsp+20h] [rbp-E0h]
  size_t cchToCopya; // [rsp+20h] [rbp-E0h]
  unsigned int v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+34h] [rbp-CCh] BYREF
  int v12; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszDest[192]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v14[192]; // [rsp+1C0h] [rbp+C0h] BYREF

  v11 = 0;
  v10 = 0;
  v12 = 0;
  LODWORD(cchToCopy) = a1;
  RegistryDwordValueNoDefault = RtlStringCchPrintfW(
                                  pszDest,
                                  0xC0uLL,
                                  L"%s\\EfficiencyClass\\%d\\PowerCurve",
                                  L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\CPU");
  if ( RegistryDwordValueNoDefault < 0 )
  {
    goto LABEL_5;
  }
  RegistryDwordValueNoDefault = GetRegistryDwordValueNoDefault(pszDest, L"PointCount", &v10);
  if ( RegistryDwordValueNoDefault < 0 )
  {
    goto LABEL_5;
  }
  if ( !v10 )
  {
    RegistryDwordValueNoDefault = STATUS_END_OF_FILE;
LABEL_5:
    *(_DWORD *)(a2 + 4) &= 0xFFFFFF01;
    *(_OWORD *)(a2 + 8) = 0LL;
    *(_OWORD *)(a2 + 24) = 0LL;
    return (unsigned int)RegistryDwordValueNoDefault;
  }
  if ( v10 > 8 )
  {
    RegistryDwordValueNoDefault = STATUS_BUFFER_OVERFLOW;
    goto LABEL_5;
  }
  RegistryDwordValueNoDefault = RtlStringCopyWorkerW(v14, 0xC0uLL, v4, pszDest, cchToCopy);
  if ( RegistryDwordValueNoDefault < 0 )
  {
    goto LABEL_5;
  }
  v6 = 0;
  v7 = (_BYTE *)(a2 + 8);
  while ( v6 < v10 )
  {
    LODWORD(cchToCopya) = v6;
    RegistryDwordValueNoDefault = RtlStringCchPrintfW(pszDest, 0xC0uLL, L"%s\\%d", v14, cchToCopya);
    if ( RegistryDwordValueNoDefault < 0 )
    {
      goto LABEL_5;
    }
    RegistryDwordValueNoDefault = GetRegistryDwordValueNoDefault(pszDest, L"FrequencyPercent", &v11);
    if ( RegistryDwordValueNoDefault < 0 )
    {
      goto LABEL_5;
    }
    *v7 = v11;
    RegistryDwordValueNoDefault = GetRegistryDwordValueNoDefault(pszDest, L"PowerEnvelope", &v12);
    if ( RegistryDwordValueNoDefault < 0 )
    {
      goto LABEL_5;
    }
    ++v6;
    *(_DWORD *)v7 = (v12 << 8) | (unsigned __int8)*(_DWORD *)v7;
    v7 += 4;
  }
  *(_DWORD *)(a2 + 4) = (2 * (v10 & 0x7F)) | *(_DWORD *)(a2 + 4) & 0xFFFFFF01;
  return (unsigned int)RegistryDwordValueNoDefault;
}
