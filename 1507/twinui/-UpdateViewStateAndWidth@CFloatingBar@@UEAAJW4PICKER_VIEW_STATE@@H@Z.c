/*
 * XREFs of ?UpdateViewStateAndWidth@CFloatingBar@@UEAAJW4PICKER_VIEW_STATE@@H@Z @ 0x1804343F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFloatingBar::UpdateViewStateAndWidth(__int64 a1, int a2, int a3)
{
  DirectUI::Element *v3; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+44h] [rbp-14h]

  if ( *(_QWORD *)(a1 + 56) && (*(_DWORD *)(a1 + 192) != a2 || *(_DWORD *)(a1 + 196) != a3) )
  {
    *(_DWORD *)(a1 + 192) = a2;
    *(_DWORD *)(a1 + 196) = a3;
    v3 = *(DirectUI::Element **)(a1 + 56);
    v7 = a2;
    v6 = PickerViewStateChangeEventType;
    v8 = a3;
    DirectUI::Element::BroadcastEvent(v3, (struct DirectUI::Event *)v5);
  }
  return 0LL;
}
