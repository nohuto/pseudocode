/*
 * XREFs of ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18008F3C8
 * Callers:
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x1800C8348 (-RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x1800F6C18 (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 *     ?SubscribeToServices@CApplicationPreLaunchNotifications@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802C6BE0 (-SubscribeToServices@CApplicationPreLaunchNotifications@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1800C388C (-GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803775EC (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

bool __fastcall CRVPrivate::_VerifyCriticalResult(
        CRVPrivate *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        struct CCriticalFailureHandler *a5)
{
  unsigned int v5; // edi
  unsigned __int64 *v9; // [rsp+28h] [rbp-10h]

  v5 = (unsigned int)a3;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(this, (int *)this);
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( *(int *)this < 0 && *(_DWORD *)this != -2147024882 && *(_DWORD *)this != -2144862209 )
    CCriticalFailureHandler::HandleFailure(this, (int *)this, a2, v5, (unsigned __int64 *)a5, v9);
  return *(_DWORD *)this >= 0;
}
