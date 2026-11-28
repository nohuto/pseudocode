/*
 * XREFs of ?Release@CDefViewSink@@UEAAKXZ @ 0x180062370
 * Callers:
 *     sub_180018634 @ 0x180018634 (sub_180018634.c)
 *     CCopyHook_CreateInstance @ 0x180018A60 (CCopyHook_CreateInstance.c)
 *     CCommonLayoutModifier_CreateInstance @ 0x180062080 (CCommonLayoutModifier_CreateInstance.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18007FA5C (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?Release@CDefViewSink@@W7EAAKXZ @ 0x180168A90 (-Release@CDefViewSink@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDefViewSink::Release(CDefViewSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}
