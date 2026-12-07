/*
 * XREFs of ?GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z
 * Callees:
 *     ?PropVariantFromRatingValue@@YAJAEBURatingValue@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRatingsControl::GetDisplayText(LONG *this, unsigned __int16 **a2)
{
  int v2; // ebx
  __int64 v3; // r10
  __int64 v4; // r11
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v2 = -2147418113;
  if ( *((_QWORD *)this + 5) )
  {
    memset(&pvar, 0, sizeof(pvar));
    v2 = PropVariantFromRatingValue(this + 48, &pvar);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD))(*(_QWORD *)v4 + 176LL))(
             v4,
             &pvar,
             *(unsigned int *)(v3 + 184));
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)v2;
}
