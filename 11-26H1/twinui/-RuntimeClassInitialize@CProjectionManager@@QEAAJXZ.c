/*
 * XREFs of ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x1800A2D74
 * Callers:
 *     ??$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A2CB8 (--$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800359F0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1800C388C (-GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803775EC (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

__int64 __fastcall CProjectionManager::RuntimeClassInitialize(CProjectionManager *this)
{
  __int64 result; // rax
  CCriticalFailureHandler *v2; // rcx
  unsigned __int64 *v3; // [rsp+28h] [rbp-10h]
  int v4; // [rsp+40h] [rbp+8h] BYREF

  *((_QWORD *)this + 32) = 0LL;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CProjectionManager *)((char *)this + 72),
             &IID_IProjectionManager);
  v4 = result;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v2, &v4);
    result = (unsigned int)v4;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( (int)result < 0 && (_DWORD)result != -2147024882 && (_DWORD)result != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v2,
      &v4,
      L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      0xF4u,
      0LL,
      v3);
    return (unsigned int)v4;
  }
  return result;
}
