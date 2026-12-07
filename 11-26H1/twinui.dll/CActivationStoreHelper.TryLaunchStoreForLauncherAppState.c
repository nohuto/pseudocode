/*
 * XREFs of ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttemptStoreRepairAsync@@YAJXZ
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _IsStoreAvailable
 *     memset_0
 */

int __fastcall CActivationStoreHelper::TryLaunchStoreForLauncherAppState(
        CActivationStoreHelper *this,
        int a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  enum _PackageOrigin v8; // edx
  __int64 i; // rcx
  int result; // eax
  int v11; // eax
  _BYTE v12[4]; // [rsp+28h] [rbp-31h] BYREF
  _DWORD v13[3]; // [rsp+2Ch] [rbp-2Dh] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+38h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+57h]

  v12[0] = 0;
  if ( IsStoreAvailable(v12) )
  {
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      if ( a2 == `CActivationStoreHelper::TryLaunchStoreForLauncherAppState'::`5'::rguAppStatesToShowStoreDialog[i] )
      {
        v13[0] = 0;
        result = MaybeShowActivationErrorPopupIfCritical(
                   a3,
                   (enum _PackageOrigin)`CActivationStoreHelper::TryLaunchStoreForLauncherAppState'::`5'::rguAppStatesToShowStoreDialog,
                   a4,
                   (enum ACTIVATIONERROR_DISMISS_METHOD *)v13);
        if ( result != -2147217664 )
        {
          return result;
        }
        break;
      }
    }
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpFile = a5;
    pExecInfo.fMask = 67109888;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
    {
      return 0;
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  else
  {
    if ( v12[0] )
    {
      v11 = AttemptStoreRepairAsync();
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5981LL,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v11);
      }
    }
    v13[0] = 0;
    return MaybeShowActivationErrorPopupIfCritical(0x80040F02, v8, a4, (enum ACTIVATIONERROR_DISMISS_METHOD *)v13);
  }
}
