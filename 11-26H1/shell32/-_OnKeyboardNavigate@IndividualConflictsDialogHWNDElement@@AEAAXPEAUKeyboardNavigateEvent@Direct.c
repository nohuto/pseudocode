/*
 * XREFs of ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x1804BEEF0
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B9380 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x1801D21C0 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ??$FindAncestorElement@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x1804B5A14 (--$FindAncestorElement@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PE.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804BD76C (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnKeyboardNavigate(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::KeyboardNavigateEvent *a2)
{
  _DWORD *v4; // rdi
  char v5; // r14
  unsigned int v6; // eax
  unsigned int v7; // edx
  int v8; // ecx
  struct DirectUI::Element *v9; // rbx
  unsigned __int8 v10; // r8
  DirectUI::Element *v11; // rcx
  bool v12; // zf
  struct DirectUI::Element *Ancestor; // rbx
  struct DirectUI::Element *v14; // [rsp+40h] [rbp+20h] BYREF

  v14 = 0LL;
  v4 = (_DWORD *)((char *)a2 + 32);
  v5 = 0;
  if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 44), *(struct DirectUI::Element **)a2) )
  {
    if ( *v4 == 1 )
    {
      v7 = *((_DWORD *)this + 102) - 1;
    }
    else
    {
      if ( *v4 != 3 )
      {
        if ( *v4 == 8 )
        {
          v10 = 1;
          goto LABEL_18;
        }
        if ( *v4 != 9 )
        {
          if ( *v4 != 10 )
          {
            if ( *v4 != 11 )
            {
              if ( *v4 == 12 )
              {
                v8 = *((_DWORD *)this + 107);
                v7 = v8 - 1;
                if ( !v8 )
                  v7 = 0;
              }
              else
              {
                if ( *v4 != 14 )
                  return;
                v6 = *((_DWORD *)this + 107);
                v7 = v6 + 1;
                if ( v6 >= *((_DWORD *)this + 102) - 1 )
                  v7 = *((_DWORD *)this + 102) - 1;
              }
              goto LABEL_24;
            }
            v9 = (struct DirectUI::Element *)*((_QWORD *)this
                                             + 2 * DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 49))
                                             + 47);
LABEL_37:
            if ( v9 )
            {
              v12 = *((_BYTE *)a2 + 36) == 0;
              *((_BYTE *)a2 + 16) = 1;
              if ( !v12 )
              {
                (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v9 + 168LL))(v9);
                if ( v5 )
                {
                  Ancestor = FindAncestorElement<IndividualConflictTileElement>(v9);
                  *((_BYTE *)Ancestor + 301) = 1;
                  DirectUI::Element::EnsureVisible(Ancestor);
                  *((_BYTE *)Ancestor + 301) = 0;
                }
              }
            }
            return;
          }
          v10 = 0;
LABEL_18:
          v7 = *((_DWORD *)this + 107);
LABEL_25:
          IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(this, v7, v10, &v14);
          v9 = v14;
          v5 = 1;
          goto LABEL_37;
        }
        if ( DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 40)) )
        {
          v9 = (struct DirectUI::Element *)*((_QWORD *)this + 40);
          goto LABEL_37;
        }
LABEL_36:
        v9 = 0LL;
        goto LABEL_37;
      }
      v7 = 0;
    }
LABEL_24:
    v10 = *((_BYTE *)this + 432);
    goto LABEL_25;
  }
  if ( *(_QWORD *)a2 == *((_QWORD *)this + 40) && *v4 == 11 )
  {
    if ( !*((_DWORD *)this + 102) )
      goto LABEL_36;
LABEL_29:
    v9 = *(struct DirectUI::Element **)((char *)IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                                                  this,
                                                  *((_DWORD *)this + 107))
                                      + (-(__int64)(*((_BYTE *)this + 432) != 0) & 0xFFFFFFFFFFFFFFF8uLL)
                                      + 216);
    goto LABEL_37;
  }
  v11 = (DirectUI::Element *)*((_QWORD *)this + 49);
  if ( *(DirectUI::Element **)a2 == v11 && *v4 == 9
    || !DirectUI::Element::GetEnabled(v11) && *(_QWORD *)a2 == *((_QWORD *)this + 47) && *v4 == 9 )
  {
    if ( !*((_DWORD *)this + 102) )
      goto LABEL_36;
    goto LABEL_29;
  }
}
