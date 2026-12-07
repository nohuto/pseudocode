/*
 * XREFs of PpmInstallNewIdleDomains
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     memset_0
 */

__int64 __fastcall PpmInstallNewIdleDomains(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v3; // eax
  unsigned int v4; // ebp
  __int64 v5; // r14
  __int64 v6; // rdi

  v2 = *(_QWORD *)(a1 + 35008);
  if ( !v2 )
  {
    return 3221225485LL;
  }
  v3 = *(_DWORD *)(v2 + 40);
  if ( v3 != *(_DWORD *)(a2 + 4) )
  {
    return 3221225485LL;
  }
  v4 = 0;
  if ( v3 )
  {
    v5 = a2 + 272;
    do
    {
      v6 = 352LL * v4;
      *(_QWORD *)(v2 + v6 + 1056) = 2097153LL;
      memset_0((void *)(v6 + v2 + 1064), 0, 0x100uLL);
      RtlpCopyAffinityEx(
        (struct _KAFFINITY_EX *)(v6 + v2 + 1056),
        *(_WORD *)(v2 + v6 + 1058),
        (struct _KAFFINITY_EX *)(v5 + 264LL * v4++));
    }
    while ( v4 < *(_DWORD *)(v2 + 40) );
  }
  return 0LL;
}
