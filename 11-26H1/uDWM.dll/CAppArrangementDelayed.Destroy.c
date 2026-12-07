/*
 * XREFs of ?Destroy@CAppArrangementDelayed@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CStoryboard@@UEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CAppArrangementDelayed::Destroy(CAppArrangementDelayed *this)
{
  CBaseObject *v2; // rcx

  v2 = (CBaseObject *)*((_QWORD *)this + 23);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 23) = 0LL;
  }
  CStoryboard::Destroy(this);
}
