/*
 * XREFs of ?Release@CFilterEventSink@@UEAAKXZ @ 0x180429EE0
 * Callers:
 *     CFilterEventSink_CreateInstance @ 0x18042A0EC (CFilterEventSink_CreateInstance.c)
 * Callees:
 *     ??_GCFilterEventSink@@AEAAPEAXI@Z @ 0x180428E08 (--_GCFilterEventSink@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFilterEventSink::Release(CFilterEventSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CFilterEventSink::`scalar deleting destructor'(this);
  return v1;
}
