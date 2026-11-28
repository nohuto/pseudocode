/*
 * XREFs of WfpAlepSecureSocketDeleteAsync @ 0x140176D70
 * Callers:
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1401769B0 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x140176E70 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleRetrieveEngineHandle @ 0x14017E4D0 (WfpAleRetrieveEngineHandle.c)
 */

__int64 __fastcall WfpAlepSecureSocketDeleteAsync(_QWORD *a1)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v11 = 0LL;
  if ( !WfpAleRetrieveEngineHandle(&v11) )
  {
    v3 = ALE_GUID_NULL;
    v4 = a1[3] - ALE_GUID_NULL;
    if ( !v4 )
      v4 = a1[4];
    v5 = (volatile signed __int32 *)(a1 + 2);
    if ( v4 )
    {
      v6 = v11;
      ++*v5;
      v7 = FwpmSecureSocketDeleteByKeyAsync0(v6, a1 + 3, WfpAlepSecureSocketDeleteComplete, a1);
      v2 = v7;
      if ( v7 < 0 )
      {
        --*v5;
LABEL_15:
        WfpReportSysErrorAsNtStatus(v8, (int)"FwpmSecureSocketDeleteByKeyAsync0", v7);
        return WfpAlepSecureSocketDeleteComplete(a1, v2);
      }
      if ( v7 )
        goto LABEL_15;
      v3 = ALE_GUID_NULL;
    }
    v9 = a1[5] - v3;
    if ( !v9 )
      v9 = a1[6];
    if ( v9 )
    {
      _InterlockedIncrement(v5);
      v7 = FwpmSecureSocketDeleteByKeyAsync0(v11, a1 + 5, WfpAlepSecureSocketDeleteComplete, a1);
      v2 = v7;
      if ( v7 < 0 )
      {
        _InterlockedDecrement(v5);
        goto LABEL_15;
      }
      if ( v7 )
        goto LABEL_15;
    }
  }
  return WfpAlepSecureSocketDeleteComplete(a1, v2);
}
