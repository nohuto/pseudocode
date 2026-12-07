/*
 * XREFs of ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ
 * Callers:
 *     ??1DesktopData@@QEAA@XZ
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 * Callees:
 *     ??1WorkspaceData@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
