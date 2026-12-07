/*
 * XREFs of ?Detach@PropVariant@wil@@QEAA?AUtagPROPVARIANT@@XZ
 * Callers:
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     _invalid_parameter_noinfo
 */

struct tagPROPVARIANT *__fastcall wil::PropVariant::Detach(
        wil::PropVariant *this,
        struct tagPROPVARIANT *__return_ptr retstr)
{
  BYTE *v4; // xmm1_8

  *(_OWORD *)&retstr->vt = 0LL;
  retstr->bstrblobVal.pData = 0LL;
  if ( retstr && this )
  {
    v4 = (BYTE *)*((_QWORD *)this + 2);
    *(_OWORD *)&retstr->vt = *(_OWORD *)this;
    retstr->bstrblobVal.pData = v4;
  }
  else
  {
    *(_DWORD *)_o__errno(this) = 22;
    invalid_parameter_noinfo();
  }
  *(_OWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  return retstr;
}
