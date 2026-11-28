/*
 * XREFs of ?_IsStaleVersion@CTileItemDataSource@@AEAA_NI@Z @ 0x1801259C4
 * Callers:
 *     ?OnCollectionChanged@CTileItemDataSource@@QEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125D9C (-OnCollectionChanged@CTileItemDataSource@@QEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsDeleted@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B27C0 (-OnItemsDeleted@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CTileItemDataSource::_IsStaleVersion(CTileItemDataSource *this, unsigned int a2)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 72LL))(*((_QWORD *)this + 5)) >= a2;
}
