/*
 * XREFs of __dllonexit3 @ 0x180064850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800648A0 @ 0x1800648A0 (sub_1800648A0.c)
 */

__int64 __fastcall _dllonexit3(PVOID Pointer)
{
  __int64 v2; // rbx

  RtlEnterCriticalSection(&CrtLock_Exit);
  v2 = sub_1800648A0(Pointer);
  RtlLeaveCriticalSection(&CrtLock_Exit);
  return v2;
}
