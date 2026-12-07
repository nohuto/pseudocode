/*
 * XREFs of ?Destroy@CSlideOut@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CStoryboard@@UEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CSlideOut::Destroy(CSlideOut *this)
{
  CBaseObject *v2; // rcx

  v2 = (CBaseObject *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 17) = 0LL;
  }
  CStoryboard::Destroy(this);
}
