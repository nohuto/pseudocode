/*
 * XREFs of ?Add@?$SimpleList@VIconGridItemWorker@@@@QEAAJPEAPEAVIconGridItemWorker@@@Z @ 0x1800958C0
 * Callers:
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x180095264 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SimpleList<IconGridItemWorker>::Add(void **a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  void *v5; // rdx
  void *v6; // rcx
  LPVOID v7; // rax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *a2 = v4;
    v4[1] = 0LL;
    *((_DWORD *)v4 + 4) = 0;
    v4[3] = 0LL;
    *((_DWORD *)v4 + 8) = 0;
    *v4 = &IconGridItemWorker::`vftable';
    v5 = a1[2];
    if ( a1[1] != v5
      || (v6 = *a1, a1[2] = (char *)v5 + 1, v7 = CoTaskMemRealloc(v6, 8LL * (_QWORD)v5 + 8), (*a1 = v7) != 0LL) )
    {
      *((_QWORD *)*a1 + (_QWORD)a1[1]) = *a2;
      a1[1] = (char *)a1[1] + 1;
      return 0LL;
    }
    v9 = 46LL;
  }
  else
  {
    *a2 = 0LL;
    v9 = 41LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
