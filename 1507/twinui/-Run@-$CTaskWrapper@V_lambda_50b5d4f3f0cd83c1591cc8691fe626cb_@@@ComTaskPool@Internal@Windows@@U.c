/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_50b5d4f3f0cd83c1591cc8691fe626cb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800D5560
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x1800E5884 (-UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 *     ?GetScaleFactors@ScaleFactorInfo@@IEAAXXZ @ 0x1800E5E68 (-GetScaleFactors@ScaleFactorInfo@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_50b5d4f3f0cd83c1591cc8691fe626cb_>::Run()
{
  unsigned __int64 v0; // rbp
  _DWORD v1[88]; // [rsp+40h] [rbp+0h] BYREF

  v0 = (unsigned __int64)v1 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_DWORD *)v0 = 0;
  *(_QWORD *)(v0 + 352) = 0LL;
  *(_BYTE *)(v0 + 360) = 0;
  ScaleFactorInfo::GetScaleFactors((ScaleFactorInfo *)((unsigned __int64)v1 & 0xFFFFFFFFFFFFFFE0uLL));
  if ( !*(_DWORD *)((unsigned __int64)v1 & 0xFFFFFFFFFFFFFFE0uLL) )
    ScaleFactorCache::UpdateScaleFactors((ScaleFactorCache *)((unsigned __int64)v1 & 0xFFFFFFFFFFFFFFE0uLL));
}
