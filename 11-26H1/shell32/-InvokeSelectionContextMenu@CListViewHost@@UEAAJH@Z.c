/*
 * XREFs of ?InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z @ 0x18048C4D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CollapseAllGroups@CListViewHost@@UEAAJXZ @ 0x18048A970 (-CollapseAllGroups@CListViewHost@@UEAAJXZ.c)
 *     ?ExpandAllGroups@CListViewHost@@UEAAJXZ @ 0x18048ABE0 (-ExpandAllGroups@CListViewHost@@UEAAJXZ.c)
 *     ?_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z @ 0x18048F3F8 (-_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::InvokeSelectionContextMenu(CListViewHost *this, int a2)
{
  CListViewHost *v2; // rbx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  __int64 v6; // rcx
  int v7; // r8d
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-18h] BYREF

  if ( (*((_DWORD *)this + 204) & 0x200) != 0 )
  {
    v2 = (CListViewHost *)((char *)this - 72);
    v3 = a2 - 28755;
    if ( !v3 )
    {
      CListViewHost::ExpandAllGroups(this);
      return 0LL;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      CListViewHost::CollapseAllGroups(this);
      return 0LL;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      v8 = *((_QWORD *)this + 105);
      v10 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 880LL))(v8, &v10) < 0 )
        return 0LL;
      v7 = 0;
      goto LABEL_8;
    }
    if ( v5 == 1 )
    {
      v6 = *((_QWORD *)this + 105);
      v10 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 880LL))(v6, &v10) >= 0 )
      {
        v7 = 1;
LABEL_8:
        CListViewHost::_ExpandOrCollapseGroup(v2, v10, v7);
      }
    }
  }
  return 0LL;
}
