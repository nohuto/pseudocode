/*
 * XREFs of EtwpTraceKernelEventWithFilter
 * Callers:
 *     EtwpTraceHandle
 *     EtwTraceDuplicateHandle
 *     EtwTraceObject
 *     EtwTraceObjectOperation
 * Callees:
 *     EtwpLogKernelEvent
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall EtwpTraceKernelEventWithFilter(int a1, int a2, __int64 a3, __int16 a4, int a5)
{
  __int64 result; // rax
  struct _EVENT_DATA_DESCRIPTOR *v8; // r14
  unsigned int v9; // ebx
  bool i; // zf

  result = EtwpHostSiloState;
  v8 = *(struct _EVENT_DATA_DESCRIPTOR **)&a1;
  v9 = a3 & *(_DWORD *)(EtwpHostSiloState + 4520);
  for ( i = !_BitScanForward((unsigned int *)&a3, v9); !i; i = !_BitScanForward((unsigned int *)&a3, v9) )
  {
    v9 &= v9 - 1;
    EtwpLogKernelEvent(
      v8,
      (_SLIST_ENTRY *)EtwpHostSiloState,
      *(unsigned __int8 *)(EtwpHostSiloState + 2 * a3 + 4504),
      a2,
      a4,
      a5);
  }
  return result;
}
