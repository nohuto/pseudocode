/*
 * XREFs of ?Release@CDecodeStream@@UEAAKXZ @ 0x1800EF040
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x1800EEA84 (--1CImageData@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CDecodeStream::Release(CDecodeStream *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDecodeStream::`vftable';
    SafeRelease<IShellItemArray>((__int64 *)this + 1);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
