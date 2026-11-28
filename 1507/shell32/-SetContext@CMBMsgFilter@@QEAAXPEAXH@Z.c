/*
 * XREFs of ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x18005D190
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180005C08 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x18005D960 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180531E20 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x18053B94C (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x18053BBA8 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 * Callees:
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x18005D178 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x18005EBE0 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800606D8 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x18053AEE8 (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 */

void __fastcall CMBMsgFilter::SetContext(void **this, void *a2, int a3)
{
  bool v5; // zf
  BOOL v6; // eax
  struct CMenuBand *TopPtr; // rax
  CToolBand *v8; // rdi
  __int64 v9; // rcx
  CMBMsgFilter *MessageFilter; // rbx

  if ( ((_BYTE)this[65] & 0x20) == 0 )
  {
    if ( a3 )
    {
      v5 = a2 == this[69];
      this[69] = a2;
      v6 = !v5;
    }
    else
    {
      if ( a2 != this[69] )
        return;
      v6 = 1;
    }
    if ( v6 )
    {
      TopPtr = CMBMsgFilter::_GetTopPtr((CMBMsgFilter *)this);
      v8 = TopPtr;
      if ( TopPtr )
      {
        v9 = *((_QWORD *)TopPtr + 34);
        if ( v9 )
        {
          PostMessageW(*(HWND *)(v9 + 32), g_nMBFullCancel, 0LL, 0LL);
          if ( *((_DWORD *)this + 4) )
          {
            MessageFilter = GetMessageFilter();
            while ( (unsigned int)CMBMsgFilter::Pop(MessageFilter, a2) )
              ;
          }
        }
        CToolBand::Release(v8);
      }
    }
  }
}
