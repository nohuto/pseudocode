/*
 * XREFs of PciPreScanProbeDeviceBars @ 0x1400A559C
 * Callers:
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1400A5238 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 *     PciPreScanProbeDeviceBarsCritical @ 0x140024F94 (PciPreScanProbeDeviceBarsCritical.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x140039420 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciPreScanIsDeviceCritical @ 0x14006D82C (PciPreScanIsDeviceCritical.c)
 */

__int64 __fastcall PciPreScanProbeDeviceBars(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // edx
  void (__fastcall *DeferredRoutine)(_KDPC *, void *, void *, void *); // rdx
  unsigned __int64 v7; // r8
  char *v8; // r9
  char v10; // di
  char IsDeviceCritical; // al
  char v12; // [rsp+48h] [rbp+10h] BYREF
  char v13; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v4 = *(_DWORD *)(a2 + 32);
  v12 = 0;
  v13 = 0;
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), v4, v2, (__int64)&v12, 0xBu, 1);
  PciReadConfigRaw(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36), (__int64)&v13, 0xAu, 1);
  if ( v12 == 6 && !v13 )
    return 3221225488LL;
  if ( LODWORD(WPP_MAIN_CB.Dpc.ProcessorHistory) )
  {
    DeferredRoutine = WPP_MAIN_CB.Dpc.DeferredRoutine;
    if ( WPP_MAIN_CB.Dpc.DeferredRoutine )
    {
      if ( *(_BYTE *)(a1 + 113) )
      {
        if ( *(_BYTE *)(a2 + 40) )
        {
          v8 = (char *)WPP_MAIN_CB.Dpc.DeferredRoutine + 12 * LODWORD(WPP_MAIN_CB.Dpc.ProcessorHistory);
          while ( (char *)DeferredRoutine < v8 )
          {
            v7 = *((unsigned int *)DeferredRoutine + 1);
            if ( (unsigned __int16)(*((_DWORD *)DeferredRoutine + 1) >> 8) == *(_WORD *)(a1 + 60)
              && (unsigned __int8)v7 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
              && (unsigned __int8)v7 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
            {
              v10 = 1;
              goto LABEL_22;
            }
            DeferredRoutine = (void (__fastcall *)(_KDPC *, void *, void *, void *))((char *)DeferredRoutine + 12);
          }
        }
        else
        {
          v7 = (unsigned __int64)WPP_MAIN_CB.Dpc.DeferredRoutine + 12 * LODWORD(WPP_MAIN_CB.Dpc.ProcessorHistory);
          while ( (unsigned __int64)DeferredRoutine < v7 )
          {
            if ( *((_DWORD *)DeferredRoutine + 1) == *(_DWORD *)(a2 + 32)
              && *((_DWORD *)DeferredRoutine + 2) == *(_DWORD *)(a2 + 36) )
            {
              v10 = 1;
              goto LABEL_23;
            }
            DeferredRoutine = (void (__fastcall *)(_KDPC *, void *, void *, void *))((char *)DeferredRoutine + 12);
          }
        }
      }
    }
  }
  v10 = 0;
LABEL_22:
  if ( *(_BYTE *)(a2 + 40) == 1 )
    IsDeviceCritical = *(_BYTE *)(a1 + 121);
  else
LABEL_23:
    IsDeviceCritical = PciPreScanIsDeviceCritical(*(_QWORD *)(a2 + 24), *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36));
  *(_BYTE *)(a2 + 41) = v10;
  *(_BYTE *)(a2 + 42) = IsDeviceCritical;
  if ( v10 || IsDeviceCritical )
    return PciPreScanProbeDeviceBarsCritical(a2, (__int64)DeferredRoutine, v7, (__int64)v8);
  else
    return PciPreScanProbeDeviceBarsWorker(0LL, a2);
}
