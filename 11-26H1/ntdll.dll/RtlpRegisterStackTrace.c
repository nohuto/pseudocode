/*
 * XREFs of RtlpRegisterStackTrace
 * Callers:
 *     RtlpStackTraceDatabaseLogPrefix
 * Callees:
 *     memmove
 *     RtlAllocateMemoryBlockLookaside
 *     RtlCompareMemory
 *     RtlExtendMemoryZone
 *     RtlpInitializeStackTraceLog
 *     RtlpInterlockedPushEntrySList
 */

__int128 **__fastcall RtlpRegisterStackTrace(unsigned int a1, const void *a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v5; // rbp
  const void *v6; // r9
  __int64 v7; // r14
  _DWORD *v8; // rsi
  __int128 **result; // rax
  __int64 v10; // r15
  signed __int64 v11; // r12
  void *v12; // rbx
  _DWORD *v13; // rsi
  __int128 **v14; // rbx
  __int128 **v15; // [rsp+20h] [rbp-48h]
  PVOID Block; // [rsp+88h] [rbp+20h] BYREF

  v3 = RtlpHeapStackTraceLog;
  v5 = a1;
  v6 = a2;
  if ( !RtlpHeapStackTraceLog )
  {
    RtlpInitializeStackTraceLog();
    v3 = RtlpHeapStackTraceLog;
    if ( !RtlpHeapStackTraceLog )
    {
      return 0LL;
    }
    v6 = a2;
  }
  if ( (_DWORD)v5 )
  {
    v7 = 16LL * (a3 % 0x191);
    v8 = *(_DWORD **)(v7 + v3 + 24);
    if ( v8 && v8[2] == a3 && v8[3] == (_DWORD)v5 && RtlCompareMemory(v6, v8 + 4, 8 * v5) == 8 * v5 )
    {
      return (__int128 **)v8;
    }
    v10 = 8 * v5;
    while ( 1 )
    {
      v11 = *(_QWORD *)(v7 + v3 + 16);
      v12 = (void *)v11;
      v15 = (__int128 **)v11;
      v13 = (_DWORD *)v11;
      while ( 1 )
      {
        Block = v12;
        if ( !v13 )
        {
          break;
        }
        if ( v13[2] == a3 && v13[3] == (_DWORD)v5 && RtlCompareMemory(a2, v13 + 4, 8 * v5) == v10 )
        {
          result = v15;
          *(_QWORD *)(v7 + v3 + 24) = v12;
          return result;
        }
        v12 = *(void **)v13;
        v13 = v12;
        v15 = (__int128 **)v12;
      }
      if ( RtlAllocateMemoryBlockLookaside(*(PVOID *)RtlpHeapStackTraceLog, v10 + 16, &Block) < 0
        && ((int)RtlExtendMemoryZone(*(_QWORD *)(*(_QWORD *)RtlpHeapStackTraceLog + 16LL), 0x10000LL) < 0
         || RtlAllocateMemoryBlockLookaside(*(PVOID *)RtlpHeapStackTraceLog, v10 + 16, &Block) < 0) )
      {
        break;
      }
      v14 = (__int128 **)Block;
      *((_DWORD *)Block + 2) = a3;
      *((_DWORD *)v14 + 3) = v5;
      *v14 = (__int128 *)v11;
      memmove(v14 + 2, a2, 8 * v5);
      if ( v11 == _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + v3 + 16), (signed __int64)v14, v11) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(RtlpHeapStackTraceLog + 8));
        return v14;
      }
      RtlpInterlockedPushEntrySList(*(v14 - 2), v14 - 6);
    }
  }
  return 0LL;
}
