/*
 * XREFs of RtlAddActionToRXact
 * Callers:
 *     <none>
 * Callees:
 *     RtlAddAttributeActionToRXact
 */

__int64 __fastcall RtlAddActionToRXact(__int64 a1, int a2, const void **a3, int a4, void *a5, size_t a6)
{
  size_t Size; // [rsp+38h] [rbp-20h]
  const void *v8[3]; // [rsp+40h] [rbp-18h] BYREF

  LODWORD(Size) = a6;
  v8[0] = 0LL;
  v8[1] = 0LL;
  return RtlAddAttributeActionToRXact(a1, a2, a3, -1LL, v8, a4, a5, Size);
}
