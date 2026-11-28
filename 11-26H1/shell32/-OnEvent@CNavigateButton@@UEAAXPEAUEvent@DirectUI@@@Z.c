/*
 * XREFs of ?OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805802D0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180198208 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMPAGELINK@@@Z @ 0x18057FDE4 (--$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMPAGEL.c)
 *     ?GetShellExecute@CNavigateButton@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z @ 0x180580038 (-GetShellExecute@CNavigateButton@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z.c)
 *     ?_Execute@CNavigateButton@@AEAAXXZ @ 0x1805805D8 (-_Execute@CNavigateButton@@AEAAXXZ.c)
 *     ?_Navigate@CNavigateButton@@AEAAXXZ @ 0x180580764 (-_Navigate@CNavigateButton@@AEAAXXZ.c)
 */

void __fastcall CNavigateButton::OnEvent(CNavigateButton *this, struct DirectUI::Event *a2)
{
  const unsigned __int16 *ShellExecute; // rax
  __int16 v5; // bx
  struct UID (__high *v6)(void); // [rsp+38h] [rbp+10h] BYREF
  struct DirectUI::Value *v7; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v6 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v6) )
    {
      v7 = 0LL;
      ShellExecute = CNavigateButton::GetShellExecute(this, &v7);
      if ( ShellExecute && *ShellExecute )
      {
        if ( DirectUI::Element::GetID(this) )
        {
          v5 = StrToID(L"ChangeSettingsElement");
          if ( DirectUI::Element::GetID(this) == v5 )
          {
            LODWORD(v6) = 1;
            ControlPanelNavigationTelemetry::SystemPageLinkClick<enum SYSTEMPAGELINK>((char *)&v6);
          }
        }
        CNavigateButton::_Execute(this);
      }
      else
      {
        CNavigateButton::_Navigate(this);
      }
      DirectUI::Value::Release(v7);
    }
  }
  DirectUI::Element::OnEvent(this, a2);
}
