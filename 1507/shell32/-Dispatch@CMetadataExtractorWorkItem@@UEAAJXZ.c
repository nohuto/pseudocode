/*
 * XREFs of ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1803D7410
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B74BC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z @ 0x180128B6C (-_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z.c)
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x180128BF8 (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     ?_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D830C (-_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D84C8 (-_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D8544 (-_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D8E14 (-_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x1803DA788 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::Dispatch(CMetadataExtractorWorkItem *this)
{
  unsigned __int64 v1; // rbp
  __int64 v2; // rax
  int Site; // r14d
  DirectUI::Element *v5; // rcx
  __int64 v6; // rax
  IUnknown *v7; // rcx
  __int64 v8; // r9
  int v9; // eax
  bool v10; // zf
  signed int v11; // r8d
  signed int v12; // eax
  unsigned int i; // r15d
  bool v14; // r9
  bool v15; // zf
  struct DirectUI::Element *v16; // r9
  DirectUI::DUIXmlParser *v17; // rcx
  __int64 v18; // rcx
  BOOL v20[2]; // [rsp+70h] [rbp+0h] BYREF

  v1 = (unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL;
  v2 = *((_QWORD *)this + 18);
  Site = -2147467259;
  if ( !v2 || *(_DWORD *)(v2 + 256) == 1 )
    return (unsigned int)Site;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PreviewPane_MetadataExtractorDispatch_Start);
  v5 = (DirectUI::Element *)*((_QWORD *)this + 18);
  *(_DWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0;
  *(_QWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v5;
  DirectUI::Element::StartDefer(v5, (unsigned int *)(v1 + 40));
  if ( *((_QWORD *)this + 10)
    && (int)CPreviewMetadataInner::_ClearPreviewPane(*((CPreviewMetadataInner **)this + 18)) >= 0 )
  {
    v6 = *((_QWORD *)this + 18);
    v7 = v6 ? (IUnknown *)(v6 + 200) : 0LL;
    Site = IUnknown_GetSite(v7, &GUID_00000000_0000_0000_c000_000000000046, (void **)(v1 + 16));
    if ( Site >= 0 )
    {
      Site = DUI_CreateParserFromResource(
               g_hinst,
               8u,
               (enum DEVICE_SCALE_FACTOR)1,
               v8,
               (struct DirectUI::DUIXmlParser **)((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL));
      if ( Site < 0 )
      {
LABEL_36:
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 16LL))(*(_QWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10));
        goto LABEL_37;
      }
      CPreviewMetadataInner::_SetTargetInfo(*((IUnknown ***)this + 18), *((IUnknown **)this + 21), 0LL);
      Site = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 12) + 24LL))(
               *((_QWORD *)this + 12),
               v1 + 24);
      if ( Site >= 0 )
      {
        v9 = *(_DWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
        v10 = v9 == 0;
        if ( v9 > 0 )
        {
          v11 = CMetadataExtractorWorkItem::_AddTitle(
                  this,
                  *((_DWORD *)this + 22) != 0,
                  0,
                  L"PreviewMetadataTitle",
                  L"PreviewMetadataTitleControl",
                  *(struct DirectUI::DUIXmlParser **)v1);
          v12 = *(_DWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
          if ( v11 < v12 )
          {
            for ( i = CMetadataExtractorWorkItem::_AddTitle(
                        this,
                        *((_DWORD *)this + 22) > 1u,
                        v11,
                        L"PreviewMetadataSubTitle",
                        L"PreviewMetadataSubTitleControl",
                        *(struct DirectUI::DUIXmlParser **)v1); ; ++i )
            {
              v12 = *(_DWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
              if ( (int)i >= v12 )
                break;
              if ( (*(int (__fastcall **)(_QWORD, _QWORD, unsigned __int64))(**((_QWORD **)this + 12) + 32LL))(
                     *((_QWORD *)this + 12),
                     i,
                     v1 + 48) >= 0
                && (*(int (__fastcall **)(_QWORD, unsigned __int64, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 10) + 72LL))(
                     *((_QWORD *)this + 10),
                     v1 + 48,
                     v1 + 72,
                     v1 + 8) >= 0 )
              {
                if ( *(_DWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) == 3
                  || *((_DWORD *)this + 29) == 1 )
                {
                  v14 = 1;
                }
                else
                {
                  v14 = 0;
                  *((_DWORD *)this + 30) = 1;
                }
                s_AddRow(
                  *((struct DirectUI::Element **)this + 18),
                  (const struct _tagpropertykey *)(v1 + 48),
                  (const struct tagPROPVARIANT *)(v1 + 72),
                  v14,
                  *(struct DirectUI::DUIXmlParser **)v1,
                  *((_DWORD *)this + 45) > 1u);
                PropVariantClear((PROPVARIANT *)(v1 + 72));
              }
            }
          }
          v10 = v12 == 0;
        }
        if ( v10 )
        {
          v15 = *((_DWORD *)this + 45) == 0;
          if ( *((_DWORD *)this + 45) )
            goto LABEL_32;
          if ( !*((_DWORD *)this + 47) )
          {
            v16 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
            v17 = *(DirectUI::DUIXmlParser **)v1;
            *(_QWORD *)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
            if ( (int)DirectUI::DUIXmlParser::CreateElement(
                        v17,
                        L"PreviewSelectionInvatation",
                        0LL,
                        v16,
                        0LL,
                        (struct DirectUI::Element **)(v1 + 8)) >= 0 )
              DirectUI::Element::Add(
                *((DirectUI::Element **)this + 18),
                *(struct DirectUI::Element **)(((unsigned __int64)v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
          }
        }
      }
      v15 = *((_DWORD *)this + 45) == 0;
LABEL_32:
      if ( !v15 && *((_DWORD *)this + 30) )
        CMetadataExtractorWorkItem::_AddSaveCancel(this, *(struct DirectUI::DUIXmlParser **)v1);
      CMetadataExtractorWorkItem::_AddSpacer(this, *(struct DirectUI::DUIXmlParser **)v1);
      CMetadataExtractorWorkItem::_DisplayUSB3Info(this, *(struct DirectUI::DUIXmlParser **)v1);
      DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)v1);
      goto LABEL_36;
    }
  }
LABEL_37:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)(v1 + 32));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    Template_q(v18, &PreviewPane_UpdateSelection_Stop, *((_DWORD *)this + 44));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PreviewPane_MetadataExtractorDispatch_Stop);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)(v1 + 32));
  return (unsigned int)Site;
}
