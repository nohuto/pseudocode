/*
 * XREFs of ??_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z @ 0x1804CB608
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x1804CC080 (-Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x1804CCB54 (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 */

CIncludeInLibraryContextMenuHelper *__fastcall CIncludeInLibraryContextMenuHelper::`scalar deleting destructor'(
        CIncludeInLibraryContextMenuHelper *this)
{
  HLOCAL *v2; // rsi
  int v3; // edi

  *(_QWORD *)this = &CIncludeInLibraryContextMenuHelper::`vftable';
  v2 = (HLOCAL *)((char *)this + 8);
  v3 = 0;
  do
  {
    _FreeIncludeInLibraryItem(*v2);
    ++v3;
    ++v2;
  }
  while ( (unsigned __int64)v3 < 0x20 );
  CZeroInitNew::operator delete(this);
  return this;
}
