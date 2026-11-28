/*
 * XREFs of ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x18016AF64
 * Callers:
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x18016AE30 (-_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDPARele.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800355A8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     DSA_Sort @ 0x1800E8264 (DSA_Sort.c)
 *     DSA_GetItem @ 0x180158DC4 (DSA_GetItem.c)
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x18016B364 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     IListView_IsItemChecked @ 0x1805459DC (IListView_IsItemChecked.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_GetItemIndexArray(LPARAM lParam, int a2, int a3, struct _DSA **a4)
{
  int v5; // r15d
  int ItemCount; // eax
  int v8; // r12d
  struct _DSA *v9; // rbx
  int appended; // edi
  __int64 v11; // rcx
  unsigned int v12; // edx
  int v13; // r13d
  int v14; // eax
  int v15; // esi
  int v16; // r15d
  _DWORD *ItemPtr; // rax
  struct _DSA *v18; // rax
  unsigned int v20; // [rsp+30h] [rbp-40h]
  HDSA v22; // [rsp+38h] [rbp-38h] BYREF
  struct _DSA **v23; // [rsp+40h] [rbp-30h]
  int v24; // [rsp+48h] [rbp-28h] BYREF
  __int64 pitem; // [rsp+50h] [rbp-20h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h] BYREF

  v23 = a4;
  v5 = a2;
  v24 = a2;
  ItemCount = CListViewHost::_GetItemCount();
  v8 = ItemCount;
  if ( ItemCount )
  {
    v22 = DSA_Create(4, ItemCount);
    v9 = v22;
    if ( v22 )
    {
      appended = 0;
      v26 = -1LL;
      if ( a3 == 1 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(lParam + 912) + 328LL))(
          *(_QWORD *)(lParam + 912),
          v26,
          1LL,
          &v26);
      v11 = *(_QWORD *)(lParam + 912);
      pitem = -1LL;
      v12 = 4098;
      v13 = 0;
      if ( v5 != 1 )
        v12 = 4096;
      v20 = v12;
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 328LL))(
              v11,
              pitem,
              v12,
              &pitem);
      while ( v14 >= 0 )
      {
        if ( v5 != 2 || (unsigned int)IListView_IsItemChecked(*(_QWORD *)(lParam + 912), (unsigned int)pitem) )
        {
          if ( (_DWORD)pitem == (_DWORD)v26 )
            v13 = 0;
          appended = 0;
          if ( DSA_InsertItem(v22, v13, &pitem) == -1 )
            appended = -2147024882;
          ++v13;
        }
        if ( *(_DWORD *)v22 == v8
          || (v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(lParam + 912) + 328LL))(
                      *(_QWORD *)(lParam + 912),
                      pitem,
                      v20,
                      &pitem),
              appended < 0) )
        {
          if ( appended < 0 )
            goto LABEL_38;
          break;
        }
        v5 = v24;
      }
      if ( (*(_BYTE *)(lParam + 888) & 1) != 0 )
      {
        DSA_Sort(v22, CListViewHost::_CmpLeftToRightTopToBottom, lParam);
        if ( a3 == 1 )
        {
          v15 = -1;
          v16 = 0;
          while ( v16 < *(_DWORD *)v22 )
          {
            ItemPtr = DSA_GetItemPtr(v22, v16);
            if ( (_DWORD)v26 == *ItemPtr )
              v15 = v16;
            ++v16;
            if ( v15 != -1 )
            {
              while ( v15 )
              {
                v24 = 0;
                if ( !DSA_GetItem(v9, 0, &v24) || !DSA_DeleteItem(v9, 0) )
                {
                  appended = -2147467259;
                  goto LABEL_38;
                }
                --v15;
                appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v22, &v24);
                if ( appended < 0 )
                  goto LABEL_38;
              }
              break;
            }
          }
        }
      }
      if ( (*(_DWORD *)(lParam + 888) & 0x200) != 0 && *(_QWORD *)(lParam + 1120) && *(_DWORD *)v9 != v8 )
      {
        appended = -2147023728;
      }
      else
      {
        v18 = v9;
        v9 = 0LL;
        *v23 = v18;
      }
LABEL_38:
      if ( v9 )
        DSA_Destroy(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)appended;
}
