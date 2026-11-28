/*
 * XREFs of ?_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z @ 0x18048F3F8
 * Callers:
 *     ?CollapseAllGroups@CListViewHost@@UEAAJXZ @ 0x18048A970 (-CollapseAllGroups@CListViewHost@@UEAAJXZ.c)
 *     ?ExpandAllGroups@CListViewHost@@UEAAJXZ @ 0x18048ABE0 (-ExpandAllGroups@CListViewHost@@UEAAJXZ.c)
 *     ?InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z @ 0x18048C4D0 (-InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_ExpandOrCollapseGroup(CListViewHost *this, unsigned int a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  _DWORD v8[11]; // [rsp+30h] [rbp-D0h] BYREF
  int v9; // [rsp+5Ch] [rbp-A4h]
  _DWORD v10[40]; // [rsp+D0h] [rbp-30h] BYREF

  memset_0(v8, 0, 0x98uLL);
  v6 = *((_QWORD *)this + 114);
  v8[0] = 152;
  v8[1] = 4;
  v8[10] = 9;
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v6 + 792LL))(v6, 1LL, a2, v8) >= 0
    && (v9 & 8) != 0
    && (a3 != 0) == (v9 & 1) )
  {
    memset_0(v10, 0, 0x98uLL);
    v7 = *((_QWORD *)this + 114);
    v10[0] = 152;
    v10[1] = 4;
    v10[10] = 1;
    v10[11] = a3 == 0;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v7 + 800LL))(v7, 1LL, a2, v10);
  }
}
