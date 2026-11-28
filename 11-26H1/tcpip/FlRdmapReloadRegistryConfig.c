/*
 * XREFs of FlRdmapReloadRegistryConfig @ 0x1401B4B50
 * Callers:
 *     FlRdmaStart @ 0x1401B4140 (FlRdmaStart.c)
 * Callees:
 *     FlRdmapIsVersionSupported @ 0x1401B4B2C (FlRdmapIsVersionSupported.c)
 *     McTemplateK0hhhhz_EtwWriteTransfer @ 0x1401B4CF0 (McTemplateK0hhhhz_EtwWriteTransfer.c)
 */

char FlRdmapReloadRegistryConfig()
{
  int ValueKey; // eax
  int v1; // r8d
  int v2; // r9d
  char v3; // r10
  const wchar_t *v4; // rcx
  int v6; // [rsp+50h] [rbp+10h]
  __int64 v7; // [rsp+60h] [rbp+20h] BYREF

  v7 = 0LL;
  ValueKey = NetioOpenKey(
               L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
               0x80000000LL,
               &v7);
  if ( ValueKey >= 0 )
  {
    ValueKey = NetioQueryValueKey(v7, L"FlSupportedNdkpiVersionMajor", 4LL);
    if ( ValueKey >= 0 )
    {
      LOWORD(v6) = MEMORY[0];
      ExFreePoolWithTag(0LL, 0);
      ValueKey = NetioQueryValueKey(v7, L"FlSupportedNdkpiVersionMinor", 4LL);
      if ( ValueKey >= 0 )
      {
        HIWORD(v6) = MEMORY[0];
        ExFreePoolWithTag(0LL, 0);
        LOBYTE(ValueKey) = FlRdmapIsVersionSupported(v6, FlRdmapFlSupportedNdkpiVersion);
        if ( (_BYTE)ValueKey )
        {
          v1 = v6;
          FlRdmapFlConfiguredNdkpiVersion = v6;
        }
        if ( (byte_140236827 & 0x20) != 0 )
        {
          v4 = L"TRUE";
          if ( !(_BYTE)ValueKey )
            v4 = L"FALSE";
          LOBYTE(ValueKey) = McTemplateK0hhhhz_EtwWriteTransfer(
                               (_DWORD)v4,
                               (unsigned int)L"FALSE",
                               v1,
                               v2,
                               v3,
                               v1,
                               SBYTE2(FlRdmapFlConfiguredNdkpiVersion),
                               (__int64)v4);
        }
      }
    }
  }
  if ( v7 )
    LOBYTE(ValueKey) = NetioCloseKey(&v7);
  return ValueKey;
}
