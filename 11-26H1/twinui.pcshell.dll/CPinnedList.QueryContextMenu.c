/*
 * XREFs of ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPinnedList::QueryContextMenu(
        CPinnedList *this,
        HMENU a2,
        UINT a3,
        int a4,
        unsigned int a5,
        unsigned int a6)
{
  char *v6; // rbx
  __int64 result; // rax
  __int64 v12; // rax
  UINT uID[4]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-248h] BYREF

  v6 = (char *)this - 8;
  result = CPinnedList::_ShouldAddMenu((CPinnedList *)((char *)this - 8), a6);
  if ( !(_DWORD)result )
  {
    if ( (*(unsigned int (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 1) + 72LL))(
           (char *)this + 8,
           *((_QWORD *)this + 12)) )
    {
      *((_DWORD *)v6 + 24) = 0;
      if ( !(unsigned int)IsProcessAnExplorer() )
      {
        return 2LL;
      }
    }
    else
    {
      *((_DWORD *)v6 + 24) = 1;
    }
    v12 = *(_QWORD *)v6;
    uID[0] = 0;
    if ( (*(int (__fastcall **)(char *, UINT *))(v12 + 136))(v6, uID) >= 0 )
    {
      if ( LoadStringW((HINSTANCE)&_ImageBase, uID[0], Buffer, 260) )
      {
        InsertMenuW(a2, a3, 0x400u, (unsigned int)(a4 + *((_DWORD *)this + 22)), Buffer);
      }
    }
    return 2LL;
  }
  return result;
}
