/*
 * XREFs of GetCurrentPackageContext @ 0x180005C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentPackageContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // edx
  __int64 v4; // rax
  __int64 v5; // rax

  v3 = 0;
  if ( !a3 )
    return 87LL;
  if ( !ARI::Globals::packageId )
    return 15700LL;
  v4 = *((_QWORD *)ARI::Globals::ppg + 6);
  if ( a1 < *(_DWORD *)(v4 + 12) && (v5 = v4 + 16) != 0 )
    *a3 = v5;
  else
    return 1413;
  return v3;
}
