/*
 * XREFs of ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x1803D0A68
 * Callers:
 *     ?IsBrowser@CAssocHandler@@QEAA_NXZ @ 0x180256104 (-IsBrowser@CAssocHandler@@QEAA_NXZ.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180258728 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18002F054 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
        CBrowserRegistryCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4,
        unsigned __int16 (*a5)[2][39])
{
  int v5; // ebx
  int v9; // ecx
  unsigned __int16 *v10; // r10
  int v11; // edi
  LPCWCH *v12; // rsi
  __int64 v13; // r14
  int v14; // esi
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // rax

  v5 = 0;
  *a4 = 0;
  if ( a5 )
  {
    v9 = 0;
    v10 = (unsigned __int16 *)a5;
    do
    {
      ++v9;
      *v10 = 0;
      v10 += 39;
    }
    while ( (unsigned __int64)v9 < 2 );
  }
  v11 = 0;
  v12 = (LPCWCH *)&c_rgszBrowserExts;
  do
  {
    if ( CompareStringOrdinal(a2, -1, *v12, -1, 1) == 2 )
      break;
    ++v11;
    ++v12;
  }
  while ( (unsigned __int64)v11 < 2 );
  v13 = v11;
  if ( (unsigned __int64)v11 >= 2 )
    v14 = -2147024809;
  else
    v14 = CBrowserRegistryCache::EnsureCache((_RTL_RUN_ONCE *)&g_BrowserRegistryCache, 0);
  if ( v14 >= 0 )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_BrowserRegistryCache);
    v15 = 0LL;
    if ( qword_180716FC8 )
    {
      v16 = 78 * v13;
      while ( CompareStringOrdinal(a3, -1, (LPCWCH)(*((_QWORD *)pv + v15) + v16 + 520), -1, 1) != 2 )
      {
        if ( ++v15 >= (unsigned __int64)qword_180716FC8 )
          goto LABEL_19;
      }
      *a4 = 1;
      if ( a5 )
      {
        v17 = 0LL;
        do
        {
          StringCchCopyW((char *)(*a5)[v17], 39LL, (char *)(78 * v17 + *((_QWORD *)pv + v15) + 520LL));
          v17 = ++v5;
        }
        while ( (unsigned __int64)v5 < 2 );
      }
    }
LABEL_19:
    LeaveCriticalSection(&g_BrowserRegistryCache);
  }
  return (unsigned int)v14;
}
