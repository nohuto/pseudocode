/*
 * XREFs of ?GetFlags@CRatingsControl@@UEAAJPEAH@Z @ 0x1804438F0
 * Callers:
 *     ?GetFlags@CRatingsControl@@W7EAAJPEAH@Z @ 0x180443910 (-GetFlags@CRatingsControl@@W7EAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::GetFlags(CRatingsControl *this, int *a2)
{
  *a2 = *((_DWORD *)this + 46);
  return 0LL;
}
