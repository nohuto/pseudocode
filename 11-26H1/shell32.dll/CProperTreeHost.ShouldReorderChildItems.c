/*
 * XREFs of ?ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProperTreeHost::ShouldReorderChildItems(CProperTreeHost *this, struct IShellItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = CProperTreeHost::EnsureNeededFolders((CProperTreeHost *)((char *)this - 352));
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2168LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
    v6 = *((_QWORD *)this + 22);
    v8 = 0;
    return (*(__int64 (__fastcall **)(__int64, struct IShellItem *, __int64, int *))(*(_QWORD *)v6 + 56LL))(
             v6,
             a2,
             0x10000000LL,
             &v8);
  }
}
