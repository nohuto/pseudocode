/*
 * XREFs of ?OnListenedEvent@?$CSafeElementListenerPtr@VElement@DirectUI@@@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18010C350
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenedEvent@CCommandBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18010C820 (-OnListenedEvent@CCommandBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSafeElementListenerPtr<DirectUI::Element>::OnListenedEvent(
        __int64 a1,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  CCommandBar *v3; // rbx
  void (__fastcall *v5)(CCommandBar *__hidden, struct DirectUI::Element *, struct DirectUI::Event *); // rsi

  v3 = *(CCommandBar **)(a1 + 16);
  if ( v3 )
  {
    *(_DWORD *)(a1 + 24) = 1;
    v5 = *(void (__fastcall **)(CCommandBar *__hidden, struct DirectUI::Element *, struct DirectUI::Event *))(*(_QWORD *)v3 + 40LL);
    if ( v5 == CCommandBar::OnListenedEvent )
      CCommandBar::OnListenedEvent(v3, a2, a3);
    else
      v5(v3, a2, a3);
    *(_DWORD *)(a1 + 24) = 0;
  }
}
