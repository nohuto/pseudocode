/*
 * XREFs of ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x18001027C
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800100D4 (--$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800103D8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1800C388C (-GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803775EC (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

__int64 __fastcall CNotificationManager::RuntimeClassInitialize(CNotificationManager *this)
{
  __int64 result; // rax
  CCriticalFailureHandler *v2; // rcx
  unsigned __int64 *v3; // [rsp+28h] [rbp-48h]
  _OWORD v4[3]; // [rsp+30h] [rbp-40h] BYREF
  char *v5; // [rsp+60h] [rbp-10h]
  __int64 v6; // [rsp+68h] [rbp-8h]
  int v7; // [rsp+80h] [rbp+10h] BYREF

  v4[0] = GUID_df8e9480_ca73_448e_b8f0_da000f581428;
  v4[1] = 0LL;
  v4[2] = GUID_1a7e31ea_c744_4ac4_a0f6_d274c9314863;
  if ( this )
    v5 = (char *)this + 88;
  else
    v5 = 0LL;
  v6 = 0LL;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CNotificationManager *)((char *)this + 80),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)v4,
             2u);
  v7 = result;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v2, &v7);
    result = (unsigned int)v7;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( (int)result < 0 && (_DWORD)result != -2147024882 && (_DWORD)result != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v2,
      &v7,
      L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      0x100u,
      0LL,
      v3);
    return (unsigned int)v7;
  }
  return result;
}
