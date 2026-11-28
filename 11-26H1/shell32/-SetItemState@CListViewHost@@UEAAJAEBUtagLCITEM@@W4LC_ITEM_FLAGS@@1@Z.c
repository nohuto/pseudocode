/*
 * XREFs of ?SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x18048DC10
 * Callers:
 *     <none>
 * Callees:
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x1800D7480 (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x18014AAD8 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     ?_ItemFlagsToListViewState@CListViewHost@@AEAAIW4LC_ITEM_FLAGS@@@Z @ 0x18048FC48 (-_ItemFlagsToListViewState@CListViewHost@@AEAAIW4LC_ITEM_FLAGS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::SetItemState(__int64 a1, struct IItem **a2, unsigned int a3, unsigned int a4)
{
  int v7; // ebp
  int v8; // eax
  WPARAM v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r11
  char v14; // bl
  int v15; // r8d
  int v16; // edx
  struct tagLVITEMINDEX v18; // [rsp+70h] [rbp+8h] BYREF

  v7 = -2147467259;
  v8 = CListViewHost::_LCItemToItemIndex((CListViewHost *)(a1 - 72), a2);
  v9 = v8;
  if ( v8 != -1 )
  {
    v18 = 0LL;
    v7 = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)(a1 - 72), v8, &v18);
    if ( v7 >= 0 )
    {
      if ( (unsigned int)CListViewHost::_ItemFlagsToListViewState(v10, a3) )
      {
        CListViewHost::_ItemFlagsToListViewState(v11, a4);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v12 + 160))(
          v13,
          (unsigned int)v18.iItem,
          (unsigned int)v18.iGroup);
      }
      if ( (a3 & 4) != 0 )
        SendMessageW(*(HWND *)(a1 + 800), 0x1043u, 0LL, v9);
      v14 = a4 & a3;
      if ( (v14 & 0x20) != 0 )
        SendMessageW(*(HWND *)(a1 + 800), 0x10B2u, v9, 0LL);
      v15 = *(_DWORD *)(a1 + 960);
      v16 = 1;
      if ( (v15 & 0x4040000) != 0 || (v15 & 0x8000000) != 0 && (a4 & 1) == 0 )
      {
        if ( (v14 & 8) != 0 )
        {
          v16 = 2;
        }
        else if ( (v15 & 0x4000000) != 0 && (v14 & 0x10) != 0 )
        {
          v16 = 3;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(**(_QWORD **)(a1 + 840) + 160LL))(
          *(_QWORD *)(a1 + 840),
          (unsigned int)v18.iItem,
          (unsigned int)v18.iGroup,
          61440LL,
          v16 << 12);
      }
    }
  }
  return (unsigned int)v7;
}
