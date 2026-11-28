/*
 * XREFs of ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180462930
 * Callers:
 *     <none>
 * Callees:
 *     IsProcessAnExplorer @ 0x18002EB50 (IsProcessAnExplorer.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DoUnpin@CPinnedList@@IEBAHXZ @ 0x180463A48 (-_DoUnpin@CPinnedList@@IEBAHXZ.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1804643A0 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 */

__int64 __fastcall CPinnedList::QueryContextMenu(
        CPinnedList *this,
        HMENU a2,
        UINT a3,
        int a4,
        unsigned int a5,
        unsigned int a6)
{
  CPinnedList *v6; // r14
  __int64 result; // rax
  UINT uID[4]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-258h] BYREF

  v6 = (CPinnedList *)((char *)this - 8);
  result = CPinnedList::_ShouldAddMenu((CPinnedList *)((char *)this - 8), a6);
  if ( !(_DWORD)result )
  {
    if ( (*(unsigned int (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 1) + 72LL))(
           (char *)this + 8,
           *((_QWORD *)this + 9)) )
    {
      *((_DWORD *)this + 16) = 0;
    }
    else
    {
      *((_DWORD *)this + 16) = 1;
    }
    if ( ((unsigned int)CPinnedList::_DoUnpin(v6) || (unsigned int)IsProcessAnExplorer())
      && (*(int (__fastcall **)(CPinnedList *, UINT *))(*(_QWORD *)v6 + 128LL))(v6, uID) >= 0 )
    {
      if ( LoadStringW(g_hinst, uID[0], Buffer, 260) )
        InsertMenuW(a2, a3, 0x400u, (unsigned int)(a4 + *((_DWORD *)this + 16)), Buffer);
    }
    return 2LL;
  }
  return result;
}
