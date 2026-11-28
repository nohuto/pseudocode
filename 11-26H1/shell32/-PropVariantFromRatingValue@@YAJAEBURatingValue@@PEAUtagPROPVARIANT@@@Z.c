/*
 * XREFs of ?PropVariantFromRatingValue@@YAJAEBURatingValue@@PEAUtagPROPVARIANT@@@Z @ 0x180444084
 * Callers:
 *     ?GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180443840 (-GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180443A30 (-GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180446060 (-v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PropVariantFromRatingValue(LONG *a1, struct tagPROPVARIANT *a2)
{
  LONG v2; // r8d
  __int64 result; // rax

  v2 = *a1;
  result = 0LL;
  a2->vt = 0;
  if ( v2 )
  {
    a2->vt = 19;
    a2->lVal = v2;
  }
  return result;
}
