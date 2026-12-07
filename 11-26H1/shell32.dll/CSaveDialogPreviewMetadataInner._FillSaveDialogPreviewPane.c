/*
 * XREFs of ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ
 * Callers:
 *     ?OnCollectedPropertiesChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ
 *     ?OnContentsChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ
 *     ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ
 *     ?_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane(IUnknown **this)
{
  int ParserFromResource; // ebx
  IUnknown *v3; // rcx
  int v4; // eax
  __int64 v5; // r9
  struct IPropertyStore *v6; // rcx
  __int64 v7; // rcx
  unsigned int i; // esi
  struct IPropertyStore *v10; // [rsp+30h] [rbp-29h] BYREF
  __int64 v11; // [rsp+38h] [rbp-21h] BYREF
  __int64 v12; // [rsp+40h] [rbp-19h] BYREF
  struct DirectUI::DUIXmlParser *v13; // [rsp+48h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-1h] BYREF
  struct _tagpropertykey v16; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp+1Fh] BYREF

  ParserFromResource = CPreviewMetadataInner::_ClearPreviewPane((CPreviewMetadataInner *)this);
  if ( ParserFromResource >= 0 )
  {
    v3 = this[27];
    ppvOut = 0LL;
    ParserFromResource = IUnknown_QueryService(
                           v3,
                           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
                           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
                           &ppvOut);
    if ( ParserFromResource >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v4 = (*(__int64 (__fastcall **)(void *, struct IPropertyStore **, __int64 *))(*(_QWORD *)ppvOut + 96LL))(
             ppvOut,
             &v10,
             &v11);
      v15 = 0;
      ParserFromResource = v4;
      if ( v4 >= 0 && ((*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v15), v15) )
      {
        v13 = 0LL;
        ParserFromResource = DUI_CreateParserFromResource(
                               (__int64)g_hinst,
                               8u,
                               (enum DEVICE_SCALE_FACTOR)1,
                               v5,
                               0LL,
                               (__int64 *)&v13);
        if ( ParserFromResource >= 0 )
        {
          CPreviewMetadataInner::_SetTargetInfo(this, 0LL, (IUnknown *)v10);
          for ( i = 0; i < v15; ++i )
          {
            v12 = 0LL;
            ParserFromResource = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                                   v11,
                                   i,
                                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                   &v12);
            if ( ParserFromResource >= 0 )
            {
              memset(&v16, 0, sizeof(v16));
              ParserFromResource = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v12 + 24LL))(
                                     v12,
                                     &v16);
              if ( ParserFromResource >= 0 )
              {
                memset(&pvar, 0, sizeof(pvar));
                ParserFromResource = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))v10->lpVtbl->GetValue)(
                                       v10,
                                       &v16,
                                       &pvar);
                if ( ParserFromResource >= 0 )
                {
                  s_AddRow((struct DirectUI::Element *)this, &v16, &pvar, 0, v13, 0);
                  PropVariantClear(&pvar);
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          DirectUI::DUIXmlParser::Destroy((__int64)v13);
        }
      }
      else
      {
        CPreviewMetadataInner::_SetTargetInfo(this, 0LL, 0LL);
      }
      v6 = v10;
      v10 = 0LL;
      if ( v6 )
      {
        ((void (__fastcall *)(struct IPropertyStore *))v6->lpVtbl->Release)(v6);
      }
      v7 = v11;
      v11 = 0LL;
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)ParserFromResource;
}
