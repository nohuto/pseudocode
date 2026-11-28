/*
 * XREFs of ?OnGetCountDone@CItemCollectionEventHandler@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180124DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnGetCountDone@CItemCollectionEventDispatcher@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1801267F0 (-OnGetCountDone@CItemCollectionEventDispatcher@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     Template_qqq @ 0x180126CD4 (Template_qqq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CItemCollectionEventHandler::OnGetCountDone(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v8; // r14
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, _QWORD); // rbp

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qqq(a1, (unsigned int)&Grid_CollectionEvent_OnGetCountDone, a2, a3, a4);
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL);
  if ( v9 == CItemCollectionEventDispatcher::OnGetCountDone )
    return CItemCollectionEventDispatcher::OnGetCountDone(v8, a2, a3, a4);
  else
    return v9(v8, a2, a3, a4);
}
