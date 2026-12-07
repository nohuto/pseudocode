/*
 * XREFs of KiInitializeProcessor
 * Callers:
 *     KeInitSystem
 *     KiInitializeDynamicProcessorDpc
 * Callees:
 *     KeInitializeDpc
 *     KeInitializeGate
 *     KeInitializeThreadedDpc
 *     KiApplyProcessorDpcLimits
 *     KiCreateDpcLimitsProcessorConfiguration
 *     KiInitializeDpcList
 */

__int64 __fastcall KiInitializeProcessor(__int64 a1)
{
  int v1; // edi
  int v3; // ecx
  int v4; // ecx
  _DWORD v6[10]; // [rsp+20h] [rbp-28h] BYREF

  v1 = KeDpcWatchdogProfileBufferSizeBytes;
  memset(v6, 0, 32);
  if ( KeThreadDpcEnable )
  {
    KeInitializeGate(a1 + 33728, 0);
    KiInitializeDpcList((_QWORD *)(a1 + 14576));
    *(_QWORD *)(a1 + 14592) = 0LL;
    *(_DWORD *)(a1 + 14600) = 0;
  }
  KeInitializeThreadedDpc((PRKDPC)(a1 + 35752), (PKDEFERRED_ROUTINE)KiDpcWatchdog, (PVOID)*(unsigned int *)(a1 + 36));
  v3 = *(_DWORD *)(a1 + 36);
  *(_BYTE *)(a1 + 35753) = 2;
  if ( !*(_QWORD *)(a1 + 35808) )
  {
    *(_WORD *)(a1 + 35754) = v3 + 2048;
  }
  KeInitializeDpc((PRKDPC)(a1 + 41488), (PKDEFERRED_ROUTINE)KiFreeTemporaryStacks, 0LL);
  v4 = *(_DWORD *)(a1 + 36);
  *(_BYTE *)(a1 + 41489) = 2;
  if ( !*(_QWORD *)(a1 + 41544) )
  {
    *(_WORD *)(a1 + 41490) = v4 + 2048;
  }
  KiCreateDpcLimitsProcessorConfiguration((__int64)v6, 0, v1);
  return KiApplyProcessorDpcLimits(a1, v6);
}
