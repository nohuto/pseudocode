/*
 * XREFs of ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FinalizeNewFolderIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ @ 0x180435688 (-_FinalizeNewFolderIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ.c)
 *     ?_FinalizeSaveIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ @ 0x1804356EC (-_FinalizeSaveIMECompositionAndCommit@CSaveActionBar@@AEAAXXZ.c)
 *     ?_FinalizeUNCIMECompositionAndNavigate@CUNCBar@@IEAAXXZ @ 0x180435724 (-_FinalizeUNCIMECompositionAndNavigate@CUNCBar@@IEAAXXZ.c)
 *     ?_GetNewFolderBarFocusElement@CSaveActionBar@@AEAA?AW4NEWFOLDERBAR_ELEMENT@@XZ @ 0x180435990 (-_GetNewFolderBarFocusElement@CSaveActionBar@@AEAA-AW4NEWFOLDERBAR_ELEMENT@@XZ.c)
 *     ?_GetNextNewFolderBarFocusElement@CSaveActionBar@@AEAA?AW4NEWFOLDERBAR_ELEMENT@@W42@H@Z @ 0x180435BB8 (-_GetNextNewFolderBarFocusElement@CSaveActionBar@@AEAA-AW4NEWFOLDERBAR_ELEMENT@@W42@H@Z.c)
 *     ?_GetNextSaveBarFocusElement@CSaveActionBar@@AEAA?AW4SAVEBAR_ELEMENT@@W42@H@Z @ 0x180435C14 (-_GetNextSaveBarFocusElement@CSaveActionBar@@AEAA-AW4SAVEBAR_ELEMENT@@W42@H@Z.c)
 *     ?_GetNextUNCBarFocusElement@CUNCBar@@IEAA?AW4UNCBAR_ELEMENT@@W42@H@Z @ 0x180435C9C (-_GetNextUNCBarFocusElement@CUNCBar@@IEAA-AW4UNCBAR_ELEMENT@@W42@H@Z.c)
 *     ?_GetSaveBarFocusElement@CSaveActionBar@@AEAA?AW4SAVEBAR_ELEMENT@@XZ @ 0x180435D24 (-_GetSaveBarFocusElement@CSaveActionBar@@AEAA-AW4SAVEBAR_ELEMENT@@XZ.c)
 *     ?_GetUNCBarFocusElement@CUNCBar@@IEAA?AW4UNCBAR_ELEMENT@@XZ @ 0x180435FEC (-_GetUNCBarFocusElement@CUNCBar@@IEAA-AW4UNCBAR_ELEMENT@@XZ.c)
 *     ?_HandleTabForNewFolderBarElement@CSaveActionBar@@AEAAJW4NEWFOLDERBAR_ELEMENT@@@Z @ 0x18043621C (-_HandleTabForNewFolderBarElement@CSaveActionBar@@AEAAJW4NEWFOLDERBAR_ELEMENT@@@Z.c)
 *     ?_HandleTabForSaveBarElement@CSaveActionBar@@AEAAJW4SAVEBAR_ELEMENT@@@Z @ 0x180436298 (-_HandleTabForSaveBarElement@CSaveActionBar@@AEAAJW4SAVEBAR_ELEMENT@@@Z.c)
 *     ?_HandleTabForUNCBarElement@CUNCBar@@IEAAJW4UNCBAR_ELEMENT@@@Z @ 0x180436314 (-_HandleTabForUNCBarElement@CUNCBar@@IEAAJW4UNCBAR_ELEMENT@@@Z.c)
 *     ?_IsFocusOnEnterHandlingButton@CActionBar@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180436838 (-_IsFocusOnEnterHandlingButton@CActionBar@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18051374C (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CSaveActionBar::TranslateAcceleratorIO(CSaveActionBar *this, struct tagMSG *a2)
{
  unsigned int v4; // edi
  CActionBar *v5; // rcx
  unsigned int v6; // ebp
  char *v7; // rbx
  unsigned int NewFolderBarFocusElement; // eax
  unsigned int NextNewFolderBarFocusElement; // eax
  char *v11; // rbx
  unsigned int UNCBarFocusElement; // eax
  unsigned int NextUNCBarFocusElement; // eax
  char *v14; // rbx
  unsigned int SaveBarFocusElement; // eax
  unsigned int NextSaveBarFocusElement; // eax

  v4 = 1;
  v6 = IsVK_TABCycler(a2);
  if ( v6 )
  {
    if ( *((_BYTE *)this + 413) )
    {
      if ( *((_QWORD *)this + 15) )
      {
        if ( *((_QWORD *)this + 41) )
        {
          if ( *((_QWORD *)this + 43) )
          {
            if ( *((_QWORD *)this + 45) )
            {
              v7 = (char *)this - 544;
              NewFolderBarFocusElement = CSaveActionBar::_GetNewFolderBarFocusElement(v7);
              NextNewFolderBarFocusElement = CSaveActionBar::_GetNextNewFolderBarFocusElement(
                                               v7,
                                               NewFolderBarFocusElement,
                                               v6);
              if ( NextNewFolderBarFocusElement != -1 )
                return (unsigned int)CSaveActionBar::_HandleTabForNewFolderBarElement(v7, NextNewFolderBarFocusElement);
            }
          }
        }
      }
    }
    else if ( *((_BYTE *)this - 275) )
    {
      if ( *((_QWORD *)this - 16) )
      {
        if ( *((_QWORD *)this - 12) )
        {
          if ( *((_QWORD *)this - 8) )
          {
            v11 = (char *)this - 528;
            UNCBarFocusElement = CUNCBar::_GetUNCBarFocusElement(v11);
            NextUNCBarFocusElement = CUNCBar::_GetNextUNCBarFocusElement(v11, UNCBarFocusElement, v6);
            if ( NextUNCBarFocusElement != -1 )
              return (unsigned int)CUNCBar::_HandleTabForUNCBarElement(v11, NextUNCBarFocusElement);
          }
        }
      }
    }
    else if ( *((_QWORD *)this + 11) )
    {
      if ( *((_QWORD *)this + 27) )
      {
        if ( *((_QWORD *)this + 19) )
        {
          if ( *((_QWORD *)this + 23) )
          {
            v14 = (char *)this - 544;
            SaveBarFocusElement = CSaveActionBar::_GetSaveBarFocusElement(v14);
            NextSaveBarFocusElement = CSaveActionBar::_GetNextSaveBarFocusElement(v14, SaveBarFocusElement, v6);
            if ( NextSaveBarFocusElement != -1 )
              return (unsigned int)CSaveActionBar::_HandleTabForSaveBarElement(v14, NextSaveBarFocusElement);
          }
        }
      }
    }
  }
  else if ( a2->message == 256 && a2->wParam == 13 )
  {
    if ( *((_BYTE *)this + 413) )
    {
      if ( !DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 41)) )
        return v4;
      CSaveActionBar::_FinalizeNewFolderIMECompositionAndCommit((CSaveActionBar *)((char *)this - 544));
    }
    else if ( *((_BYTE *)this - 275) )
    {
      if ( !DirectUI::Element::GetEnabled(*((DirectUI::Element **)this - 12)) )
        return v4;
      CUNCBar::_FinalizeUNCIMECompositionAndNavigate((CSaveActionBar *)((char *)this - 528));
    }
    else
    {
      if ( CActionBar::_IsFocusOnEnterHandlingButton(v5, *((struct DirectUI::Element **)this + 3))
        || !DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 19))
        || !DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 19)) )
      {
        return v4;
      }
      CSaveActionBar::_FinalizeSaveIMECompositionAndCommit((CSaveActionBar *)((char *)this - 544));
    }
    return 0;
  }
  return v4;
}
