/*
 * XREFs of FlRdmapReloadRegistryConfig
 * Callers:
 *     FlRdmaStart
 * Callees:
 *     FlRdmapIsVersionSupported
 *     McTemplateK0hhhhz_EtwWriteTransfer
 */

char FlRdmapReloadRegistryConfig()
{
  int ValueKey; // eax
  __int64 v1; // r8
  __int16 v2; // r9
  char v3; // r10
  const wchar_t *v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-20h]
  __int64 v7; // [rsp+20h] [rbp-20h]
  unsigned int v8; // [rsp+50h] [rbp+10h]
  PVOID P; // [rsp+58h] [rbp+18h] BYREF
  __int64 v10; // [rsp+60h] [rbp+20h] BYREF

  v10 = 0LL;
  P = 0LL;
  ValueKey = NetioOpenKey(
               (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
               0x80000000LL,
               (__int64)&v10);
  if ( ValueKey >= 0 )
  {
    LODWORD(v6) = 1735289926;
    ValueKey = NetioQueryValueKey(v10, (__int64)L"FlSupportedNdkpiVersionMajor", 4LL, 64LL, v6, (__int64)&P, 0LL);
    if ( ValueKey >= 0 )
    {
      LOWORD(v8) = *(_WORD *)P;
      ExFreePoolWithTag(P, 0);
      P = 0LL;
      LODWORD(v7) = 1735289926;
      ValueKey = NetioQueryValueKey(v10, (__int64)L"FlSupportedNdkpiVersionMinor", 4LL, 64LL, v7, (__int64)&P, 0LL);
      if ( ValueKey >= 0 )
      {
        HIWORD(v8) = *(_WORD *)P;
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        LOBYTE(ValueKey) = FlRdmapIsVersionSupported(
                             v8,
                             FlRdmapFlSupportedNdkpiVersion,
                             (unsigned int)FlRdmapFlConfiguredNdkpiVersion,
                             (unsigned __int16)FlRdmapFlConfiguredNdkpiVersion);
        if ( (_BYTE)ValueKey )
        {
          v1 = v8;
          FlRdmapFlConfiguredNdkpiVersion = v8;
        }
        if ( (unk_140236827 & 0x20) != 0 )
        {
          v4 = L"TRUE";
          if ( !(_BYTE)ValueKey )
          {
            v4 = L"FALSE";
          }
          LOBYTE(ValueKey) = McTemplateK0hhhhz_EtwWriteTransfer(
                               (__int64)v4,
                               (__int64)L"FALSE",
                               v1,
                               v2,
                               v3,
                               v1,
                               SBYTE2(FlRdmapFlConfiguredNdkpiVersion),
                               v4);
        }
      }
    }
  }
  if ( v10 )
  {
    LOBYTE(ValueKey) = NetioCloseKey((__int64)&v10);
  }
  return ValueKey;
}
