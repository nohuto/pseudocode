/*
 * XREFs of ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x18034960C
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801CD6C8 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180046568 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CDefView::_GetSelectedItemsArray(CDefView *this, int **a2, int *a3)
{
  int ItemCount; // eax
  int v7; // ebx
  _DWORD *v8; // rdi
  __int64 v9; // rcx
  int v10; // ebp
  bool v11; // zf
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v15; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0;
  *a2 = 0LL;
  ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 162), 1LL);
  v7 = ItemCount;
  if ( ItemCount )
  {
    v8 = LocalAlloc(0x40u, 4LL * ItemCount);
    if ( v8 )
    {
      v9 = *((_QWORD *)this + 162);
      v10 = 0;
      v15 = 0;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v9 + 256LL))(
             v9,
             0xFFFFFFFFLL,
             1LL,
             0LL,
             &v15) )
      {
        goto LABEL_9;
      }
      while ( 1 )
      {
        v11 = v10 == v7;
        if ( v10 >= v7 )
          break;
        v12 = v15;
        v13 = v10++;
        v8[v13] = v15;
        if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 162) + 256LL))(
               *((_QWORD *)this + 162),
               v12,
               1LL) )
        {
          v11 = v10 == v7;
          break;
        }
      }
      if ( !v11 )
      {
LABEL_9:
        LocalFree(v8);
      }
      else
      {
        *a3 = v7;
        *a2 = v8;
      }
    }
  }
  return *a2 != 0LL;
}
