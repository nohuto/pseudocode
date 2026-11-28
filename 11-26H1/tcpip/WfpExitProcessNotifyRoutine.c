/*
 * XREFs of WfpExitProcessNotifyRoutine @ 0x1400ACFAC
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1400AC1E0 (CreateProcessNotifyRoutineEx.c)
 *     WfpAleUninitializeProcessNotification @ 0x14017F1A8 (WfpAleUninitializeProcessNotification.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1400AB7D0 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpAleLookupProcessInformation @ 0x1400AD040 (WfpAleLookupProcessInformation.c)
 *     WfpAlepRemoveProcessInformation @ 0x1400AD248 (WfpAlepRemoveProcessInformation.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1400ADB3C (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14013391C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 */

void __fastcall WfpExitProcessNotifyRoutine(PEPROCESS Process)
{
  __int64 v2; // rbx
  int v3; // ecx
  unsigned int v4[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  if ( !WfpAleLookupProcessInformation(Process, &v6) )
  {
    v2 = v6;
    v4[1] = 0;
    v3 = *(_DWORD *)(v6 + 56);
    if ( v3 )
    {
      v4[0] = *(unsigned __int16 *)(v6 + 10);
      v5 = *(_QWORD *)(v6 + 16);
      switch ( v3 )
      {
        case 1:
          WfpLookupSidTableAndUpdateCount(*(PSID *)(v6 + 48));
          break;
        case 2:
          WfpLookupFilePathTableAndUpdateCount(v4, 0, (_LIST_ENTRY **)(v6 + 64));
          break;
        case 3:
          WfpLookupSecurityDescriptorAndUpdateCount(Process);
          break;
      }
    }
    WfpAlepRemoveProcessInformation(v2);
    WfpAleDecrementWaitRef(v2 + 72);
  }
}
