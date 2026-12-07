/*
 * XREFs of ??1CIconicBitmapRegistry@@UEAA@XZ
 * Callers:
 *     ??_ECIconicBitmapRegistry@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CIconicBitmapRegistry::~CIconicBitmapRegistry(CIconicBitmapRegistry *this)
{
  CBaseObject *v2; // rcx

  *(_QWORD *)this = &CIconicBitmapRegistry::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  CBitmapSourceArray::~CBitmapSourceArray((void **)this + 6);
  CBitmapSourceArray::~CBitmapSourceArray((void **)this + 2);
}
