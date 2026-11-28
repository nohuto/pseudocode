/*
 * XREFs of ?GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x18048BA20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006AF40 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::GetFocusedItem(CListViewHost *this, struct tagLCITEM *a2)
{
  int Item; // ecx
  unsigned int v6[2]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  *((_DWORD *)a2 + 2) = -1;
  *(_QWORD *)v6 = -1LL;
  Item = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**((_QWORD **)this + 105) + 328LL))(
           *((_QWORD *)this + 105),
           -1LL,
           1LL,
           v6);
  if ( Item >= 0 )
  {
    Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), v6[0], (struct IItem **)a2);
    if ( Item >= 0 )
      *((_DWORD *)a2 + 2) = v6[0];
  }
  return (unsigned int)Item;
}
