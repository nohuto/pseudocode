/*
 * XREFs of ?PropVariantFromRatingValue@@YAJAEBURatingValue@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z
 *     ?GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z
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
