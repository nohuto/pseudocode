/*
 * XREFs of NtDxgkCreateNativeFence
 * Callers:
 *     <none>
 * Callees:
 *     NtDxgkCreateNativeFenceInternal
 */

__int64 __fastcall NtDxgkCreateNativeFence(_OWORD *a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  return NtDxgkCreateNativeFenceInternal(a1, (__int64)&v2, 1);
}
