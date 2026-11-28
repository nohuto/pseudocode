/*
 * XREFs of ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ @ 0x1803A8A54
 * Callers:
 *     ?_SetText@CInfoPaneInner@@AEAAJXZ @ 0x18016E570 (-_SetText@CInfoPaneInner@@AEAAJXZ.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x1800A9014 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CInfoPaneInner::_EnsureLayout(CInfoPaneInner *this)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+30h] [rbp-38h]
  struct DirectUI::Element *v6; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  if ( !DirectUI::Element::HasChildren(this) )
  {
    v6 = 0LL;
    return (unsigned int)DUI_CreateElementFromResource((__int64)g_hinst, 33LL, L"InfoPane", this, 0LL, v4, v5, &v6);
  }
  return v2;
}
