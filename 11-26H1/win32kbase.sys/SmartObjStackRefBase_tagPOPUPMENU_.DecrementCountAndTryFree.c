/*
 * XREFs of ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAXXZ
 * Callers:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 */

void __fastcall SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree(char **a1)
{
  char *v1; // rbx
  __int64 UserSessionState; // rax
  __int64 v3; // r8

  if ( *a1 != (char *)&gSmartObjNullRef && !--*((_DWORD *)*a1 + 2) )
  {
    if ( (*a1)[12] )
    {
      v1 = *a1;
      UserSessionState = W32GetUserSessionState(a1, &gSmartObjNullRef);
      Win32FreeToPagedLookasideListImpl(*(char **)(UserSessionState + 43728), v1, v3);
    }
  }
}
