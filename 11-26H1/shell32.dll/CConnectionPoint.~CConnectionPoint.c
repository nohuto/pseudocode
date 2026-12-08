/*
 * XREFs of ??1CConnectionPoint@@QEAA@XZ
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ
 *     ??1CShellFolderView@@EEAA@XZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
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
        SafeRelease<IUpdatableItemSet>((IUnknown *)(v4 + *((_QWORD *)this + 1)));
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
