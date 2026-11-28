/*
 * XREFs of ?Release@CEnumEntry@@UEAAKXZ @ 0x18030E750
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x1800B37A0 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CEnumEntry::Release(CEnumEntry *this)
{
  unsigned __int32 v2; // edi
  CTravelLog *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumEntry::`vftable';
    v3 = (CTravelLog *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    if ( v3 )
      CTravelLog::Release(v3);
    SafeRelease<IUnknown>((ElementWrapper **)this + 4);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
