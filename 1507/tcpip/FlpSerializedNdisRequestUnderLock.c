/*
 * XREFs of FlpSerializedNdisRequestUnderLock @ 0x1C0098CE0
 * Callers:
 *     FlpDeleteGroupUnderLock @ 0x1C0079664 (FlpDeleteGroupUnderLock.c)
 *     FlpSerializedNdisRequest @ 0x1C0095174 (FlpSerializedNdisRequest.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C0098B10 (FlpSerializedWolPatternRequestUnderLock.c)
 *     Fl8AddGroup @ 0x1C0098B70 (Fl8AddGroup.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 */

__int64 __fastcall FlpSerializedNdisRequestUnderLock(
        char *Context,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  char *v10; // rbx
  char *v11; // rdi
  char **v12; // rax
  __int64 result; // rax

  v10 = (char *)FsbAllocate(*(_QWORD *)(*((_QWORD *)Context + 4) + 528LL));
  if ( v10 )
  {
    if ( (*((_DWORD *)Context + 37) & 0x20) == 0 )
    {
      if ( !ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8), 1u) )
      {
        FsbFree(v10);
        return 3221225558LL;
      }
      *((_DWORD *)Context + 37) |= 0x20u;
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 12), FlpSerializedNdisRequestWorkerRoutine, DelayedWorkQueue, Context);
    }
    v11 = Context + 104;
    *((_QWORD *)v10 + 5) = a5;
    *((_QWORD *)v10 + 6) = a6;
    *((_QWORD *)v10 + 2) = a2;
    *((_QWORD *)v10 + 3) = a3;
    *((_QWORD *)v10 + 4) = a4;
    v12 = (char **)*((_QWORD *)v11 + 1);
    *(_QWORD *)v10 = v11;
    *((_QWORD *)v10 + 1) = v12;
    if ( *v12 != v11 )
      __fastfail(3u);
    *v12 = v10;
    result = 259LL;
    *((_QWORD *)v11 + 1) = v10;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_18f609c200a921f2a07ee8a1d7f2d43a_Traceguids);
    }
    return 3221225626LL;
  }
  return result;
}
