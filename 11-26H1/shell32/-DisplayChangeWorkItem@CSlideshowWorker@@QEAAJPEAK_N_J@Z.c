/*
 * XREFs of ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180587BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x180104C30 (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180105564 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801060C0 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180106498 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x180106508 (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180106BE4 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?ContainsFile@CFileSource@@QEAA_NPEBG@Z @ 0x180238AA0 (-ContainsFile@CFileSource@@QEAA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180588C44 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180589028 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RefreshSlideshowOnDi_ea_180589028.c)
 *     McTemplateU0zqqq_EtwEventWriteTransfer @ 0x180589318 (McTemplateU0zqqq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CSlideshowWorker::DisplayChangeWorkItem(WCHAR *this, unsigned int *a2, char a3)
{
  __int64 v6; // rdx
  int v7; // ecx
  int IsEnabled; // esi
  CFileSource *FileSource; // rax
  CFileSource *v10; // rbp
  bool v11; // bl
  unsigned int NextTimerDuration; // eax
  int v14[4]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::GetImpl'::`2'::impl);
  *a2 = 0;
  IsEnabled = CSlideshowSettings::Load((CSlideshowSettings *)(this + 8), 1);
  if ( IsEnabled >= 0 )
  {
    v14[0] = 0;
    IsEnabled = CSlideshowSettings::GetIsEnabled((CSlideshowSettings *)(this + 8), v6, v14);
    if ( IsEnabled >= 0 )
    {
      if ( v14[0] )
      {
        memset_0(pszPath, 0, 0x208uLL);
        if ( ((int)CSlideshow::s_GetCurrentWallpaper(pszPath) >= 0 && PathFileExistsW(pszPath)
           || this[36] && PathFileExistsW(this + 36) && (int)StringCchCopyW(pszPath, 0x104uLL, this + 36) >= 0)
          && (FileSource = CSlideshowSettings::GetFileSource((CSlideshowSettings *)(this + 8)), (v10 = FileSource) != 0LL)
          && (v11 = CFileSource::ContainsFile(FileSource, pszPath), CFileSource::Release(v10), v11) )
        {
          CSlideshowWorker::_SendImages((CSlideshowWorker *)this, pszPath, 1);
          if ( a3 )
            NextTimerDuration = 0;
          else
            NextTimerDuration = CSlideshowWorker::_GetNextTimerDuration((CSlideshowWorker *)this);
          *a2 = NextTimerDuration;
        }
        else
        {
          this[36] = 0;
          if ( !a3 )
            *a2 = 10;
        }
      }
      else
      {
        *((_BYTE *)this + 592) = 1;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(
      v7,
      v6,
      (unsigned int)L"CSlideshowWorker::DisplayChangeWorkItem",
      IsEnabled,
      *a2,
      a3);
  return (unsigned int)IsEnabled;
}
