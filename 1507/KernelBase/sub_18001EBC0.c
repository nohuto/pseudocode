/*
 * XREFs of sub_18001EBC0 @ 0x18001EBC0
 * Callers:
 *     GetUserDefaultLCID @ 0x1800188F0 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x1800194E8 (CheckSpecialLocales.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 *     sub_18001EAC8 @ 0x18001EAC8 (sub_18001EAC8.c)
 *     sub_180021140 @ 0x180021140 (sub_180021140.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     NlsUpdateCacheInfo @ 0x18001EF30 (NlsUpdateCacheInfo.c)
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 *     CsrBasepNlsGetUserInfo @ 0x180063CD0 (CsrBasepNlsGetUserInfo.c)
 *     OpenRegistryInternationalKey @ 0x180067494 (OpenRegistryInternationalKey.c)
 */

void __fastcall sub_18001EBC0(__int64 a1, unsigned int a2)
{
  HANDLE v4; // rbx
  __int64 v5; // rbx
  int UserInfo; // eax
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_WORD *)(a1 + 2040) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *(_WORD *)(a1 + 2040) != 3 && !*(_WORD *)(a1 + 2042) )
    goto LABEL_21;
  *(_WORD *)(a1 + 2042) = 2;
  if ( *(_WORD *)(a1 + 2040) == 1 )
  {
    UserInfo = CsrBasepNlsGetUserInfo(a1 + 24);
    if ( *(_WORD *)(a1 + 2040) == 1 && UserInfo >= 0 )
      goto LABEL_12;
  }
  Handle = 0LL;
  if ( (HANDLE *)a1 != &gNlsProcessLocalCache )
  {
    if ( (int)OpenRegKeyForUser(&Handle, 0LL, 3) < 0 )
      SetLastError_0(0x3F1u);
    goto LABEL_8;
  }
  if ( gNlsProcessLocalCache )
  {
    v4 = gNlsProcessLocalCache;
LABEL_27:
    Handle = v4;
    goto LABEL_9;
  }
  if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 131097LL) )
  {
    v4 = (HANDLE)_InterlockedCompareExchange64(
                   (volatile signed __int64 *)&gNlsProcessLocalCache,
                   (signed __int64)Handle,
                   0LL);
    if ( v4 )
    {
      if ( Handle )
        NtClose(Handle);
      goto LABEL_27;
    }
  }
LABEL_8:
  v4 = Handle;
LABEL_9:
  NlsUpdateCacheInfo(a1 + 24, v4, a2);
  if ( *(_WORD *)(a1 + 2040) == 3 && v4 )
    NtClose(v4);
LABEL_12:
  if ( *(_WORD *)(a1 + 24) == 0xFFFF )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  else
  {
    v5 = gpOneCustomHashNode;
    g_fNlsSqmPaused = 1;
    _InterlockedExchange64((volatile __int64 *)(a1 + 16), GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(a1 + 26)));
    if ( !v5 )
      gpOneCustomHashNode = 0LL;
    g_fNlsSqmPaused = 0;
  }
  if ( !*(_QWORD *)(a1 + 16) )
    *(_QWORD *)(a1 + 16) = GetSystemLocaleHashNode();
  _InterlockedCompareExchange16((volatile signed __int16 *)(a1 + 2042), 0, 2);
  if ( *(_WORD *)(a1 + 2040) != 3 )
LABEL_21:
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
}
