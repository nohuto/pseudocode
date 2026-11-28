/*
 * XREFs of ?SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x18041E910
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ItemFlagsToListViewState@CListViewHost@@AEAAIW4LC_ITEM_FLAGS@@@Z @ 0x180420E84 (-_ItemFlagsToListViewState@CListViewHost@@AEAAIW4LC_ITEM_FLAGS@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x180420EDC (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x180420F30 (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CListViewHost::SetItemState(
        __int64 a1,
        const struct tagLCITEM *a2,
        unsigned int a3,
        unsigned int a4)
{
  int v7; // r12d
  int v8; // eax
  WPARAM v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // r9
  char v15; // bp
  int v16; // eax
  int v17; // esi
  struct tagLVITEMINDEX v19; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+70h] [rbp+8h]

  v7 = -2147467259;
  v8 = CListViewHost::_LCItemToItemIndex((CListViewHost *)(a1 - 72), a2);
  v9 = v8;
  if ( v8 != -1 )
  {
    v7 = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)(a1 - 72), v8, &v19);
    if ( v7 >= 0 )
    {
      v20 = CListViewHost::_ItemFlagsToListViewState(v10, a3);
      if ( v20 )
      {
        v12 = *(_QWORD *)(a1 + 232);
        v13 = CListViewHost::_ItemFlagsToListViewState(v11, a4);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(v14 + 160))(
          v12,
          (unsigned int)v19.iItem,
          (unsigned int)v19.iGroup,
          v20,
          v13);
      }
      if ( (a3 & 4) != 0 )
        SendMessageW(*(HWND *)(a1 + 192), 0x1043u, 0LL, v9);
      v15 = a4 & a3;
      if ( (v15 & 0x20) != 0 )
        SendMessageW(*(HWND *)(a1 + 192), 0x10B2u, v9, 0LL);
      v16 = *(_DWORD *)(a1 + 284);
      v17 = 1;
      if ( (v16 & 0x4040000) != 0 || (v16 & 0x8000000) != 0 && (a4 & 1) == 0 )
      {
        if ( (v15 & 8) != 0 )
        {
          v17 = 2;
        }
        else if ( (v15 & 0x10) != 0 && (v16 & 0x4000000) != 0 )
        {
          v17 = 3;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(**(_QWORD **)(a1 + 232) + 160LL))(
          *(_QWORD *)(a1 + 232),
          (unsigned int)v19.iItem,
          (unsigned int)v19.iGroup,
          61440LL,
          v17 << 12);
      }
    }
  }
  return (unsigned int)v7;
}
