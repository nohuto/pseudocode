/*
 * XREFs of CmpStartRMLogs
 * Callers:
 *     CmpTransInitializeTransaction
 * Callees:
 *     __security_check_cookie
 *     CmpLockRegistryFreezeAware
 *     CmpStartRMLog
 *     CmpUnlockRegistry
 *     CmpUuidCreate
 */

__int64 __fastcall CmpStartRMLogs(__int64 a1)
{
  int v1; // eax
  unsigned int v3; // ebx
  NTSTATUS v5; // esi
  __int64 v6; // r14
  int started; // eax
  UUID Uuid; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_DWORD *)(a1 + 104);
  Uuid = 0LL;
  if ( (v1 & 8) != 0 )
  {
    return (unsigned int)-1073741431;
  }
  else
  {
    v3 = 0;
    if ( (v1 & 1) == 0 )
    {
      v5 = CmpUuidCreate(&Uuid);
      v6 = (*(_DWORD *)(a1 + 104) & 2) != 0 ? 4 : 0;
      CmpLockRegistryFreezeAware(0);
      started = CmpStartRMLog(a1, 0LL);
      v3 = started;
      if ( started < 0 && started != -1073741697 && started != -1073741757 && started != -1073741670 && v5 >= 0 )
      {
        *(_DWORD *)(a1 + 104) &= ~2u;
        v3 = CmpStartRMLog(a1, &Uuid);
      }
      CmpUnlockRegistry();
      *(_DWORD *)(v6 + a1 + 108) = v3;
    }
  }
  return v3;
}
