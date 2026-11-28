/*
 * XREFs of ?OnCollectionChanged@CTileItemDataSource@@QEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125D9C
 * Callers:
 *     ?_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z @ 0x180126978 (-_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z.c)
 *     ?_UpdateToCurrent@CTileItemDataSource@@AEAAJXZ @ 0x1802B360C (-_UpdateToCurrent@CTileItemDataSource@@AEAAJXZ.c)
 * Callees:
 *     ?_IsStaleVersion@CTileItemDataSource@@AEAA_NI@Z @ 0x1801259C4 (-_IsStaleVersion@CTileItemDataSource@@AEAA_NI@Z.c)
 *     ?_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125A0C (-_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::OnCollectionChanged(__int64 a1, unsigned int a2)
{
  int v4; // ebp
  bool v5; // zf
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi

  if ( *(_BYTE *)(a1 + 109) )
  {
    v7 = *(_QWORD *)(a1 + 48);
    if ( v7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 112LL))(*(_QWORD *)(a1 + 48));
  }
  v4 = 0;
  if ( !CTileItemDataSource::_IsStaleVersion((CTileItemDataSource *)a1, a2)
    && (*(_BYTE *)(a1 + 84) || *(_DWORD *)(a1 + 88)) )
  {
    v4 = CTileItemDataSource::_HandleCollectionChanged(a1, a2);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 136LL))(*(_QWORD *)(a1 + 40));
  }
  if ( *(_BYTE *)(a1 + 109) )
  {
    v8 = *(_QWORD *)(a1 + 48);
    if ( v8 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 120LL))(*(_QWORD *)(a1 + 48));
  }
  v5 = *(_BYTE *)(a1 + 110) == 0;
  *(_BYTE *)(a1 + 109) = 0;
  if ( !v5 )
  {
    v9 = *(_QWORD *)(a1 + 48);
    if ( v9 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 88LL))(*(_QWORD *)(a1 + 48));
  }
  result = (unsigned int)v4;
  *(_BYTE *)(a1 + 110) = 0;
  return result;
}
