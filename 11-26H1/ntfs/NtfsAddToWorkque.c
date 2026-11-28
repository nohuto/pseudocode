/*
 * XREFs of NtfsAddToWorkque @ 0x140009170
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAddToWorkqueInternal @ 0x140008D70 (NtfsAddToWorkqueInternal.c)
 */

void __fastcall NtfsAddToWorkque(__int64 Context1, __int64 Context2)
{
  NtfsAddToWorkqueInternal(Context1, Context2, 1, 1);
}
