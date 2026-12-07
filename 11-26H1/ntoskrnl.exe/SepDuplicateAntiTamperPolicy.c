/*
 * XREFs of SepDuplicateAntiTamperPolicy
 * Callers:
 *     SepConstructAntiTamperBaselinePolicy
 *     SepGetAntiTamperEntry
 * Callees:
 *     ExAllocatePool2
 *     SepCopyAntiTamperDebugPolicy
 *     SepDeleteAntiTamperPolicy
 */

__int64 __fastcall SepDuplicateAntiTamperPolicy(__int64 a1, _QWORD *a2)
{
  char *Pool2; // rbx
  int v6; // esi
  __int128 v7; // xmm0

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'PAeS');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *(_QWORD *)Pool2 = *(_QWORD *)a1;
  v6 = SepCopyAntiTamperDebugPolicy(a1 + 8, (__int64)(Pool2 + 8));
  if ( v6 < 0 )
  {
    SepDeleteAntiTamperPolicy(Pool2);
  }
  else
  {
    v6 = 0;
    *((_DWORD *)Pool2 + 8) = *(_DWORD *)(a1 + 32);
    v7 = *(_OWORD *)(a1 + 36);
    *a2 = Pool2;
    *(_OWORD *)(Pool2 + 36) = v7;
    *(_QWORD *)(Pool2 + 52) = *(_QWORD *)(a1 + 52);
  }
  return (unsigned int)v6;
}
