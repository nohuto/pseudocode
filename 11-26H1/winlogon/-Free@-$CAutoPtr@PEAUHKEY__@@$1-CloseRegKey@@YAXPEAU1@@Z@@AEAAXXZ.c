/*
 * XREFs of ?Free@?$CAutoPtr@PEAUHKEY__@@$1?CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ @ 0x14003BED8
 * Callers:
 *     ReadGpPolicyDword @ 0x14000D5FC (ReadGpPolicyDword.c)
 *     GetLockoutCounter @ 0x1400A46BC (GetLockoutCounter.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(HKEY *a1)
{
  HKEY v2; // rcx
  LSTATUS result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = RegCloseKey(v2);
    *a1 = 0LL;
  }
  return result;
}
