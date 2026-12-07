/*
 * XREFs of ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlideshowSettings@@QEAA@XZ
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z
 *     __security_check_cookie
 *     McTemplateU0zqqq_EtwEventWriteTransfer
 */

__int64 __fastcall CSlideshowWorker::KillDisabledSlideshowWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+38h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  int v12; // [rsp+50h] [rbp-20h]
  LPARAM lParam[2]; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0;
  *((_BYTE *)this + 592) = 1;
  v8 = 1800000LL;
  v9 = 1000;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  if ( (int)CSlideshowSettings::Load((CSlideshowSettings *)&v8, 0) >= 0 )
  {
    CSlideshowSettings::SetFileSource((CSlideshowSettings *)&v8, 0LL);
    HIDWORD(v11) = 4;
    CSlideshowSettings::Apply((CSlideshowSettings *)&v8, 1);
  }
  lParam[0] = 1LL;
  lParam[1] = 0LL;
  EnumWindows((WNDENUMPROC)UpdatePersonalizationWindowsProc, (LPARAM)lParam);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqqq_EtwEventWriteTransfer(v6, v5, L"CSlideshowWorker::KillDisabledSlideshowWorkItem", 0, *a2, a3);
  }
  CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)&v8);
  return 0LL;
}
