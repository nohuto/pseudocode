/*
 * XREFs of ObpPushRefDerefInfoNoLock
 * Callers:
 *     ObpProcessPushStackInfoList
 *     ObpPushRefDerefInfo
 * Callees:
 *     ObpObjectRefInfoAddTrace
 *     ObpObjectRefsByStackAddTrace
 *     ObpTraceAllocateMemory
 *     RtlpInterlockedPushEntrySList
 *     RtlStackDbStackAdd
 */

_SLIST_ENTRY *__fastcall ObpPushRefDerefInfoNoLock(
        __int64 a1,
        __int16 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  _SLIST_ENTRY *result; // rax
  _QWORD *v9; // rax
  unsigned int v10; // ecx
  int v11; // ebx

  result = (_SLIST_ENTRY *)(unsigned int)ObpTraceFlags;
  if ( (ObpTraceFlags & 0xF3) != 0 )
  {
    v9 = RtlStackDbStackAdd(a1, (unsigned __int8 *)a4, *(_DWORD *)(a4 + 128));
    if ( (ObpTraceFlags & 0x80u) == 0 )
    {
      ObpObjectRefInfoAddTrace(a1, a3, a2, a5, (__int64)v9);
    }
    else
    {
      ObpObjectRefsByStackAddTrace(a1, a2, a5, (__int64)v9);
    }
    v10 = 10 * (ObpNumTracedObjects + 10);
    if ( v10 > 0xC350 )
    {
      v10 = 50000;
    }
    result = (_SLIST_ENTRY *)LOWORD(ObpWorkItemFreeList.Alignment);
    if ( LOWORD(ObpWorkItemFreeList.Alignment) < v10 )
    {
      v11 = 100;
      do
      {
        result = (_SLIST_ENTRY *)ObpTraceAllocateMemory(0xC0uLL);
        if ( result )
        {
          result = RtlpInterlockedPushEntrySList(&ObpWorkItemFreeList, result);
        }
        --v11;
      }
      while ( v11 );
    }
  }
  return result;
}
