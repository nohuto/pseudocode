/*
 * XREFs of ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z
 *     ?CmpDate@@YAHPEBU_SYSTEMTIME@@0@Z
 *     __security_check_cookie
 *     _ConvertTimeHelper
 *     InitPropVariantFromSystemTimeEx
 */

__int64 __fastcall CCalendarControl::_GetPropVariant(CCalendarControl *this, struct tagPROPVARIANT *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  struct _SYSTEMTIME v7; // [rsp+20h] [rbp-48h] BYREF
  struct _SYSTEMTIME v8; // [rsp+30h] [rbp-38h] BYREF
  FILETIME prgft; // [rsp+40h] [rbp-28h] BYREF
  _FILETIME v10; // [rsp+48h] [rbp-20h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v3 = 1;
  if ( (int)CCalendarControl::_GetDates(this, &v7, &v8, 0LL) >= 0 )
  {
    if ( !(unsigned int)CmpDate(&v7, &v8) )
    {
      return (unsigned int)InitPropVariantFromSystemTimeEx((FILETIME *)&v7, v4, 257, (__int64)a2);
    }
    if ( (int)ConvertTimeHelper((FILETIME *)&v7, 514, &prgft, 257) >= 0
      && (int)ConvertTimeHelper((FILETIME *)&v8, 514, &v10, 257) >= 0 )
    {
      return (unsigned int)InitPropVariantFromFileTimeVector(&prgft, 2u, a2);
    }
  }
  return v3;
}
