/*
 * XREFs of RaidAdapterQueryCapabilitiesIrpCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RaidPnPPassToMiniPort
 */

__int64 __fastcall RaidAdapterQueryCapabilitiesIrpCompletion(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // eax
  int v8; // edx
  int v9; // eax
  int v11; // eax
  __int64 v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+34h] [rbp-24h]
  int v15; // [rsp+3Ch] [rbp-1Ch]
  __int64 v16; // [rsp+40h] [rbp-18h]

  if ( !a1 || (v3 = *(_QWORD *)(a1 + 64), *(_DWORD *)v3 != 1094997074) )
  {
    v3 = 0LL;
  }
  if ( *(_DWORD *)v3 == 1314275652 )
  {
    v4 = v3 + 184;
  }
  else
  {
    v4 = v3 + 392;
    if ( *(_DWORD *)v3 != 1094997074 )
    {
      v4 = 8LL;
    }
  }
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 8);
  if ( *(_BYTE *)(a2 + 65) )
  {
    *(_BYTE *)(v5 + 3) |= 1u;
  }
  if ( *(_DWORD *)v4 == 5 )
  {
    v11 = *(_DWORD *)(v6 + 4);
    if ( (v11 & 0x10) != 0 )
    {
      *(_DWORD *)(v6 + 4) = v11 & 0xFFFFFDFF;
    }
  }
  if ( (*(_BYTE *)(v3 + 104) & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(v3 + 608) + 184LL) & 4) != 0 )
  {
    v7 = *(_DWORD *)(v6 + 4);
    v14 = 0LL;
    LODWORD(v12) = 0;
    v16 = 0LL;
    v13 = 1572865;
    v8 = v7 & 0x3FF | (v7 >> 7) & 0x400;
    v9 = *(_DWORD *)(v6 + 12);
    LODWORD(v14) = v8;
    v15 = v9;
    RaidPnPPassToMiniPort(a1, 9u, 0LL, (__int64)&v13, 0x18u, v12);
  }
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 336));
  return 0LL;
}
