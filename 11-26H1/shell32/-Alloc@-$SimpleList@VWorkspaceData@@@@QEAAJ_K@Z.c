/*
 * XREFs of ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x180142A68
 * Callers:
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x180142810 (-ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x18059A56C (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x180142B94 (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall SimpleList<WorkspaceData>::Alloc(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  unsigned __int64 v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SimpleList<WorkspaceData>::Clear(a1);
  v4 = CoTaskMemAlloc(8 * a2);
  *a1 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 8 * a2);
    v5 = 0LL;
    a1[1] = a2;
    a1[2] = a2;
    while ( 1 )
    {
      if ( v5 >= a2 )
        return 0LL;
      v6 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
      v7 = v6;
      if ( v6 )
      {
        *v6 = &WorkspaceData::`vftable';
        v6[2] = &GridWorkspaceWorker::`vftable';
        v6[6] = L"%02d:(%03dx%03d)";
        v6[4] = 0LL;
        v6[7] = 0LL;
        v6[8] = 0LL;
        v6[9] = 0LL;
        v6[10] = 0LL;
      }
      else
      {
        v7 = 0LL;
      }
      *(_QWORD *)(*a1 + 8 * v5) = v7;
      if ( !*(_QWORD *)(*a1 + 8 * v5) )
        break;
      ++v5;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
    SimpleList<WorkspaceData>::Clear(a1);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
  }
  return 2147942414LL;
}
