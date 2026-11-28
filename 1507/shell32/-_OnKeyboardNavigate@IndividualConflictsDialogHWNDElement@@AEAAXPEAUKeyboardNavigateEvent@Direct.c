/*
 * XREFs of ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x18045548C
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180450300 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x180453AAC (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x180453C60 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18057A5C4 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnKeyboardNavigate(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::KeyboardNavigateEvent *a2)
{
  char v4; // r14
  unsigned int v5; // eax
  unsigned int v6; // edx
  int v7; // eax
  struct DirectUI::Element *v8; // rdi
  char v9; // r8
  DirectUI::Element *v10; // rcx
  char v11; // bl
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  bool v13; // zf
  struct DirectUI::Element *AncestorElement; // rbx
  struct DirectUI::Element *v15; // [rsp+40h] [rbp+20h] BYREF

  v15 = 0LL;
  v4 = 0;
  if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 43), *(struct DirectUI::Element **)a2) )
  {
    switch ( *((_DWORD *)a2 + 8) )
    {
      case 1:
        v6 = *((_DWORD *)this + 98) - 1;
        goto LABEL_24;
      case 3:
        goto LABEL_14;
      case 8:
        v9 = 1;
        goto LABEL_19;
    }
    if ( *((_DWORD *)a2 + 8) != 9 )
    {
      if ( *((_DWORD *)a2 + 8) != 10 )
      {
        if ( *((_DWORD *)a2 + 8) != 11 )
        {
          if ( *((_DWORD *)a2 + 8) != 12 )
          {
            if ( *((_DWORD *)a2 + 8) != 14 )
              return;
            v5 = *((_DWORD *)this + 103);
            v6 = *((_DWORD *)this + 98) - 1;
            if ( v5 < v6 )
              v6 = v5 + 1;
            goto LABEL_24;
          }
          v7 = *((_DWORD *)this + 103);
          if ( v7 )
          {
            v6 = v7 - 1;
LABEL_24:
            v9 = *((_BYTE *)this + 416);
            goto LABEL_25;
          }
LABEL_14:
          v6 = 0;
          goto LABEL_24;
        }
        if ( DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 47)) )
          v8 = (struct DirectUI::Element *)*((_QWORD *)this + 47);
        else
          v8 = (struct DirectUI::Element *)*((_QWORD *)this + 46);
LABEL_38:
        if ( v8 )
        {
          v13 = *((_BYTE *)a2 + 36) == 0;
          *((_BYTE *)a2 + 16) = 1;
          if ( !v13 )
          {
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v8 + 168LL))(v8);
            if ( v4 )
            {
              AncestorElement = _FindAncestorElement(v8, IndividualConflictTileElement::Class);
              *((_BYTE *)AncestorElement + 293) = 1;
              DirectUI::Element::EnsureVisible(AncestorElement);
              *((_BYTE *)AncestorElement + 293) = 0;
            }
          }
        }
        return;
      }
      v9 = 0;
LABEL_19:
      v6 = *((_DWORD *)this + 103);
LABEL_25:
      IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(this, v6, v9, &v15);
      v8 = v15;
      v4 = 1;
      goto LABEL_38;
    }
    if ( DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 39)) )
    {
      v8 = (struct DirectUI::Element *)*((_QWORD *)this + 39);
      goto LABEL_38;
    }
LABEL_37:
    v8 = 0LL;
    goto LABEL_38;
  }
  if ( *(_QWORD *)a2 == *((_QWORD *)this + 39) && *((_DWORD *)a2 + 8) == 11
    || (v10 = (DirectUI::Element *)*((_QWORD *)this + 47), *(DirectUI::Element **)a2 == v10) && *((_DWORD *)a2 + 8) == 9
    || !DirectUI::Element::GetEnabled(v10) && *(_QWORD *)a2 == *((_QWORD *)this + 46) && *((_DWORD *)a2 + 8) == 9 )
  {
    if ( *((_DWORD *)this + 98) )
    {
      v11 = *((_BYTE *)this + 416);
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(this, *((_DWORD *)this + 103));
      if ( v11 )
        v8 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 25);
      else
        v8 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 26);
      goto LABEL_38;
    }
    goto LABEL_37;
  }
}
