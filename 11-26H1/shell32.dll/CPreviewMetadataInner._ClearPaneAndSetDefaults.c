/*
 * XREFs of ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ
 * Callers:
 *     ?_ClearPane@CPreviewMetadataInner@@CAXPEAUGMA_ACTIONINFO@@@Z
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z
 *     __security_check_cookie
 */

void __fastcall CPreviewMetadataInner::_ClearPaneAndSetDefaults(
        CPreviewMetadataInner *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct DirectUI::DUIXmlParser *v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  if ( (int)DUI_CreateParserFromResource((__int64)g_hinst, 8u, (enum DEVICE_SCALE_FACTOR)1, a4, 0LL, (__int64 *)&v5) >= 0 )
  {
    if ( (int)CPreviewMetadataInner::_ClearPreviewPane(this) >= 0 )
    {
      if ( !*((_DWORD *)this + 92) )
      {
        s_FillPreviewPaneCount(this, *((_DWORD *)this + 71), *((_DWORD *)this + 70), v5);
      }
      if ( *((_DWORD *)this + 66) == 1 )
      {
        v6 = 0LL;
        if ( (int)DirectUI::DUIXmlParser::CreateElement(
                    (__int64)v5,
                    (__int64)L"PreviewForceLoadMetadataContainer",
                    0LL,
                    (__int64)this,
                    0LL,
                    (__int64)&v6) >= 0 )
        {
          DirectUI::Element::Add((__int64)this, v6);
        }
      }
    }
    DirectUI::DUIXmlParser::Destroy((__int64)v5);
  }
  CPreviewMetadataInner::_StopTimedClearPane(this);
}
