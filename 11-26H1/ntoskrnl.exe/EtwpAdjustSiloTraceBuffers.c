/*
 * XREFs of EtwpAdjustSiloTraceBuffers
 * Callers:
 *     EtwpAdjustTraceBuffers
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpDequeueBuffer
 *     EtwpFreeTraceBuffer
 *     EtwpLockBufferList
 *     EtwpQueryUsedProcessorCount
 *     EtwpReleaseLoggerContext
 *     EtwpRemoveBufferFromGlobalList
 *     EtwpUnlockBufferList
 *     ExFreePoolWithTag
 */

void __fastcall EtwpAdjustSiloTraceBuffers(__int64 a1)
{
  unsigned int v1; // edi
  unsigned int *v3; // rax
  __int64 v4; // rbx
  int UsedProcessorCount; // eax
  unsigned int v6; // edx
  _QWORD *v7; // r14
  __int64 v8; // rax
  char *v9; // rbp
  unsigned __int8 i; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  for ( i = 0; v1 < *(_DWORD *)(a1 + 16); ++v1 )
  {
    v3 = EtwpAcquireLoggerContextByLoggerId(a1, v1, 0);
    v4 = (__int64)v3;
    if ( v3 )
    {
      if ( (v3[3] & 0x400) == 0 )
      {
        UsedProcessorCount = EtwpQueryUsedProcessorCount((__int64)v3, v3[57]);
        if ( v6 > *(_DWORD *)(v4 + 224) && v6 > 2 * UsedProcessorCount )
        {
          v7 = 0LL;
          EtwpLockBufferList(v4, &i);
          v8 = EtwpDequeueBuffer((_SLIST_HEADER *)v4, (__int64 **)(v4 + 48));
          v9 = (char *)v8;
          if ( v8 )
          {
            v7 = EtwpRemoveBufferFromGlobalList(v4, v8);
          }
          EtwpUnlockBufferList(v4, &i);
          if ( v9 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v4 + 232));
            _InterlockedDecrement((volatile signed __int32 *)(v4 + 228));
            _InterlockedAdd(
              (volatile signed __int32 *)(*(_QWORD *)(v4 + 1360) + 4LL * (*(_DWORD *)(v4 + 300) & 1) + 4396),
              -*(_DWORD *)(v4 + 4));
            EtwpFreeTraceBuffer(v4, v9);
            if ( v7 )
            {
              ExFreePoolWithTag(v7, 0);
            }
          }
        }
      }
      EtwpReleaseLoggerContext((unsigned int *)v4, 0);
    }
  }
}
