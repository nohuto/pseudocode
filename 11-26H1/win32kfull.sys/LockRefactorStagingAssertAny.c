/*
 * XREFs of ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 * Callers:
 *     ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     xxxLoadHmodIndex
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

void __fastcall LockRefactorStagingAssertAny(PERESOURCE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v6, v5) != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION(v8, v7)
     || ExIsResourceAcquiredExclusiveLite(*a1) != 1 && !ExIsResourceAcquiredSharedLite(*a1)) )
  {
    __int2c();
  }
}
