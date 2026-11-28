/*
 * XREFs of ?Detach@PropVariant@wil@@QEAA?AUtagPROPVARIANT@@XZ @ 0x18019B764
 * Callers:
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801EE380 (-GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@P.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 */

struct tagPROPVARIANT *__fastcall wil::PropVariant::Detach(
        wil::PropVariant *this,
        struct tagPROPVARIANT *__return_ptr retstr,
        __int64 a3)
{
  BYTE *v5; // xmm1_8

  *(_OWORD *)&retstr->vt = 0LL;
  retstr->bstrblobVal.pData = 0LL;
  if ( retstr && this )
  {
    v5 = (BYTE *)*((_QWORD *)this + 2);
    *(_OWORD *)&retstr->vt = *(_OWORD *)this;
    retstr->bstrblobVal.pData = v5;
  }
  else
  {
    *(_DWORD *)_o__errno(this, retstr, a3) = 22;
    invalid_parameter_noinfo();
  }
  *(_OWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  return retstr;
}
