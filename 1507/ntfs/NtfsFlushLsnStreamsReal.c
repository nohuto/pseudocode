/*
 * XREFs of NtfsFlushLsnStreamsReal @ 0x1C001B878
 * Callers:
 *     NtfsFlushLsnStreamsWorker @ 0x1C0037AF0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushLsnStreams @ 0x1C00F9E88 (NtfsFlushLsnStreams.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeAttributeEntry @ 0x1C001C154 (NtfsFreeAttributeEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsGetNextRestartTable @ 0x1C00FA018 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00FA054 (NtfsGetFirstRestartTable.c)
 */

__int64 __fastcall NtfsFlushLsnStreamsReal(__int64 a1, __int64 a2, char a3, char a4, char a5, __int64 a6)
{
  __int64 v8; // r12
  unsigned int v9; // esi
  char v10; // di
  __int64 FirstRestartTable; // r11
  unsigned __int16 *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // r15
  __int64 v18; // rsi
  char v19; // di
  __int64 v20; // rcx
  char v21; // di
  char v22; // di
  unsigned __int16 *v23; // r8
  __int16 v24; // r9
  unsigned __int64 v25; // rcx
  char *v26; // rax
  char v27; // di
  unsigned __int16 *v28; // r8
  __int16 v29; // r9
  unsigned __int64 v30; // rcx
  _DWORD *v31; // rdx
  char v32; // di
  int v33; // edx
  __int64 v34; // rcx
  char v35; // di
  int v36; // edx
  unsigned int j; // eax
  unsigned int i; // ecx
  __int64 v39; // rdx
  unsigned __int16 *v40; // rdx
  char v42; // [rsp+30h] [rbp-88h]
  char v43; // [rsp+30h] [rbp-88h]
  char v44[4]; // [rsp+34h] [rbp-84h] BYREF
  int v45; // [rsp+38h] [rbp-80h]
  unsigned int v46; // [rsp+3Ch] [rbp-7Ch]
  __int64 NextRestartTable; // [rsp+40h] [rbp-78h]
  __int64 v48; // [rsp+48h] [rbp-70h]
  int v49; // [rsp+50h] [rbp-68h]
  __int64 v50; // [rsp+58h] [rbp-60h]
  unsigned int v51; // [rsp+60h] [rbp-58h]
  unsigned int v52; // [rsp+64h] [rbp-54h]
  int v53[20]; // [rsp+68h] [rbp-50h] BYREF

  v8 = a1;
  v9 = 0;
  v49 = 0;
  v42 = 48;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
  v10 = 48;
  if ( a4 )
    v45 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 1048) + 4LL) >> 1;
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 840);
  NextRestartTable = FirstRestartTable;
LABEL_4:
  while ( 2 )
  {
    if ( FirstRestartTable && (!a4 || v45) )
    {
      v12 = *(unsigned __int16 **)(a2 + 1048);
      if ( (v12[3] & 1) != 0 )
        LODWORD(v13) = ((int)FirstRestartTable - (int)v12 - 24) / (unsigned int)*v12 + 1;
      else
        LODWORD(v13) = FirstRestartTable - (_DWORD)v12;
      v46 = v13;
      v14 = *(_QWORD *)(*(_QWORD *)(FirstRestartTable + 32) + 24LL);
      v48 = v14;
      if ( !v14 )
      {
        if ( !a4 )
        {
          NtfsFreeAttributeEntry(a2, FirstRestartTable);
          goto LABEL_58;
        }
        goto LABEL_107;
      }
      v15 = *(_QWORD *)(v14 + 168);
      v50 = v15;
      if ( !a5 || (*(_DWORD *)(v15 + 4) & 0x100) == 0 )
      {
        v16 = *(_DWORD *)(v14 + 184);
        if ( (v16 & 0x1000) == 0 )
        {
          if ( !a4 )
          {
            _InterlockedOr((volatile signed __int32 *)(v14 + 184), 0x1000u);
LABEL_16:
            v17 = v50;
            if ( v50 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
            {
              v22 = v42;
              LODWORD(v13) = v46;
              v18 = v48;
              goto LABEL_29;
            }
            ++*(_DWORD *)(v50 + 28);
            v18 = v48;
            v19 = ((v42 | 8) ^ (2 * (*(_QWORD *)(v48 + 16) != 0LL))) & 2 ^ (v42 | 8);
            v13 = v46;
            while ( 1 )
            {
              ExReleaseResourceLite((PERESOURCE)(a2 + 840));
              NextRestartTable = 0LL;
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
              v21 = v19 & 0xCF;
              if ( (v21 & 2) != 0 )
              {
                NtfsAcquirePagingResourceExclusive(v20, v17, 1u);
                for ( i = 0; ; ++i )
                {
                  v51 = i;
                  if ( i >= 2 )
                    break;
                  v39 = *(_QWORD *)(v8 + 8LL * i + 40);
                  if ( !v39 || v39 == v17 )
                  {
                    *(_QWORD *)(v8 + 8LL * i + 40) = v17;
                    break;
                  }
                }
                v21 |= 1u;
              }
              NtfsAcquireExclusiveFcb(v8, v17, 0LL, 9);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
              v22 = v21 | 0x30;
              v23 = *(unsigned __int16 **)(a2 + 1048);
              v24 = v23[3] & 1;
              if ( v24 )
              {
                if ( !(_DWORD)v13 || (unsigned int)v13 > v23[1] )
                {
LABEL_98:
                  v18 = 0LL;
                  v48 = 0LL;
LABEL_29:
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
                  v27 = v22 & 0xEF;
                  v43 = v27;
                  v53[0] = 0;
                  if ( v18 )
                  {
                    if ( v18 != *(_QWORD *)(a2 + 56)
                      && (*(_DWORD *)(v18 + 496) & 0x1000040) == 0
                      && (*(_DWORD *)(v18 + 184) & 0x20) != 0
                      && ((*(_DWORD *)(*(_QWORD *)(v18 + 168) + 4LL) & 0x100) != 0 || !*(_QWORD *)(v18 + 16)) )
                    {
                      ExReleaseResourceLite((PERESOURCE)(a2 + 840));
                      v35 = v27 & 0xDF;
                      NextRestartTable = 0LL;
                      if ( v17 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                      {
                        _InterlockedAdd((volatile signed __int32 *)(v18 + 196), 1u);
                        v35 |= 4u;
                        v18 = v48;
                      }
                      CcFlushCacheToLsn(*(_QWORD *)(v18 + 272) + 16LL, a6, v53);
                      v36 = v49;
                      if ( v53[0] < 0 )
                        v36 = v53[0];
                      v49 = v36;
                      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
                      v43 = v35 | 0x20;
                    }
                    if ( a4 )
                      _InterlockedAnd((volatile signed __int32 *)(v18 + 184), 0xFFFFF7FF);
                    else
                      _InterlockedAnd((volatile signed __int32 *)(v18 + 184), 0xFFFFEFFF);
                    if ( a4 || v53[0] < 0 && !a3 )
                    {
                      v27 = v43;
                      LODWORD(v13) = v46;
                      v18 = v48;
                      v17 = v50;
                    }
                    else
                    {
                      v17 = v50;
                      if ( v50 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                      {
                        ExReleaseResourceLite((PERESOURCE)(a2 + 840));
                        v18 = v48;
                        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v48 + 168), v48, 1);
                        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
                        v27 = v43 & 0xDF | 0x20;
                      }
                      else
                      {
                        v27 = v43;
                        v18 = v48;
                      }
                      v28 = *(unsigned __int16 **)(a2 + 1048);
                      v29 = v28[3] & 1;
                      if ( v29 )
                      {
                        LODWORD(v13) = v46;
                        if ( v46 && v46 <= v28[1] )
                          goto LABEL_43;
                      }
                      else
                      {
                        LODWORD(v13) = v46;
                        if ( v46 >= 0x18 )
                        {
                          v30 = *v28;
                          if ( v46 < (unsigned int)v30 * v28[1] + 24 && !(((unsigned __int64)v46 - 24) % v30) )
                          {
LABEL_43:
                            if ( v29 )
                              v31 = (_DWORD *)((char *)v28 + ((_DWORD)v13 - 1) * (unsigned int)*v28 + 24);
                            else
                              v31 = (_DWORD *)((char *)v28 + (unsigned int)v13);
                            NextRestartTable = (__int64)v31;
                            if ( *v31 == -1 )
                              NtfsFreeAttributeEntry(a2, v31);
                            if ( v17 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                              NtfsReleaseFcb(a1, *(_QWORD *)(v18 + 168));
                          }
                        }
                      }
                    }
                  }
                  ExReleaseResourceLite((PERESOURCE)(a2 + 840));
                  v32 = v27 & 0xDF;
                  NextRestartTable = 0LL;
                  if ( v17 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                  {
                    v8 = a1;
                  }
                  else
                  {
                    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
                    --*(_DWORD *)(v17 + 28);
                    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
                    v32 &= 0xE7u;
                    if ( (v32 & 4) != 0 )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v18 + 196));
                      v32 &= ~4u;
                      LODWORD(v13) = v46;
                      v18 = v48;
                      v17 = v50;
                    }
                    v44[0] = 0;
                    v33 = v17;
                    if ( v18 )
                      v33 = v18;
                    v8 = a1;
                    NtfsTeardownStructures(a1, v33, 0, 0, (__int64)v44);
                    if ( !v44[0] )
                    {
                      if ( (v32 & 1) != 0 )
                      {
                        NtfsReleasePagingResourcePriv(v34, v17);
                        if ( a1 )
                        {
                          for ( j = 0; ; ++j )
                          {
                            v52 = j;
                            if ( j >= 2 )
                              break;
                            if ( *(_QWORD *)(a1 + 8LL * j + 40) == v17 )
                              *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
                          }
                        }
                        v32 &= ~1u;
                      }
                      NtfsReleaseFcb(a1, v17);
                    }
                  }
                  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
                  v10 = v32 | 0x30;
                  v42 = v10;
                  v9 = v49;
LABEL_58:
                  if ( !a4 )
                  {
                    FirstRestartTable = NtfsGetFirstRestartTable(a2 + 840);
                    NextRestartTable = FirstRestartTable;
                    goto LABEL_4;
                  }
LABEL_107:
                  v40 = *(unsigned __int16 **)(a2 + 1048);
                  if ( (v40[3] & 1) != 0 )
                    FirstRestartTable = (__int64)v40 + ((_DWORD)v13 - 1) * (unsigned int)*v40 + 24;
                  else
                    FirstRestartTable = (__int64)v40 + (unsigned int)v13;
                  NextRestartTable = FirstRestartTable;
                  if ( FirstRestartTable )
                  {
                    FirstRestartTable = NtfsGetNextRestartTable(a2 + 840, FirstRestartTable);
                    NextRestartTable = FirstRestartTable;
                  }
LABEL_87:
                  --v45;
                  goto LABEL_4;
                }
              }
              else
              {
                if ( (unsigned int)v13 < 0x18 )
                  goto LABEL_98;
                v25 = *v23;
                if ( (unsigned int)v13 >= (unsigned int)v25 * v23[1] + 24 || (v13 - 24) % v25 )
                  goto LABEL_98;
              }
              if ( v24 )
                v26 = (char *)v23 + ((_DWORD)v13 - 1) * (unsigned int)*v23 + 24;
              else
                v26 = (char *)v23 + v13;
              NextRestartTable = (__int64)v26;
              if ( *(_DWORD *)v26 != -1 || *(_QWORD *)(*((_QWORD *)v26 + 4) + 24LL) != v18 )
              {
                v18 = 0LL;
                v48 = 0LL;
                NextRestartTable = 0LL;
                goto LABEL_29;
              }
              if ( (v22 & 2) != 0 || !*(_QWORD *)(v18 + 16) )
                goto LABEL_29;
              NtfsReleaseFcb(v8, v17);
              v19 = v22 | 2;
            }
          }
          if ( (v16 & 0x800) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v14 + 184), 0x800u);
            goto LABEL_16;
          }
        }
      }
      NextRestartTable = NtfsGetNextRestartTable(a2 + 840, FirstRestartTable);
      FirstRestartTable = NextRestartTable;
      if ( !a4 )
        continue;
      goto LABEL_87;
    }
    break;
  }
  if ( (v10 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 840));
  if ( (v10 & 0x10) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
  return v9;
}
