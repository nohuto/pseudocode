/*
 * XREFs of ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180333B10
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18002CC80 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B74BC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1803304E0 (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180337058 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ @ 0x180337E68 (-_BroadcastThemeChange@OperationTileHost@@AEAAXXZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x18042FB30 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall OperationTileHost::OnEvent(DirectUI::Element **this, struct DirectUI::Event *a2)
{
  DirectUI::DUIXmlParser **RefCountedParserForThread; // rbx
  __int64 v5; // r9
  DirectUI::DUIXmlParser *v6; // rax
  DirectUI::DUIXmlParser *v7; // rcx
  __int64 v8; // rdx
  DirectUI::Element *v9; // r14
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rbx
  DirectUI::Element *KeyFocusedElement; // rax
  DirectUI::Element *v13; // r15
  unsigned __int16 ID; // r12
  __int64 v15; // rdx
  __int64 v16; // rdx
  CopyTileAnimationUtils *v17; // rcx
  struct DirectUI::Element *v18; // r8
  DirectUI::Element *v19; // rcx
  __int64 v20; // rdx
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  DirectUI::DUIXmlParser *v23; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v24[8]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v25; // [rsp+40h] [rbp-30h]
  int v26; // [rsp+58h] [rbp-18h]
  char v27; // [rsp+5Ch] [rbp-14h]

  if ( *((_DWORD *)a2 + 5)
    || (v23 = (DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange,
        !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v23)) )
  {
    if ( *((_DWORD *)a2 + 5) > 1u )
      goto LABEL_25;
    v23 = (DirectUI::DUIXmlParser *)DirectUI::Element::KeyboardNavigate;
    if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v23) )
      goto LABEL_25;
    v9 = 0LL;
    if ( ((*((_DWORD *)a2 + 8) - 9) & 0xFFFFFFFD) != 0 )
      goto LABEL_25;
    v10 = StrToID(L"eltDisplayModeBtn", v8);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10);
    KeyFocusedElement = (DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
    v13 = KeyFocusedElement;
    if ( !KeyFocusedElement
      || (ID = DirectUI::Element::GetID(KeyFocusedElement), ID == (unsigned __int16)StrToID(L"eltDisplayModeBtn", v15))
      || ID == (unsigned __int16)StrToID(L"eltDisplayModeBtnFocusHolder", v16) )
    {
      v19 = this[32];
      if ( v19 )
      {
        if ( DirectUI::Element::GetLayoutPos(v19) != -3 )
        {
          v9 = this[32];
          if ( v9 )
            goto LABEL_22;
        }
      }
      v25 = 0LL;
      v25 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(&v23);
      v26 = 3;
      v27 = 1;
      v21 = StrToID(L"eltTileArea", v20);
      v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v21);
      DirectUI::Element::FireEvent(v22, (struct DirectUI::Event *)v24, 1, 0);
    }
    else if ( DirectUI::Element::GetEnabled(Descendent) )
    {
      v9 = Descendent;
      CSafeElementPtr<DirectUI::Element>::Unassign(this + 31);
      CSafeElementPtr<DirectUI::Element>::Assign((__int64)(this + 31), v13);
      goto LABEL_21;
    }
    *((_BYTE *)a2 + 16) = 1;
LABEL_21:
    if ( !v9 )
      goto LABEL_25;
LABEL_22:
    if ( *((_BYTE *)a2 + 36) )
    {
      LOBYTE(v17) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v17, (bool)v9, v18);
    }
    goto LABEL_24;
  }
  RefCountedParserForThread = (DirectUI::DUIXmlParser **)CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)g_resmgrOperationStatusMgrDUI);
  if ( RefCountedParserForThread
    && (int)DUI_CreateParserFromResource(
              (HINSTANCE)&_ImageBase,
              dword_180714324,
              (enum DEVICE_SCALE_FACTOR)dword_180714318,
              v5,
              &v23) >= 0 )
  {
    v6 = *RefCountedParserForThread;
    v7 = v23;
    *RefCountedParserForThread = v23;
    if ( v6 )
    {
      DirectUI::DUIXmlParser::Destroy(v6);
      v7 = v23;
    }
    DirectUI::DUIXmlParser::UpdateSheets(v7, (struct DirectUI::Element *)this);
    OperationTileHost::_BroadcastThemeChange((OperationTileHost *)this);
LABEL_24:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_25:
  DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)this, a2);
}
