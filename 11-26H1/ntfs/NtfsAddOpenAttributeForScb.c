/*
 * XREFs of NtfsAddOpenAttributeForScb @ 0x140182C70
 * Callers:
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x140020540 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1400213E0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x14003CD24 (NtfsAllocateRestartTableFromIndex.c)
 *     LfsQueryLastLsn @ 0x140182F60 (LfsQueryLastLsn.c)
 */

char *__fastcall NtfsAddOpenAttributeForScb(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *PoolWithTag; // r15
  __int64 v7; // rdx
  unsigned int RestartTableIndex; // r14d
  unsigned __int16 *v9; // rdx
  __int64 v10; // rdi
  char *v11; // rdi
  __int64 v12; // r13
  __int64 v13; // rbx
  _QWORD *v14; // rax
  unsigned __int16 *v15; // rax
  char *v16; // rdx

  if ( *(_DWORD *)(a2 + 4892) < 2u
    && **(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL)
     * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 4LL)
     + 24 > 0xF000
    || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 4LL) > 0xFF00u )
  {
    *(_DWORD *)(a1 + 392) = 2;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x162244u);
    NtfsRaiseStatusInternal(a1, 3221225864LL, 0LL, 0LL, 1450564LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x4C46744Eu);
  v7 = a2 + 832;
  if ( a3 == *(_QWORD *)(a2 + 48) )
  {
    RestartTableIndex = 1;
    if ( (*(_BYTE *)(*(_QWORD *)(a2 + 1040) + 6LL) & 1) == 0 )
      RestartTableIndex = 24;
    NtfsAllocateRestartTableFromIndex(a1, v7, RestartTableIndex);
  }
  else
  {
    RestartTableIndex = NtfsAllocateRestartTableIndex(a1, v7);
  }
  v9 = *(unsigned __int16 **)(a2 + 1040);
  if ( (v9[3] & 1) != 0 )
    v10 = *v9 * (RestartTableIndex - 1) + 24LL;
  else
    v10 = RestartTableIndex;
  v11 = (char *)v9 + v10;
  if ( *(_DWORD *)(a3 + 256) == 160 )
    *((_DWORD *)v11 + 1) = *(_DWORD *)(a3 + 736);
  else
    *((_DWORD *)v11 + 1) = 0;
  *((_DWORD *)v11 + 2) = *(_DWORD *)(a3 + 256);
  *((_QWORD *)v11 + 2) = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
  *((_QWORD *)v11 + 3) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
  PoolWithTag[3] = a3;
  *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(a3 + 264);
  *((_BYTE *)PoolWithTag + 20) = 0;
  *(_DWORD *)(*(_QWORD *)(a3 + 288) + 8LL) = RestartTableIndex;
  if ( *(_DWORD *)(a2 + 4892) )
  {
    LODWORD(v12) = RestartTableIndex;
  }
  else
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
    v12 = (unsigned int)NtfsAllocateRestartTableIndex(a1, *(_QWORD *)(a2 + 4920));
    v15 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
    if ( (v15[3] & 1) != 0 )
      v16 = (char *)v15 + (unsigned int)*v15 * ((_DWORD)v12 - 1) + 24;
    else
      v16 = (char *)v15 + v12;
    *((_DWORD *)v16 + 1) = RestartTableIndex;
    *((_QWORD *)v16 + 1) = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
    *((_QWORD *)v16 + 2) = 0LL;
    *((_DWORD *)v16 + 7) = *(_DWORD *)(a3 + 256);
    *((_DWORD *)v16 + 10) = *((_DWORD *)v11 + 1);
    *((_QWORD *)v16 + 2) = *((_QWORD *)v11 + 3);
    *(_DWORD *)(*(_QWORD *)(a3 + 288) + 8LL) = v12;
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
  }
  *((_DWORD *)PoolWithTag + 4) = v12;
  *(_DWORD *)(*(_QWORD *)(a3 + 288) + 4LL) = RestartTableIndex;
  *((_QWORD *)v11 + 4) = PoolWithTag;
  v13 = a2 + 4928;
  v14 = *(_QWORD **)(v13 + 8);
  if ( *v14 != v13 )
    __fastfail(3u);
  *PoolWithTag = v13;
  PoolWithTag[1] = v14;
  *v14 = PoolWithTag;
  *(_QWORD *)(v13 + 8) = PoolWithTag;
  return v11;
}
