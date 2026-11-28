/*
 * XREFs of ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x180142B94
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18000F0AC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ??1DesktopData@@QEAA@XZ @ 0x180142498 (--1DesktopData@@QEAA@XZ.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x180142A68 (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1WorkspaceData@@QEAA@XZ @ 0x1804892D8 (--1WorkspaceData@@QEAA@XZ.c)
 */

void __fastcall SimpleList<WorkspaceData>::Clear(__int64 a1)
{
  unsigned __int64 i; // rdi
  void *v3; // rsi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v3 = *(void **)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        WorkspaceData::~WorkspaceData(*(WorkspaceData **)(*(_QWORD *)a1 + 8 * i));
        operator delete(v3, (const struct std::nothrow_t *)0x58);
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
