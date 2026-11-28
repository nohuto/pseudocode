/*
 * XREFs of FlpSerializedNdisRequestUnderLock @ 0x140104B84
 * Callers:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x140103F1C (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpSerializedNdisRequest @ 0x140104B04 (FlpSerializedNdisRequest.c)
 *     FlpDeleteGroupUnderLock @ 0x140105308 (FlpDeleteGroupUnderLock.c)
 *     Fl8AddGroup @ 0x14014ED50 (Fl8AddGroup.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpSerializedNdisRequestUnderLock(
        PEX_RUNDOWN_REF_CACHE_AWARE *Context,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD *v10; // rbx
  __int64 v11; // r8
  __int64 result; // rax
  PVOID *v13; // rax

  v10 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  if ( v10 )
  {
    if ( (*((_DWORD *)Context + 49) & 0x10) == 0 )
    {
      if ( !ExAcquireRundownProtectionCacheAwareEx(Context[10], 1u) )
      {
        PplFreeToLookasideList((__int64)FlpRequestBlockPool, v10);
        return 3221225558LL;
      }
      *((_DWORD *)Context + 49) |= 0x10u;
      IoQueueWorkItem(Context[12], FlpSerializedNdisRequestWorkerRoutine, DelayedWorkQueue, Context);
    }
    v10[5] = a5;
    v10[6] = a6;
    v10[2] = a2;
    v10[3] = a3;
    v10[4] = a4;
    v13 = (PVOID *)Context[14];
    if ( *v13 != Context + 13 )
      __fastfail(3u);
    v10[1] = v13;
    *v10 = Context + 13;
    *v13 = v10;
    result = 259LL;
    Context[14] = (PEX_RUNDOWN_REF_CACHE_AWARE)v10;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v11,
        L"serialized request (FLNG)");
    return 3221225626LL;
  }
  return result;
}
