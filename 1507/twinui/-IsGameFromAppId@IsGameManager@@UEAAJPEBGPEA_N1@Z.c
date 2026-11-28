/*
 * XREFs of ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEA_N1@Z @ 0x180039320
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEA_N111PEAPEAUHWND__@@2@Z @ 0x18003A6F8 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEA_N111PEAPEAUHWND__@@2.c)
 * Callees:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z @ 0x180038400 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z.c)
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N@Z @ 0x1800384D8 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_NPEAK@Z @ 0x180200088 (-IsEnabledInGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEA_NPEAK@Z.c)
 */

__int64 __fastcall IsGameManager::IsGameFromAppId(IsGameManager *this, unsigned __int16 *a2, bool *a3, bool *a4)
{
  __int64 v7; // rdi
  struct _GUID v8; // xmm6
  int IsEnabledInGameConfigStore; // ebx
  bool v11; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v12[3]; // [rsp+34h] [rbp-25h] BYREF
  struct _GUID v13; // [rsp+40h] [rbp-19h] BYREF
  struct _GUID v14; // [rsp+50h] [rbp-9h] BYREF

  v12[0] = 0;
  *a3 = 0;
  *a4 = 0;
  *a3 = 0;
  v7 = *((_QWORD *)this + 2);
  v8 = (struct _GUID)xmmword_1805E8400;
  v14 = (struct _GUID)xmmword_1805E8400;
  IsEnabledInGameConfigStore = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, struct _GUID *))(*(_QWORD *)v7 + 40LL))(
                                 v7,
                                 a2,
                                 &v14);
  if ( IsEnabledInGameConfigStore >= 0 )
  {
    v13 = v14;
    IsEnabledInGameConfigStore = IsGameManager::IsEnabledInGameConfigStore(this, &v13, a3, v12);
    if ( IsEnabledInGameConfigStore >= 0 )
      v8 = v14;
  }
  if ( IsEnabledInGameConfigStore < 0 || v12[0] != *((_DWORD *)this + 19) )
  {
    v13 = v8;
    if ( (int)IsGameManager::CheckKGLForIsGameFromAppId(this, a2, &v13, v12[0], &v11) >= 0 )
    {
      IsEnabledInGameConfigStore = 0;
      *a3 = v11;
    }
  }
  if ( IsEnabledInGameConfigStore < 0
    && (int)IsGameManager::CheckStateRepositoryForIsGameFromAppId(this, (CallerIdentity *)a2, a3) < 0 )
  {
    *a3 = 0;
  }
  return 0LL;
}
