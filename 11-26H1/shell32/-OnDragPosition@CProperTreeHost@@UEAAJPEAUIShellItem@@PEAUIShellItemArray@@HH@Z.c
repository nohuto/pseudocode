/*
 * XREFs of ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1803B2650
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x180119D40 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z @ 0x1803B1C70 (-IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProperTreeHost::OnDragPosition(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        int a4,
        int a5)
{
  CProperTreeHost *v5; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v13; // rdx
  int v14; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = (CProperTreeHost *)((char *)this - 360);
  v9 = CProperTreeHost::EnsureNeededFolders((CProperTreeHost *)((char *)this - 360));
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( a2 )
    {
      lpVtbl = a2->lpVtbl;
      v13 = *((_QWORD *)this + 21);
      v14 = 0;
      if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, __int64, int *))lpVtbl->Compare)(
             a2,
             v13,
             0x10000000LL,
             &v14) )
      {
        return 1LL;
      }
      else
      {
        return CProperTreeHost::IsValidDropPosition(v5, a4, a5) == 0 ? 0x80070057 : 0;
      }
    }
    else
    {
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCCB,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
