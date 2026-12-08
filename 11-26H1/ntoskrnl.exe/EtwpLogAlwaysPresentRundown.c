/*
 * XREFs of EtwpLogAlwaysPresentRundown
 * Callers:
 *     EtwpLogKernelTraceRundown
 *     EtwpUpdateSelectedGroupMasks
 * Callees:
 *     EtwpLogKernelEvent
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall EtwpLogAlwaysPresentRundown(int a1, int a2)
{
  _SLIST_ENTRY *v3; // rdi
  __int64 result; // rax

  v3 = *(_SLIST_ENTRY **)&a1;
  if ( (_BYTE)KdDebuggerEnabled )
  {
    EtwpLogKernelEvent(0LL, *(_SLIST_ENTRY **)&a1, a2, 0, 3898, 0x501802u);
  }
  EtwpLogKernelEvent(0LL, v3, a2, 0, 8, 0x501802u);
  return result;
}
