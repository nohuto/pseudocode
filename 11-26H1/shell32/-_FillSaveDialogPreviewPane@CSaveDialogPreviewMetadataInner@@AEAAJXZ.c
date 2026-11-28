/*
 * XREFs of ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1800AA1B4
 * Callers:
 *     ?OnCollectedPropertiesChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ @ 0x18039A660 (-OnCollectedPropertiesChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ @ 0x18039A680 (-OnContentsChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ.c)
 *     ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z @ 0x18039AAA0 (-SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x18008FF40 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800A90B8 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x1800AA410 (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z @ 0x1801EAB2C (-_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane(IUnknown **this)
{
  int v2; // ebx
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

  v2 = CPreviewMetadataInner::_ClearPreviewPane((CPreviewMetadataInner *)this);
  if ( v2 >= 0 )
  {
    v3 = this[27];
    ppvOut = 0LL;
    v2 = IUnknown_QueryService(
           v3,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut);
    if ( v2 >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v4 = (*(__int64 (__fastcall **)(void *, struct IPropertyStore **, __int64 *))(*(_QWORD *)ppvOut + 96LL))(
             ppvOut,
             &v10,
             &v11);
      v15 = 0;
      v2 = v4;
      if ( v4 >= 0 && ((*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v15), v15) )
      {
        v13 = 0LL;
        v2 = DUI_CreateParserFromResource(g_hinst, 8u, (enum DEVICE_SCALE_FACTOR)1, v5, 0LL, &v13);
        if ( v2 >= 0 )
        {
          CPreviewMetadataInner::_SetTargetInfo((CPreviewMetadataInner *)this, 0LL, v10);
          for ( i = 0; i < v15; ++i )
          {
            v12 = 0LL;
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                   v11,
                   i,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v12);
            if ( v2 >= 0 )
            {
              memset(&v16, 0, sizeof(v16));
              v2 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v12 + 24LL))(v12, &v16);
              if ( v2 >= 0 )
              {
                memset(&pvar, 0, sizeof(pvar));
                v2 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))v10->lpVtbl->GetValue)(
                       v10,
                       &v16,
                       &pvar);
                if ( v2 >= 0 )
                {
                  s_AddRow((struct DirectUI::Element *)this, &v16, &pvar, 0, v13);
                  PropVariantClear(&pvar);
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          DirectUI::DUIXmlParser::Destroy(v13);
        }
      }
      else
      {
        CPreviewMetadataInner::_SetTargetInfo((CPreviewMetadataInner *)this, 0LL, 0LL);
      }
      v6 = v10;
      v10 = 0LL;
      if ( v6 )
        ((void (__fastcall *)(struct IPropertyStore *))v6->lpVtbl->Release)(v6);
      v7 = v11;
      v11 = 0LL;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v2;
}
