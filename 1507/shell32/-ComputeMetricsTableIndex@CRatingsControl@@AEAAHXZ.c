/*
 * XREFs of ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x180369AC4
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x18036B860 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B19DC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CRatingsControl::ComputeMetricsTableIndex(HWND *this)
{
  const QITAB *v1; // rcx
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  SHComputeDPI(this[22], &v3, 0LL);
  v1 = (const QITAB *)&unk_180698CB8;
  result = 0LL;
  do
  {
    if ( v3 < SLODWORD(v1->piid) )
      break;
    result = (unsigned int)(result + 1);
    v1 = (const QITAB *)((char *)v1 + 4);
  }
  while ( v1 != &stru_180698CD0 );
  return result;
}
