/*
 * XREFs of ?_UpdateToCurrent@CTileItemDataSource@@AEAAJXZ @ 0x1802B360C
 * Callers:
 *     ?_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125A0C (-_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B24E4 (-OnItemsAdded@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?OnCollectionChanged@CTileItemDataSource@@QEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125D9C (-OnCollectionChanged@CTileItemDataSource@@QEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::_UpdateToCurrent(CTileItemDataSource *this)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 5) + 96LL))(
             *((_QWORD *)this + 5),
             &v3);
  if ( (int)result >= 0 )
    return CTileItemDataSource::OnCollectionChanged((__int64)this, v3);
  return result;
}
