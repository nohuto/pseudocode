/*
 * XREFs of WfpExitProcessNotifyRoutine
 * Callers:
 *     CreateProcessNotifyRoutineEx
 *     WfpAleUninitializeProcessNotification
 * Callees:
 *     WfpAleDecrementWaitRef
 *     WfpAleLookupProcessInformation
 *     WfpAlepRemoveProcessInformation
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpLookupSidTableAndUpdateCount
 */

void __fastcall WfpExitProcessNotifyRoutine(PEPROCESS Process)
{
  ULONG_PTR *v2; // rbx
  int v3; // ecx
  _LIST_ENTRY **v4; // r8
  unsigned int v5[2]; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR v6; // [rsp+28h] [rbp-10h]
  ULONG_PTR *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( !WfpAleLookupProcessInformation((__int64)Process, &v7) )
  {
    v2 = v7;
    v5[1] = 0;
    v3 = *((_DWORD *)v7 + 14);
    if ( v3 )
    {
      v4 = (_LIST_ENTRY **)(v7 + 8);
      v5[0] = *((unsigned __int16 *)v7 + 5);
      v6 = v7[2];
      switch ( v3 )
      {
        case 1:
          WfpLookupSidTableAndUpdateCount((PSID)v7[6], 0, v4, 0LL);
          break;
        case 2:
          WfpLookupFilePathTableAndUpdateCount(v5, 0, v4);
          break;
        case 3:
          WfpLookupSecurityDescriptorAndUpdateCount(Process, 0);
          break;
      }
    }
    WfpAlepRemoveProcessInformation((__int64)v2);
    WfpAleDecrementWaitRef((__int64)(v2 + 9));
  }
}
