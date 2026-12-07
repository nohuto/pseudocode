/*
 * XREFs of ?_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z
 * Callers:
 *     ?CollapseAllGroups@CListViewHost@@UEAAJXZ
 *     ?ExpandAllGroups@CListViewHost@@UEAAJXZ
 *     ?InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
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
