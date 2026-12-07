/*
 * XREFs of ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 *     ?ContainsFile@CFileSource@@QEAA_NPEBG@Z
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?Release@CFileSource@@QEAAKXZ
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     McTemplateU0zqqq_EtwEventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CSlideshowWorker::DisplayChangeWorkItem(WCHAR *this, unsigned int *a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int IsEnabled; // esi
  CFileSource *FileSource; // rax
  CFileSource *v10; // rbp
  bool v11; // bl
  unsigned int NextTimerDuration; // eax
  int v14[4]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::GetImpl'::`2'::impl);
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
        if ( (CSlideshow::s_GetCurrentWallpaper(pszPath) >= 0 && PathFileExistsW(pszPath)
           || this[36] && PathFileExistsW(this + 36) && (int)StringCchCopyW(pszPath, 0x104uLL, this + 36) >= 0)
          && (FileSource = CSlideshowSettings::GetFileSource((CSlideshowSettings *)(this + 8)), (v10 = FileSource) != 0LL)
          && (v11 = CFileSource::ContainsFile(FileSource, pszPath), CFileSource::Release(v10), v11) )
        {
          CSlideshowWorker::_SendImages((CSlideshowWorker *)this, pszPath, 1);
          if ( a3 )
          {
            NextTimerDuration = 0;
          }
          else
          {
            NextTimerDuration = CSlideshowWorker::_GetNextTimerDuration((CSlideshowWorker *)this);
          }
          *a2 = NextTimerDuration;
        }
        else
        {
          this[36] = 0;
          if ( !a3 )
          {
            *a2 = 10;
          }
        }
      }
      else
      {
        *((_BYTE *)this + 592) = 1;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqqq_EtwEventWriteTransfer(v7, v6, L"CSlideshowWorker::DisplayChangeWorkItem", IsEnabled, *a2, a3);
  }
  return (unsigned int)IsEnabled;
}
