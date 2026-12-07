/*
 * XREFs of CmpKeySecurityIncrementReferenceCount
 * Callers:
 *     CmpCheckKey
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpReferenceSecurityNode
 *     CmpSetSecurityDescriptorInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpKeySecurityIncrementReferenceCount(__int64 a1, ULONG_PTR a2, unsigned int a3, char a4)
{
  unsigned int v4; // eax
  unsigned int v5; // edx
  __int64 result; // rax

  if ( !a4 && !*(_DWORD *)(a1 + 12) )
  {
    KeBugCheckEx(0x51u, 4uLL, 6uLL, a2, a3);
  }
  v4 = *(_DWORD *)(a1 + 12);
  v5 = v4 + 1;
  if ( v4 + 1 < v4 )
  {
    return 3221225621LL;
  }
  result = 0LL;
  *(_DWORD *)(a1 + 12) = v5;
  return result;
}
