/*
 * XREFs of AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 * Callers:
 *     NtGdiCreateOPMProtectedOutput
 *     NtGdiCreateOPMProtectedOutputs
 *     NtGdiGetCertificate
 *     NtGdiGetCertificateSize
 *     NtGdiGetSuggestedOPMProtectedOutputArraySize
 * Callees:
 *     AcquireCriticalSectionAndCheckState
 *     UpdateGraphicsDeviceList
 *     UserGetIsSwitchInProgress
 *     UserRemoteConnectedSessionUsingXddm
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // ebx
  int v10; // [rsp+30h] [rbp+8h] BYREF

  result = AcquireCriticalSectionAndCheckState(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    v10 = 0;
    UpdateGraphicsDeviceList(&v10, v4, v5);
    if ( v10 && UserGetIsSwitchInProgress(v7) )
    {
      v9 = -1071774232;
LABEL_8:
      UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
      return v9;
    }
    result = UserRemoteConnectedSessionUsingXddm(v7, v6, v8);
    if ( (_DWORD)result )
    {
      v9 = -1071774240;
      goto LABEL_8;
    }
  }
  return result;
}
