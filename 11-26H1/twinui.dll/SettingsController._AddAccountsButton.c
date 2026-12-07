/*
 * XREFs of ?_AddAccountsButton@SettingsController@@AEAAXXZ
 * Callers:
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ
 * Callees:
 *     ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z
 */

void __fastcall SettingsController::_AddAccountsButton(SettingsController *this, const unsigned __int16 *a2)
{
  __int64 *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbp
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  __int64 v8; // rdx
  __int64 v9; // rbp
  int v10; // eax
  bool v11; // zf
  __int64 v12; // rax

  if ( *((_BYTE *)this + 252) )
  {
    v3 = (__int64 *)((char *)this + 88);
    if ( (int)CSettingsWidgetFactory::CreateSettingsButtonElement((int)this, a2, (struct DirectUI::Element **)this + 11) >= 0 )
    {
      v4 = *v3;
      v5 = *((_QWORD *)this + 24);
      if ( *v3 )
      {
        v6 = StrToID((__int64)L"eApplicationButtonsSection");
        Descendent = DirectUI::Element::FindDescendent(v5, v6);
        v9 = Descendent;
        if ( Descendent )
        {
          LOBYTE(v8) = 1;
          if ( (int)DirectUI::Element::SetVisible(Descendent, v8) < 0 )
          {
            return;
          }
          v10 = DirectUI::Element::Add(v9, v4);
        }
        else
        {
          v10 = -2147467259;
        }
        if ( v10 >= 0 )
        {
          DirectUI::Element::AddListener(
            *v3,
            ((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
          v11 = *((_QWORD *)this + 16) == 0LL;
          v12 = *v3;
          *((_QWORD *)this + 15) = *v3;
          if ( v11 )
          {
            *((_QWORD *)this + 16) = v12;
          }
        }
      }
    }
  }
}
