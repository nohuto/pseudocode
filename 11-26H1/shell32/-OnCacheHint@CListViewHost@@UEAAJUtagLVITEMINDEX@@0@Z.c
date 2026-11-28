/*
 * XREFs of ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x180076890
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180046D70 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006AD48 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     IListView_GetItemCount @ 0x18006B560 (IListView_GetItemCount.c)
 *     DSA_DestroyCallback @ 0x180077E34 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::OnCacheHint(CListViewHost *this, struct tagLVITEMINDEX a2, struct tagLVITEMINDEX a3)
{
  int v3; // eax
  __int64 v5; // rcx
  int v6; // r13d
  int v7; // r15d
  int v8; // esi
  int v10; // ebx
  int v11; // r12d
  int *v12; // rbp
  int v13; // ecx
  int v14; // edx
  int v15; // r14d
  int v16; // eax
  int v17; // ebp
  struct _DSA *v18; // rbx
  int v19; // ecx
  int v20; // r14d
  int v21; // eax
  __int128 *ItemPtr; // rax
  __int64 v23; // [rsp+20h] [rbp-78h] BYREF
  __int64 v24; // [rsp+28h] [rbp-70h] BYREF
  __int128 pitem; // [rsp+30h] [rbp-68h] BYREF

  v3 = *((_DWORD *)this + 218);
  if ( (v3 & 0x400) != 0 )
  {
    *((_DWORD *)this + 218) = v3 | 0x800;
    return 0LL;
  }
  v5 = *((_QWORD *)this + 112);
  v6 = 0;
  if ( *((_QWORD *)this + 138) )
  {
    v7 = 0;
    v8 = IListView_GetItemCount(v5) - 1;
  }
  else
  {
    v23 = 0LL;
    v24 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v5 + 1136LL))(v5, &v23, &v24) < 0 )
      return 0LL;
    v7 = v23;
    v8 = v24;
  }
  if ( *((_DWORD *)this + 42) != v7 || *((_DWORD *)this + 43) != v8 )
  {
    v10 = v8 - v7 + 1;
    if ( v8 - v7 == -1 )
    {
      CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 16));
    }
    else
    {
      if ( *((_DWORD *)this + 226) )
        v11 = IListView_GetItemCount(*((_QWORD *)this + 112)) - 1;
      else
        v11 = v8;
      v12 = (int *)*((_QWORD *)this + 18);
      v13 = 0;
      if ( v7 - v10 / 3 >= 0 )
        v13 = v7 - v10 / 3;
      LODWORD(v24) = v13;
      if ( v11 >= v8 + v10 / 3 + 1 )
        v11 = v8 + v10 / 3 + 1;
      v14 = v11 - v13 + 1;
      if ( v12 )
        v15 = *v12;
      else
        v15 = 0;
      v16 = *((_DWORD *)this + 38);
      LODWORD(v23) = v16;
      if ( v12 )
      {
        v17 = *v12;
        if ( v17 && v14 == v17 && v13 == v16 )
          goto LABEL_28;
      }
      else
      {
        v17 = 0;
      }
      v18 = DSA_Create(16, v14);
      if ( !v18 )
        return 0LL;
      v19 = v15 + v23 - 1;
      v20 = v24;
      LODWORD(v23) = v19;
      while ( v20 <= v11 )
      {
        pitem = 0LL;
        if ( v17 )
        {
          v21 = *((_DWORD *)this + 38);
          if ( v20 <= v19 && v20 >= v21 )
          {
            ItemPtr = (__int128 *)DSA_GetItemPtr(*((HDSA *)this + 18), v20 - v21);
            pitem = *ItemPtr;
            *ItemPtr = 0LL;
          }
        }
        if ( DSA_InsertItem(v18, 0x7FFFFFFF, &pitem) == -1 )
        {
          CListViewHost::s_ClearViewItemEntry((unsigned int *)&pitem, 0LL);
          DSA_DestroyCallback(v18, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
          v6 = -2147024882;
          goto LABEL_27;
        }
        v19 = v23;
        v6 = 0;
        ++v20;
      }
      CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 16));
      *((_DWORD *)this + 38) = v24;
      *((_QWORD *)this + 18) = v18;
LABEL_27:
      if ( v6 < 0 )
        return 0LL;
    }
LABEL_28:
    *((_DWORD *)this + 42) = v7;
    *((_DWORD *)this + 43) = v8;
  }
  return 0LL;
}
