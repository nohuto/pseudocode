/*
 * XREFs of ??1CConnectionPoint@@QEAA@XZ @ 0x18009480C
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x18009351C (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??1CShellFolderView@@EEAA@XZ @ 0x18009473C (--1CShellFolderView@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CConnectionPoint::~CConnectionPoint(CConnectionPoint *this)
{
  void *v2; // rcx
  unsigned int v3; // esi
  __int64 v4; // rbx

  *(_QWORD *)this = &CConnectionPoint::`vftable';
  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = 0;
    if ( *((_DWORD *)this + 5) )
    {
      do
      {
        v4 = 16LL * v3;
        SafeRelease<IUpdatableItemSet>((__int64 *)(v4 + *((_QWORD *)this + 1)));
        ++v3;
        *(_QWORD *)(*((_QWORD *)this + 1) + v4 + 8) = 0LL;
      }
      while ( v3 < *((_DWORD *)this + 5) );
      v2 = (void *)*((_QWORD *)this + 1);
    }
    *((_DWORD *)this + 4) = 0;
  }
  LocalFree(v2);
}
