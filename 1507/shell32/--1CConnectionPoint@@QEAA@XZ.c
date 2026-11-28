/*
 * XREFs of ??1CConnectionPoint@@QEAA@XZ @ 0x180063A1C
 * Callers:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x18006405C (--1CShellFolderView@@EEAA@XZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800F6240 (--1CExplorerBrowser@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CConnectionPoint::~CConnectionPoint(CConnectionPoint *this)
{
  bool v1; // zf
  unsigned int i; // esi
  __int64 v4; // rbx

  v1 = *((_QWORD *)this + 1) == 0LL;
  *(_QWORD *)this = &CConnectionPoint::`vftable';
  if ( !v1 )
  {
    for ( i = 0; i < *((_DWORD *)this + 5); *(_QWORD *)(*((_QWORD *)this + 1) + v4 + 8) = 0LL )
    {
      v4 = 16LL * i;
      SafeRelease<IUnknown>(v4 + *((_QWORD *)this + 1));
      ++i;
    }
    *((_DWORD *)this + 4) = 0;
  }
  LocalFree(*((HLOCAL *)this + 1));
}
