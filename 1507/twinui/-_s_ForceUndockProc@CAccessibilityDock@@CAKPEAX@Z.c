/*
 * XREFs of ?_s_ForceUndockProc@CAccessibilityDock@@CAKPEAX@Z @ 0x1801C2050
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_GLoadBackgroundParams@@QEAAPEAXI@Z @ 0x18035B86C (--_GLoadBackgroundParams@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAccessibilityDock::_s_ForceUndockProc(LPSTREAM **a1)
{
  unsigned int v2; // edx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v4);
  v4 = 0LL;
  if ( *a1 && (int)CMarshaledInterface::_Unmarshal(a1, &GUID_157733fd_a592_42e5_b594_248468c5a81b, &v4, 1) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *((unsigned int *)a1 + 2));
  LoadBackgroundParams::`scalar deleting destructor'((LoadBackgroundParams *)a1, v2);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v4);
  return 0LL;
}
