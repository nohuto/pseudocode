/*
 * XREFs of ?OnListenedPropertyChanged@?$CSafeElementListenerPtr@VElement@DirectUI@@@@MEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18010C410
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenedPropertyChanged@CCommandBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18010C7B0 (-OnListenedPropertyChanged@CCommandBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSafeElementListenerPtr<DirectUI::Element>::OnListenedPropertyChanged(
        __int64 a1,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        unsigned int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  CCommandBar *v6; // rdi
  void (__fastcall *v8)(CCommandBar *__hidden, struct DirectUI::Element *, const struct DirectUI::PropertyInfo *, int, struct DirectUI::Value *, struct DirectUI::Value *); // rsi

  v6 = *(CCommandBar **)(a1 + 16);
  if ( v6 )
  {
    *(_DWORD *)(a1 + 24) = 1;
    v8 = *(void (__fastcall **)(CCommandBar *__hidden, struct DirectUI::Element *, const struct DirectUI::PropertyInfo *, int, struct DirectUI::Value *, struct DirectUI::Value *))(*(_QWORD *)v6 + 24LL);
    if ( v8 == CCommandBar::OnListenedPropertyChanged )
      CCommandBar::OnListenedPropertyChanged(v6, a2, a3, a4, a5, a6);
    else
      v8(v6, a2, a3, a4, a5, a6);
    *(_DWORD *)(a1 + 24) = 0;
  }
}
