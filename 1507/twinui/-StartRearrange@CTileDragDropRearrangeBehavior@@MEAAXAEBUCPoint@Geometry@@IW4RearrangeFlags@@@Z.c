/*
 * XREFs of ?StartRearrange@CTileDragDropRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x180357DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelRearrange@CTileRearrangeBehavior@@MEAAXXZ @ 0x180344130 (-CancelRearrange@CTileRearrangeBehavior@@MEAAXXZ.c)
 *     ?StartRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1803446F0 (-StartRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?_StartDragDrop@CTileDragDropRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180357EF0 (-_StartDragDrop@CTileDragDropRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CTileDragDropRearrangeBehavior::StartRearrange(__int64 a1, _QWORD *a2, unsigned int a3, char a4)
{
  DirectUI::Element *v8; // rcx
  struct DirectUI::Element *v9; // rdx
  DirectUI::Element *v10; // rcx
  _BYTE v11[8]; // [rsp+28h] [rbp-29h] BYREF
  __int64 v12; // [rsp+30h] [rbp-21h]
  char v13; // [rsp+38h] [rbp-19h]
  char v14; // [rsp+48h] [rbp-9h]
  _BYTE v15[8]; // [rsp+50h] [rbp-1h] BYREF
  __int64 v16; // [rsp+58h] [rbp+7h]
  int v17; // [rsp+70h] [rbp+1Fh]
  int v18; // [rsp+74h] [rbp+23h]
  _BYTE v19[8]; // [rsp+78h] [rbp+27h] BYREF
  __int64 v20; // [rsp+80h] [rbp+2Fh]
  int v21; // [rsp+98h] [rbp+47h]
  int v22; // [rsp+9Ch] [rbp+4Bh]

  v12 = LauncherDragDropEnabledEventType;
  v14 = 0;
  DirectUI::Element::FireEvent(*(DirectUI::Element **)(a1 + 40), (struct DirectUI::Event *)v11, 1, 0);
  if ( v13 && v14 && *(_BYTE *)(a1 + 216) && *(_BYTE *)(a1 + 217) )
  {
    v8 = *(DirectUI::Element **)(a1 + 40);
    v17 = 0;
    v18 = 0;
    v16 = LauncherDragDropNotificationEventType;
    DirectUI::Element::FireEvent(v8, (struct DirectUI::Event *)v15, 1, 0);
    v9 = *(struct DirectUI::Element **)(a1 + 40);
    *(_BYTE *)(a1 + 216) = 0;
    CTileDragDropRearrangeBehavior::_StartDragDrop((CTileDragDropRearrangeBehavior *)a1, v9);
    v10 = *(DirectUI::Element **)(a1 + 40);
    v22 = 0;
    *(_BYTE *)(a1 + 216) = 1;
    v20 = LauncherDragDropNotificationEventType;
    v21 = 1;
    DirectUI::Element::FireEvent(v10, (struct DirectUI::Event *)v19, 1, 0);
    CTileRearrangeBehavior::CancelRearrange((CTileRearrangeBehavior *)a1);
  }
  else
  {
    CTileRearrangeBehavior::StartRearrange(a1, a2, a3, a4);
  }
}
