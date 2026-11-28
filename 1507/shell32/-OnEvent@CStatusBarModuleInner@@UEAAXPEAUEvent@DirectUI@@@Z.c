/*
 * XREFs of ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180023100
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z @ 0x18001EBE4 (--$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18002CC80 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B74BC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z @ 0x1803E6E9C (--$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z @ 0x1803E7550 (-_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x1803E7794 (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1803E7D0C (-_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 */

void __fastcall CStatusBarModuleInner::OnEvent(CStatusBarModuleInner *this, struct DirectUI::Event *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rax
  DirectUI::Element *v6; // rcx
  unsigned __int16 v7; // bx
  __int64 v8; // rdx
  __int64 v9; // rdx
  DirectUI::Element *v10; // rcx
  unsigned __int16 ID; // bx
  __int64 v12; // rdx
  unsigned __int16 v13; // bx
  __int64 v14; // rdx
  __int64 v15; // rax
  DirectUI::DUIXmlParser **RefCountedParserForThread; // rbx
  DirectUI::DUIXmlParser *v17; // rax
  DirectUI::DUIXmlParser *v18; // rcx
  DirectUI::DUIXmlParser *v19; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v4 = (_QWORD *)((char *)a2 + 8);
    if ( *((_QWORD *)a2 + 1) == CMetadataElement::MetadataInteraction )
    {
      v5 = element_cast<CMetadataElement>(*(_QWORD *)a2);
      CStatusBarModuleInner::_OnMetadataInteractionEvent(this, v5, *((unsigned int *)a2 + 8), *((_QWORD *)a2 + 5));
    }
    else
    {
      v19 = (DirectUI::DUIXmlParser *)DirectUI::Selector::SelectionChange;
      if ( operator==(v4, (__int64 (__fastcall **)(char *))&v19) && !*((_BYTE *)this + 321) )
      {
        v6 = (DirectUI::Element *)*((_QWORD *)a2 + 5);
        *((_BYTE *)a2 + 16) = 1;
        if ( v6 && (v7 = DirectUI::Element::GetID(v6), v7 == (unsigned __int16)StrToID(L"ViewMode_Details", v8)) )
        {
          CStatusBarModuleInner::_SetViewMode(this, FVM_DETAILS, 16);
          v9 = 8276LL;
        }
        else
        {
          v10 = (DirectUI::Element *)*((_QWORD *)a2 + 5);
          if ( !v10 )
            goto LABEL_3;
          ID = DirectUI::Element::GetID(v10);
          if ( ID != (unsigned __int16)StrToID(L"ViewMode_LargeIcons", v12) )
            goto LABEL_3;
          CStatusBarModuleInner::_SetViewMode(this, FVM_THUMBNAIL, 96);
          v9 = 8277LL;
        }
      }
      else
      {
        v19 = (DirectUI::DUIXmlParser *)DirectUI::Button::Click;
        if ( !operator==(v4, (__int64 (__fastcall **)(char *))&v19) )
          goto LABEL_3;
        v13 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( v13 != (unsigned __int16)StrToID(L"PropertyButton", v14) )
          goto LABEL_3;
        v15 = element_cast<CPropertyButton>(*(_QWORD *)a2);
        CStatusBarModuleInner::_InvokeVerb(this, *(const unsigned __int16 **)(v15 + 200));
        v9 = 8278LL;
      }
      WinSqmIncrementDWORD(0LL, v9, 1LL);
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v19 = (DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v19) )
    {
      RefCountedParserForThread = (DirectUI::DUIXmlParser **)CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)&g_resmgrStatusBarDUI);
      if ( RefCountedParserForThread )
      {
        if ( (int)DUI_CreateParserFromResource(
                    &_ImageBase,
                    (unsigned int)dword_180712034,
                    (unsigned int)dword_180712028) >= 0 )
        {
          v17 = *RefCountedParserForThread;
          v18 = v19;
          *RefCountedParserForThread = v19;
          if ( v17 )
          {
            DirectUI::DUIXmlParser::Destroy(v17);
            v18 = v19;
          }
          DirectUI::DUIXmlParser::UpdateSheets(v18, this);
          *((_BYTE *)a2 + 16) = 1;
        }
      }
    }
  }
LABEL_3:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
