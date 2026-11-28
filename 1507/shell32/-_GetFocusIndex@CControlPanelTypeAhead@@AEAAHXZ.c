/*
 * XREFs of ?_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ @ 0x180478054
 * Callers:
 *     ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z @ 0x180477EBC (-_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Search@?$CDSA_Base@UAPPLETELEMENT@@@@QEBAHPEBUAPPLETELEMENT@@HP6AH00_J@Z1I@Z @ 0x180477E54 (-Search@-$CDSA_Base@UAPPLETELEMENT@@@@QEBAHPEBUAPPLETELEMENT@@HP6AH00_J@Z1I@Z.c)
 */

__int64 __fastcall CControlPanelTypeAhead::_GetFocusIndex(DirectUI::Element **this)
{
  unsigned int v2; // edi
  DirectUI::Element *KeyWithinChild; // rax
  __int64 v4; // rdx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // eax

  v2 = 0;
  KeyWithinChild = DirectUI::Element::GetKeyWithinChild(this[5]);
  if ( KeyWithinChild )
  {
    v5 = DirectUI::Element::GetKeyWithinChild(KeyWithinChild);
    if ( v5 )
    {
      v6 = StrToID(L"name", v4);
      Descendent = DirectUI::Element::FindDescendent(v5, v6);
      v8 = (__int64)Descendent;
      if ( Descendent )
      {
        if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 272LL))(Descendent) )
        {
          v12 = CDSA_Base<APPLETELEMENT>::Search(this, v9, v10, v11, v8);
          if ( v12 == -1 )
            return 0;
          return v12;
        }
      }
    }
  }
  return v2;
}
