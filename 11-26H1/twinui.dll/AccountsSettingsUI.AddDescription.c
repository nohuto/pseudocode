/*
 * XREFs of ?AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z
 */

__int64 __fastcall AccountsSettingsUI::AddDescription(AccountsSettingsUI *this, const unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rdi

  result = 0LL;
  if ( a2 && *a2 )
  {
    v5 = StrToID((__int64)L"eDescriptionText");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v5);
    v7 = (__int64)Descendent;
    if ( Descendent )
    {
      result = DUI_SetElementTextAndAccName(Descendent, a2, 0LL);
      if ( (int)result >= 0 )
      {
        return DirectUI::Element::SetLayoutPos(v7, 1LL);
      }
    }
    else
    {
      return 2147549183LL;
    }
  }
  return result;
}
