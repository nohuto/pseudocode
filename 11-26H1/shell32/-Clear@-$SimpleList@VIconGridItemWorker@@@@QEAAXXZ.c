/*
 * XREFs of ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x180010308
 * Callers:
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18000FAD0 (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x1800106B0 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x180177660 (-Alloc@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 *     ??1WorkspaceData@@QEAA@XZ @ 0x1804892D8 (--1WorkspaceData@@QEAA@XZ.c)
 * Callees:
 *     ??_GIconGridItemWorker@@QEAAPEAXI@Z @ 0x180010378 (--_GIconGridItemWorker@@QEAAPEAXI@Z.c)
 */

void __fastcall SimpleList<IconGridItemWorker>::Clear(__int64 a1, unsigned int a2)
{
  unsigned __int64 i; // rdi
  IconGridItemWorker *v4; // rcx

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v4 = *(IconGridItemWorker **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
        IconGridItemWorker::`scalar deleting destructor'(v4, a2);
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
