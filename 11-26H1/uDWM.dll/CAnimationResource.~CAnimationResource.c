/*
 * XREFs of ??1CAnimationResource@@IEAA@XZ
 * Callers:
 *     ?Release@CAnimationResource@@UEAAKXZ
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CAnimationResource::~CAnimationResource(CAnimationResource *this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx

  *(_QWORD *)this = &CAnimationResource::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  CBitmapSourceArray::~CBitmapSourceArray((void **)this + 3);
}
