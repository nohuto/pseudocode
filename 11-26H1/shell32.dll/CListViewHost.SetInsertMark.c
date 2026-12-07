/*
 * XREFs of ?SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IListView_GetItemCount
 */

__int64 __fastcall CListViewHost::SetInsertMark(CListViewHost *this, struct IItem **a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  int v9; // [rsp+28h] [rbp-18h]
  int v10; // [rsp+2Ch] [rbp-14h]

  if ( !a2 )
  {
    v5 = *((_QWORD *)this + 105);
    v8 = 16LL;
    v9 = -1;
    v10 = 0;
    return (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 944LL))(v5, &v8);
  }
  if ( !*a2 )
  {
    v3 = *((_QWORD *)this + 105);
    v9 = 0;
    v8 = 0x100000010LL;
    v10 = 0;
    v4 = IListView_GetItemCount(v3) - 1;
LABEL_4:
    v5 = *((_QWORD *)this + 105);
    v9 = v4;
    return (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 944LL))(v5, &v8);
  }
  v6 = -2147467259;
  v4 = CListViewHost::_LCItemToItemIndex((CListViewHost *)((char *)this - 72), a2);
  if ( v4 != -1 )
  {
    v8 = 16LL;
    v9 = 0;
    v10 = 0;
    goto LABEL_4;
  }
  return v6;
}
