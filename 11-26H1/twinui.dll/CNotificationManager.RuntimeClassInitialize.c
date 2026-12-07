/*
 * XREFs of ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 */

__int64 __fastcall CNotificationManager::RuntimeClassInitialize(CNotificationManager *this)
{
  __int64 result; // rax
  CCriticalFailureHandler *v2; // rcx
  _OWORD v3[3]; // [rsp+30h] [rbp-40h] BYREF
  char *v4; // [rsp+60h] [rbp-10h]
  __int64 v5; // [rsp+68h] [rbp-8h]
  int v6; // [rsp+80h] [rbp+10h] BYREF

  v3[0] = GUID_df8e9480_ca73_448e_b8f0_da000f581428;
  v3[1] = 0LL;
  v3[2] = GUID_1a7e31ea_c744_4ac4_a0f6_d274c9314863;
  if ( this )
  {
    v4 = (char *)this + 88;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = 0LL;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CNotificationManager *)((char *)this + 80),
             (__int64)v3,
             2uLL);
  v6 = result;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v2, &v6);
    result = (unsigned int)v6;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( (int)result < 0 && (_DWORD)result != -2147024882 && (_DWORD)result != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v2,
      &v6,
      L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      256,
      0LL);
    return (unsigned int)v6;
  }
  return result;
}
