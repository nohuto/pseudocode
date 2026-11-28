/*
 * XREFs of ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x1801C9430
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     _IsStoreAvailable @ 0x1801C9ACC (_IsStoreAvailable.c)
 *     WPP_SF_DS @ 0x1801CA25C (WPP_SF_DS.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x1801CA37C (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x1801CA410 (WPP_SF_SS.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180513AE8 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_.c)
 */

signed int __fastcall CActivationStoreHelper::TryLaunchStoreForLauncherAppState(
        CActivationStoreHelper *this,
        int a2,
        int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  bool v8; // al
  __int64 v9; // rcx
  signed int result; // eax
  _BYTE v11[16]; // [rsp+30h] [rbp-88h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-78h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 148) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 145) >= 4u )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 17),
      16,
      (unsigned int)&WPP_5681b70758ea711c7f6c8d1897d381d0_Traceguids,
      (_DWORD)a4,
      a2);
  }
  if ( (unsigned __int8)IsStoreAvailable() )
  {
    v8 = 0;
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= 2 )
        break;
      v8 = a2 == `CActivationStoreHelper::TryLaunchStoreForLauncherAppState'::`5'::rguAppStatesToShowStoreDialog[v9];
      v9 = (unsigned int)(v9 + 1);
    }
    while ( !v8 );
    if ( !v8 )
      goto LABEL_17;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 148) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 145) >= 4u )
    {
      WPP_SF_DS(
        *((_QWORD *)WPP_GLOBAL_Control + 17),
        17,
        (unsigned int)&WPP_5681b70758ea711c7f6c8d1897d381d0_Traceguids,
        a2,
        (__int64)a4);
    }
    result = MaybeShowActivationErrorPopupIfCritical(
               a3,
               PackageOrigin_Unknown,
               a4,
               (enum ACTIVATIONERROR_DISMISS_METHOD *)v11);
    if ( result == -2147217664 )
    {
LABEL_17:
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 148) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 145) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 17),
          18,
          (unsigned int)&WPP_5681b70758ea711c7f6c8d1897d381d0_Traceguids,
          (_DWORD)a4,
          (__int64)a5);
      }
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.fMask = 67109888;
      pExecInfo.lpFile = (LPCWSTR)a5;
      pExecInfo.nShow = 1;
      if ( ShellExecuteExW(&pExecInfo) )
        return 0;
      else
        return ResultFromKnownLastError();
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 148) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 145) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 17), 19LL, &WPP_5681b70758ea711c7f6c8d1897d381d0_Traceguids, a4);
    }
    return MaybeShowActivationErrorPopupIfCritical(
             -2147217662,
             PackageOrigin_Unknown,
             a4,
             (enum ACTIVATIONERROR_DISMISS_METHOD *)v11);
  }
  return result;
}
