/*
 * XREFs of GetCurrentPackageResourcesContext @ 0x18003DC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentPackageResourcesContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // edx
  __int64 v5; // rax
  __int64 v6; // r8

  v3 = 0;
  if ( !a3 )
    return 87LL;
  if ( !ARI::Globals::packageId )
    return 15700LL;
  if ( !a1 )
  {
    v5 = *((_QWORD *)ARI::Globals::ppg + 9);
    if ( !v5 || *(_WORD *)(*(_QWORD *)v5 + 8LL) )
      return 1168LL;
    a1 = 0;
  }
  if ( a1 < *((_DWORD *)ARI::Globals::ppg + 17)
    && (v6 = *(_QWORD *)(*((_QWORD *)ARI::Globals::ppg + 9) + 8LL * a1)) != 0 )
  {
    *a3 = v6;
  }
  else
  {
    return 1168;
  }
  return v3;
}
