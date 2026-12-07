/*
 * XREFs of ??1CFullScreenMagnifier@@EEAA@XZ
 * Callers:
 *     ??_ECFullScreenMagnifier@@EEAAPEAXI@Z
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CFullScreenMagnifier::~CFullScreenMagnifier(CFullScreenMagnifier *this)
{
  CBaseObject *v2; // rcx

  *(_QWORD *)this = &CFullScreenMagnifier::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  CBaseObject::~CBaseObject(this);
}
