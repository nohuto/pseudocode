/*
 * XREFs of ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z @ 0x1801C7140
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006AF40 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     IListView_GetItemCount @ 0x18006B560 (IListView_GetItemCount.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::HitTestInsertMark(
        CListViewHost *this,
        const struct tagPOINT *a2,
        struct tagLCITEM *a3)
{
  __int64 v4; // rcx
  int Item; // ebx
  signed int v7; // ecx
  int ItemCount; // eax
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+2Ch] [rbp-2Ch]

  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = -1;
  v4 = *((_QWORD *)this + 105);
  v11 = -1;
  v10 = 16LL;
  v12 = 0;
  Item = (*(__int64 (__fastcall **)(__int64, const struct tagPOINT *, __int64 *))(*(_QWORD *)v4 + 976LL))(v4, a2, &v10);
  if ( Item >= 0 )
  {
    v7 = v11;
    if ( (v10 & 0x100000000LL) != 0 )
      v7 = ++v11;
    if ( v7 < 0 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      ItemCount = IListView_GetItemCount(*((_QWORD *)this + 105));
      if ( v11 != ItemCount )
      {
        Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), v11, (struct IItem **)a3);
        if ( Item >= 0 )
          *((_DWORD *)a3 + 2) = v11;
      }
    }
  }
  return (unsigned int)Item;
}
