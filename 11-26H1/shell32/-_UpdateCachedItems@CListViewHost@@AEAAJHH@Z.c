/*
 * XREFs of ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x180076B3C
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18016297C (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180046D70 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006AD48 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     IListView_GetItemCount @ 0x18006B560 (IListView_GetItemCount.c)
 *     DSA_DestroyCallback @ 0x180077E34 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_UpdateCachedItems(CListViewHost *this, int a2, int a3)
{
  unsigned int v3; // esi
  int v8; // ebx
  int v9; // r15d
  int *v10; // rbp
  int v11; // ecx
  int v12; // edx
  int v13; // r14d
  struct _DSA *v14; // rbx
  int v15; // ecx
  int v16; // r14d
  int v17; // eax
  __int128 *ItemPtr; // rax
  int v19; // [rsp+20h] [rbp-58h]
  int v20; // [rsp+20h] [rbp-58h]
  int v21; // [rsp+24h] [rbp-54h]
  __int128 pitem; // [rsp+28h] [rbp-50h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 46) == a2 && *((_DWORD *)this + 47) == a3 )
    return v3;
  v8 = a3 - a2 + 1;
  if ( a3 - a2 == -1 )
  {
    CListViewHost::_ClearVisibleItemCache(this);
LABEL_23:
    *((_DWORD *)this + 46) = a2;
    *((_DWORD *)this + 47) = a3;
    return v3;
  }
  if ( *((_DWORD *)this + 230) )
    v9 = IListView_GetItemCount(*((_QWORD *)this + 114)) - 1;
  else
    v9 = a3;
  v10 = (int *)*((_QWORD *)this + 20);
  v11 = 0;
  if ( a2 - v8 / 3 >= 0 )
    v11 = a2 - v8 / 3;
  v21 = v11;
  if ( v9 >= v8 / 3 + a3 + 1 )
    v9 = v8 / 3 + a3 + 1;
  v12 = v9 - v11 + 1;
  if ( v10 )
    v13 = *v10;
  else
    v13 = 0;
  v19 = *((_DWORD *)this + 42);
  if ( v10 )
  {
    LODWORD(v10) = *v10;
    if ( (_DWORD)v10 )
    {
      if ( v12 == (_DWORD)v10 && v11 == *((_DWORD *)this + 42) )
        goto LABEL_23;
    }
  }
  v14 = DSA_Create(16, v12);
  if ( !v14 )
    return (unsigned int)-2147024882;
  v15 = v13 + v19 - 1;
  v16 = v21;
  v20 = v15;
  while ( v16 <= v9 )
  {
    pitem = 0LL;
    if ( (_DWORD)v10 )
    {
      v17 = *((_DWORD *)this + 42);
      if ( v16 <= v15 && v16 >= v17 )
      {
        ItemPtr = (__int128 *)DSA_GetItemPtr(*((HDSA *)this + 20), v16 - v17);
        pitem = *ItemPtr;
        *ItemPtr = 0LL;
      }
    }
    if ( DSA_InsertItem(v14, 0x7FFFFFFF, &pitem) == -1 )
    {
      CListViewHost::s_ClearViewItemEntry((unsigned int *)&pitem, 0LL);
      DSA_DestroyCallback(v14, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
      v3 = -2147024882;
      goto LABEL_22;
    }
    v15 = v20;
    v3 = 0;
    ++v16;
  }
  CListViewHost::_ClearVisibleItemCache(this);
  *((_DWORD *)this + 42) = v21;
  *((_QWORD *)this + 20) = v14;
LABEL_22:
  if ( (v3 & 0x80000000) == 0 )
    goto LABEL_23;
  return v3;
}
