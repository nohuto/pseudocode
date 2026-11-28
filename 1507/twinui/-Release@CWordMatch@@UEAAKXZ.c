/*
 * XREFs of ?Release@CWordMatch@@UEAAKXZ @ 0x180532CC0
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1805337D8 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005DF7C (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 */

__int64 __fastcall CWordMatch::Release(CWordMatch *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CWordMatch::`vftable';
    CoTaskMemFree_0(*((LPVOID *)this + 67));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
