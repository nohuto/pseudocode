/*
 * XREFs of ?_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z @ 0x18007C2EC
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18007C1DC (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180065410 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_IsExtCacheValid@@YAHXZ @ 0x18007C3A0 (-_IsExtCacheValid@@YAHXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall _GetExtApproved(const struct _GUID *a1, const struct _GUID *a2, enum ExtLoadPolicy *a3)
{
  BOOL v4; // esi
  __int128 v7; // xmm1
  int *v9; // [rsp+20h] [rbp-68h]
  unsigned __int8 v10[16]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v11; // [rsp+50h] [rbp-38h]

  v4 = 0;
  *(_DWORD *)a3 = 0;
  AcquireSRWLockShared(&g_srwExtCache);
  v7 = (__int128)*a2;
  *(struct _GUID *)v10 = *a1;
  v11 = v7;
  if ( (unsigned int)_IsExtCacheValid() )
    v4 = (int)CByteHashTable::_GetValue(g_pExtCache, v10, 0x20u, 0LL, v9, (unsigned __int8 *)a3, 4u) >= 0;
  ReleaseSRWLockShared(&g_srwExtCache);
  return v4;
}
