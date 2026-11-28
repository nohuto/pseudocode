/*
 * XREFs of ?NotifyRearrangeStarted@CTileView@@UEAAXW4NOTIFY_REARRANGE_STARTED_FLAGS@@@Z @ 0x1802CF8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetTileIDFromElement@CTileView@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1802D5694 (-_GetTileIDFromElement@CTileView@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?NotifyRearrangeStatusChanged@CGridCustomScaling@@QEAAXI@Z @ 0x1802DEBF4 (-NotifyRearrangeStatusChanged@CGridCustomScaling@@QEAAXI@Z.c)
 */

__int64 __fastcall CTileView::NotifyRearrangeStarted(__int64 a1, char a2)
{
  __int64 v3; // rsi
  struct DirectUI::Element *v4; // rax
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (a2 & 1) == 0 )
  {
    v6 = -1;
    v3 = *(_QWORD *)(a1 + 168);
    if ( v3 )
    {
      v4 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 32LL))(*(_QWORD *)(a1 + 168));
      if ( (int)CTileView::_GetTileIDFromElement((CTileView *)(a1 - 32), v4, &v6) >= 0 )
        CGridCustomScaling::NotifyRearrangeStatusChanged((CGridCustomScaling *)(a1 + 1152), v6);
    }
    *(_BYTE *)(a1 + 1337) = 0;
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 208) + 432LL))(*(_QWORD *)(a1 + 208), 0LL);
}
