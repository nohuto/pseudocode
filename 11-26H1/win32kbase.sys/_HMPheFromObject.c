/*
 * XREFs of _HMPheFromObject
 * Callers:
 *     ?_UnlockedFromThread@CInputDest@@AEAAXXZ
 *     ?ComputeDominantState@tagWND@@QEAAXXZ
 *     ?GetObjTypeDomainLockRef@@YAAEAUtagDomLock@@PEAU_HEAD@@@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     _lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()
 *     CleanupInputDelegation
 *     HandleInputDestDestruction
 *     HMChangeOwnerThreadWorker
 *     HMRemoveHandleForObject
 *     UserDeleteBaseWindowHandle
 *     xxxCreateThreadInfo
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

__int64 __fastcall HMPheFromObject(_DWORD *a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // edi
  __int64 UserSessionState; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8

  v4 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2, a3) + 43504);
  if ( !*(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION()
     || ExIsResourceAcquiredExclusiveLite(v4) != 1 && !ExIsResourceAcquiredSharedLite(v4)) )
  {
    __int2c();
  }
  v11 = (unsigned __int16)*a1;
  UserSessionState = W32GetUserSessionState(v9, v8, v10);
  return (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v14, v13, v15) + 21064) * v11)
       + *(_QWORD *)(UserSessionState + 21056);
}
