/*
 * XREFs of PciQueryDeviceID @ 0x14009C3DC
 * Callers:
 *     PciFindRecoveryListEntry @ 0x14009B5BC (PciFindRecoveryListEntry.c)
 *     PciQueryDeviceInstanceId @ 0x14009B6CC (PciQueryDeviceInstanceId.c)
 *     PciDevice_QueryId @ 0x14009B720 (PciDevice_QueryId.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x140018B60 (RtlStringCbPrintfExW.c)
 */

NTSTATUS __fastcall PciQueryDeviceID(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  const wchar_t *v3; // r10
  size_t v4; // rdi
  int v6; // r9d
  int v8; // r9d
  NTSTATUS result; // eax
  int v10; // eax
  int v11; // [rsp+38h] [rbp-30h]
  int v12; // [rsp+40h] [rbp-28h]
  int v13; // [rsp+48h] [rbp-20h]
  int v14; // [rsp+50h] [rbp-18h]
  size_t pcbRemaining; // [rsp+70h] [rbp+8h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+78h] [rbp+10h] BYREF

  ppszDestEnd = a2;
  v3 = L"PCI";
  v4 = (unsigned int)*a3;
  v6 = *(unsigned __int16 *)(a1 + 50) << 16;
  pcbRemaining = 0LL;
  v8 = *(unsigned __int16 *)(a1 + 48) | v6;
  if ( (*(_BYTE *)(a1 + 1712) & 8) == 0 )
    v3 = *(const wchar_t **)(a1 + 2336);
  v14 = *(unsigned __int8 *)(a1 + 44);
  v13 = v8;
  v12 = *(unsigned __int16 *)(a1 + 42);
  v11 = *(unsigned __int16 *)(a1 + 40);
  result = RtlStringCbPrintfExW(
             a2,
             v4,
             &ppszDestEnd,
             &pcbRemaining,
             0,
             L"%s\\VEN_%04X&DEV_%04X&SUBSYS_%08X&REV_%02X",
             v3,
             v11,
             v12,
             v13,
             v14);
  if ( result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 45) == 12 && *(_BYTE *)(a1 + 46) == 3 && *(_BYTE *)(a1 + 47) == 64 )
    {
      v10 = pcbRemaining;
      if ( pcbRemaining < 0x18 )
        return -1073741789;
      if ( !*(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type )
        goto LABEL_12;
      result = RtlStringCbPrintfExW(ppszDestEnd, pcbRemaining, 0LL, &pcbRemaining, 0, L"&USB4_MS_CM");
      if ( result < 0 )
        return result;
    }
    v10 = pcbRemaining;
LABEL_12:
    *a3 = v4 - v10 + 2;
    return 0;
  }
  return result;
}
