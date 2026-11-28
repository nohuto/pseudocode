/*
 * XREFs of ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ @ 0x1804D7270
 * Callers:
 *     CLibraryLocationFileDialogEvent_CreateInstance @ 0x1804D7834 (CLibraryLocationFileDialogEvent_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CLibraryLocationFileDialogEvent::Release(CLibraryLocationFileDialogEvent *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLibraryLocationFileDialogEvent::`vftable';
    SafeRelease<IShellItemArray>((__int64 *)this + 2);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
