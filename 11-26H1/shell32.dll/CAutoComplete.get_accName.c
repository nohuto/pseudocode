/*
 * XREFs of ?get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall CAutoComplete::get_accName(CAutoComplete *this, struct tagVARIANT *a2, unsigned __int16 **a3)
{
  bool v3; // zf
  LONG lVal; // edx
  OLECHAR psz[2088]; // [rsp+30h] [rbp-1068h] BYREF

  v3 = a2->vt == 3;
  *a3 = 0LL;
  if ( !v3 )
  {
    return 2147549183LL;
  }
  lVal = a2->lVal;
  if ( lVal > 0 )
  {
    CAutoComplete::_GetItem((CAutoComplete *)((char *)this - 40), lVal - 1, psz, 2084, 1);
    *a3 = SysAllocString(psz);
  }
  return 0LL;
}
