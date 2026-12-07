/*
 * XREFs of ?SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ItemFlagsToListViewState@CListViewHost@@AEAAIW4LC_ITEM_FLAGS@@@Z
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CListViewHost::SetItemState(__int64 a1, struct IItem **a2, char a3, char a4)
{
  int v7; // ebp
  signed int v8; // eax
  WPARAM v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r11
  char v17; // bl
  int v18; // r8d
  int v19; // edx
  struct tagLVITEMINDEX v21; // [rsp+70h] [rbp+8h] BYREF

  v7 = -2147467259;
  v8 = CListViewHost::_LCItemToItemIndex((CListViewHost *)(a1 - 72), a2);
  v9 = v8;
  if ( v8 != -1 )
  {
    v21 = 0LL;
    v7 = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)(a1 - 72), v8, &v21);
    if ( v7 >= 0 )
    {
      v13 = CListViewHost::_ItemFlagsToListViewState(v10, a3, v11, v12);
      if ( v13 )
      {
        CListViewHost::_ItemFlagsToListViewState(v14, a4, **(_QWORD **)(a1 + 840), v13);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v15 + 160))(
          v16,
          (unsigned int)v21.iItem,
          (unsigned int)v21.iGroup);
      }
      if ( (a3 & 4) != 0 )
      {
        SendMessageW(*(HWND *)(a1 + 800), 0x1043u, 0LL, v9);
      }
      v17 = a4 & a3;
      if ( (v17 & 0x20) != 0 )
      {
        SendMessageW(*(HWND *)(a1 + 800), 0x10B2u, v9, 0LL);
      }
      v18 = *(_DWORD *)(a1 + 960);
      v19 = 1;
      if ( (v18 & 0x4040000) != 0 || (v18 & 0x8000000) != 0 && (a4 & 1) == 0 )
      {
        if ( (v17 & 8) != 0 )
        {
          v19 = 2;
        }
        else if ( (v18 & 0x4000000) != 0 && (v17 & 0x10) != 0 )
        {
          v19 = 3;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(**(_QWORD **)(a1 + 840) + 160LL))(
          *(_QWORD *)(a1 + 840),
          (unsigned int)v21.iItem,
          (unsigned int)v21.iGroup,
          61440LL,
          v19 << 12);
      }
    }
  }
  return (unsigned int)v7;
}
