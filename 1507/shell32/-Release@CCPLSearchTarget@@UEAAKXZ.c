/*
 * XREFs of ?Release@CCPLSearchTarget@@UEAAKXZ @ 0x1801266C0
 * Callers:
 *     CCPLSearchTarget_CreateInstance @ 0x1801262D0 (CCPLSearchTarget_CreateInstance.c)
 *     ?Release@CCPLSearchTarget@@W7EAAKXZ @ 0x18016D220 (-Release@CCPLSearchTarget@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CCPLSearchTarget::Release(CCPLSearchTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
    *((_QWORD *)this + 1) = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
