/*
 * XREFs of ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x180177660
 * Callers:
 *     ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x180177508 (-ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x180010308 (-Clear@-$SimpleList@VIconGridItemWorker@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall SimpleList<IconGridItemWorker>::Alloc(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  unsigned __int64 v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  unsigned int v9; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SimpleList<IconGridItemWorker>::Clear((__int64)a1, a2);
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
      v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v7 = v6;
      if ( v6 )
      {
        v6[1] = 0LL;
        *((_DWORD *)v6 + 4) = 0;
        v6[3] = 0LL;
        *((_DWORD *)v6 + 8) = 0;
        *v6 = &IconGridItemWorker::`vftable';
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
    SimpleList<IconGridItemWorker>::Clear((__int64)a1, v9);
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
