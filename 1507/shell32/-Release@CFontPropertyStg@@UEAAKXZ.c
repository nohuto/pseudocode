/*
 * XREFs of ?Release@CFontPropertyStg@@UEAAKXZ @ 0x180114E00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1801150D0 (-Release@CFontPropertySetStg@@UEAAKXZ.c)
 */

__int64 __fastcall CFontPropertyStg::Release(CFontPropertyStg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFontPropertyStg::`vftable';
    CFontPropertySetStg::Release(*((CFontPropertySetStg **)this + 3));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
