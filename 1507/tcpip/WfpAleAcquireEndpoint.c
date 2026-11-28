/*
 * XREFs of WfpAleAcquireEndpoint @ 0x1C0001B9C
 * Callers:
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C0001B70 (WfpAleAcquireEndpointContextFromHandle.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C0145CE0 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C014D658 (WfpAleProcessEndpointPropertiesQuery.c)
 * Callees:
 *     WfpHashtableFind @ 0x1C0001C70 (WfpHashtableFind.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     RtlAcquireScalableReadLock @ 0x1C0058E68 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0058F30 (RtlReleaseScalableReadLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 */

__int64 __fastcall WfpAleAcquireEndpoint(_LIST_ENTRY *a1, __int64 *a2)
{
  _DWORD *v2; // r8
  __int64 v4; // rdi
  __int64 v6; // rsi
  __int64 v7; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF
  char v13; // [rsp+70h] [rbp+8h]
  unsigned int v14; // [rsp+78h] [rbp+10h]

  v2 = endpointHandleTable;
  v4 = 0LL;
  *a2 = 0LL;
  v6 = 0LL;
  v7 = 384LL * ((unsigned int)a1 & (*v2 - 1));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)&v2[(unsigned __int64)v7 / 4 + 16]);
  for ( i = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)WfpHashtableFind((char *)endpointHandleTable + v7 + 384, a1, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v7 + 384), &Context) )
  {
    if ( i[1].Linkage.Flink == a1 )
    {
      v6 = (unsigned __int64)&i[-20].Linkage.Blink & -(__int64)((unsigned __int8)WfpAleIncrementWaitRefEx(
                                                                                   &i[-16].Signature,
                                                                                   1LL) != 0);
      break;
    }
  }
  LOBYTE(v9) = v13;
  RtlReleaseScalableReadLock((char *)endpointHandleTable + v7 + 64, v14, v9);
  if ( !v6 )
    return WfpReportSysErrorAsNtStatus(v10, "WfpAleAcquireEndpoint", 3221226021LL);
  *a2 = v6;
  return v4;
}
