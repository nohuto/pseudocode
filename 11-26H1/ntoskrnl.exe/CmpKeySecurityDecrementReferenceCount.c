/*
 * XREFs of CmpKeySecurityDecrementReferenceCount
 * Callers:
 *     CmpDereferenceSecurityNode
 *     CmpSetSecurityDescriptorInfo
 * Callees:
 *     <none>
 */

bool __fastcall CmpKeySecurityDecrementReferenceCount(__int64 a1, ULONG_PTR a2, unsigned int a3)
{
  int v3; // r9d

  v3 = *(_DWORD *)(a1 + 12);
  if ( !v3 )
  {
    KeBugCheckEx(0x51u, 4uLL, 7uLL, a2, a3);
  }
  *(_DWORD *)(a1 + 12) = v3 - 1;
  return v3 == 1;
}
