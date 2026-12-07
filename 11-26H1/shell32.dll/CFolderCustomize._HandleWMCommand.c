/*
 * XREFs of ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEBQEBG@PropertySheetTelemetry@@SAXAEBQEBG00@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ
 *     ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_EnableApply@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     SHGetFileNameFromBrowse
 */

__int64 __fastcall CFolderCustomize::_HandleWMCommand(CFolderCustomize *this, HWND a2, __int16 a3, __int16 a4)
{
  wchar_t **v7; // r8
  CFolderCustomize *v8; // rcx
  WCHAR pszPath[264]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v11[264]; // [rsp+250h] [rbp-238h] BYREF

  switch ( a4 )
  {
    case 14176:
      if ( a3 == 1 )
      {
        *((_DWORD *)this + 12) = 1;
        CFolderCustomize::_EnableApply(this, a2);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl)
        && a3 == 1 )
      {
        v7 = off_180620410;
        goto LABEL_24;
      }
      break;
    case 14177:
      *((_DWORD *)this + 11) = 1;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        v7 = off_180620418;
        goto LABEL_24;
      }
      break;
    case 14179:
      CFolderCustomize::_EnableApply(this, a2);
      *((_DWORD *)this + 10) = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        v7 = off_180620420;
        goto LABEL_24;
      }
      break;
    case 14182:
      memset_0(v11, 0, 0x208uLL);
      memset_0(pszPath, 0, 0x208uLL);
      if ( SHGetPathFromIDListW(*((LPCITEMIDLIST *)this + 3), pszPath)
        && (int)SHGetFileNameFromBrowse(
                  a2,
                  v11,
                  0x104u,
                  pszPath,
                  (unsigned __int16 *)0x232E,
                  (unsigned __int16 *)0x232F,
                  (unsigned __int16 *)0x2337,
                  1) >= 0 )
      {
        if ( (int)StringCchCopyW((unsigned __int16 *)this + 32, 0x104uLL, v11) < 0 )
        {
          *((_WORD *)this + 32) = 0;
        }
        else
        {
          CFolderCustomize::_EnableApply(v8, a2);
          *((_DWORD *)this + 10) = 1;
        }
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        v7 = off_180620430;
        goto LABEL_24;
      }
      break;
    case 14183:
      CFolderCustomize::_ChangeFolderIcon(this, a2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        v7 = off_180620428;
LABEL_24:
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)&off_180620438,
          (__int64 *)off_180620408,
          (__int64 *)v7);
      }
      break;
  }
  return 0LL;
}
