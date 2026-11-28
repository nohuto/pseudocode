/*
 * XREFs of ?OnCollectionChanged@CItemCollectionEventHandler@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180124E50
 * Callers:
 *     <none>
 * Callees:
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     ?OnCollectionChanged@CItemCollectionEventDispatcher@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180126AA0 (-OnCollectionChanged@CItemCollectionEventDispatcher@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CItemCollectionEventHandler::OnCollectionChanged(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(__int64, _QWORD, _QWORD); // rbp

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qq(Microsoft_Windows_Immersive_ShellHandle, &Grid_CollectionEvent_OnCollectionChanged, a2, a3);
  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL);
  if ( v7 == CItemCollectionEventDispatcher::OnCollectionChanged )
    return CItemCollectionEventDispatcher::OnCollectionChanged(v6, a2, a3);
  else
    return v7(v6, a2, a3);
}
