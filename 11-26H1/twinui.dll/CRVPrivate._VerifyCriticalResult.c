/*
 * XREFs of ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z
 * Callers:
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ
 *     ?SubscribeToServices@CApplicationPreLaunchNotifications@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 */

bool __fastcall CRVPrivate::_VerifyCriticalResult(
        CRVPrivate *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        struct CCriticalFailureHandler *a5)
{
  int v5; // edi

  v5 = (int)a3;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(this, (int *)this);
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( *(int *)this < 0 && *(_DWORD *)this != -2147024882 && *(_DWORD *)this != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(this, (int *)this, a2, v5, (unsigned __int64 *)a5);
  }
  return *(_DWORD *)this >= 0;
}
