/*
 * XREFs of ?SetReflowStyle@CTileView@@UEAAXW4GRID_REFLOW_STYLE@@@Z @ 0x18011A7E0
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_GetCurrentContentContainer@CTileView@@AEBAPEAVElement@DirectUI@@XZ @ 0x18011D0E8 (-_GetCurrentContentContainer@CTileView@@AEBAPEAVElement@DirectUI@@XZ.c)
 */

void __fastcall CTileView::SetReflowStyle(__int64 a1, int a2)
{
  int v4; // ebx
  int v5; // ebx
  DirectUI::Element *CurrentContentContainer; // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+28h] [rbp-28h]
  char v9; // [rsp+30h] [rbp-20h]
  __int16 v10; // [rsp+40h] [rbp-10h]
  int v11; // [rsp+44h] [rbp-Ch]
  char v12; // [rsp+60h] [rbp+10h] BYREF

  if ( CTileView::_GetCurrentContent((CTileView *)(a1 - 8)) )
  {
    v8 = 0LL;
    *(_DWORD *)(a1 + 624) = a2;
    v8 = *(_QWORD *)DirectUI::PVLAnimation::ReflowStyle(&v12);
    v10 = 256;
    v9 = 0;
    if ( a2 )
    {
      v4 = a2 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 == 1 )
            v11 = 3;
          else
            HIBYTE(v10) = 0;
        }
        else
        {
          v11 = 2;
        }
      }
      else
      {
        v11 = 1;
      }
    }
    else
    {
      v11 = 0;
    }
    CurrentContentContainer = CTileView::_GetCurrentContentContainer((CTileView *)(a1 - 8));
    DirectUI::Element::FireEvent(CurrentContentContainer, (struct DirectUI::Event *)v7, 1, 0);
  }
}
