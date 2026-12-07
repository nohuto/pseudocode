/*
 * XREFs of CmpAssignSecurityDescriptor
 * Callers:
 *     CmpCreateTombstone
 * Callees:
 *     CmpGetSecurityDescriptorNodeEx
 */

__int64 __fastcall CmpAssignSecurityDescriptor(ULONG_PTR a1, unsigned int a2, __int64 a3, _DWORD *Src)
{
  return CmpGetSecurityDescriptorNodeEx(a1, a2, a3, a2 >> 31, Src, 0, (unsigned int *)(a3 + 44));
}
