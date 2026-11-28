/*
 * XREFs of AnalysisPass @ 0x14029B49C
 * Callers:
 *     NtfsRestartVolume @ 0x140203D54 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeAttributeEntry @ 0x140020250 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x140020540 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1400213E0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x14003CD24 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsExtendRestartTable @ 0x14003D030 (NtfsExtendRestartTable.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_3833581881__private_IsEnabledDeviceUsageNoInline @ 0x14004DDF0 (Feature_3833581881__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsIsTransactionCommitted @ 0x1400E90B8 (NtfsIsTransactionCommitted.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     LfsReadLogRecord @ 0x1401B77FC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1401B79F0 (LfsReadNextLogRecord.c)
 *     FindDirtyPage @ 0x1401BD110 (FindDirtyPage.c)
 *     NtfsGetFirstRestartTable @ 0x1401BD1A0 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1401CFB40 (NtfsGetNextRestartTable.c)
 *     NtfsCheckLogRecord @ 0x140236F08 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1402538CC (LfsTerminateLogQuery.c)
 *     PageUpdateAnalysis @ 0x14029F664 (PageUpdateAnalysis.c)
 */

_DWORD *__fastcall AnalysisPass(__int64 a1, __int64 a2, __int64 a3, struct _ERESOURCE *a4, __int64 a5)
{
  struct _ERESOURCE *v5; // r15
  __int64 v9; // r13
  _QWORD *v10; // rsi
  __int64 v11; // rdi
  unsigned __int16 *v12; // r13
  __int64 v13; // rdi
  __int64 v14; // rbx
  unsigned __int16 *v15; // r8
  __int16 v16; // r9
  _DWORD *RestartTableFromIndex; // rdx
  __int64 v18; // rsi
  unsigned __int64 v19; // rcx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  bool v22; // zf
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  bool v25; // zf
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ebx
  char *v30; // r11
  unsigned int i; // r10d
  __int64 v32; // rdi
  __int64 v33; // rsi
  _DWORD *FirstRestartTable; // rax
  int v35; // r10d
  unsigned int j; // ecx
  __int64 v37; // rdx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  __int64 v44; // rcx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned __int16 *v47; // r10
  _WORD *v48; // rbx
  unsigned int v49; // r9d
  int v50; // eax
  SIZE_T v51; // r15
  _OWORD *PoolWithTag; // rsi
  unsigned __int16 *v53; // rdx
  __int64 v54; // rcx
  _DWORD *v55; // r8
  unsigned __int16 *v56; // r10
  __int16 v57; // r11
  __int64 v58; // r9
  int v59; // eax
  unsigned __int64 v60; // rcx
  _DWORD *v61; // rdi
  _DWORD *v62; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v64; // r8
  _QWORD *v65; // rdx
  _DWORD *NextRestartTable; // rax
  int v67; // r10d
  __int64 v68; // rbx
  _DWORD *v69; // rcx
  _LIST_ENTRY *Flink; // rdx
  unsigned int v71; // eax
  _DWORD *k; // rax
  __int64 v73; // rcx
  _DWORD *result; // rax
  __int64 v75; // r10
  __int64 v76; // rcx
  _DWORD *v77; // [rsp+38h] [rbp-C0h]
  __int64 v78; // [rsp+50h] [rbp-A8h]
  _QWORD v79[19]; // [rsp+60h] [rbp-98h] BYREF
  _DWORD *v80; // [rsp+108h] [rbp+10h] BYREF
  __int64 v81; // [rsp+110h] [rbp+18h] BYREF
  struct _ERESOURCE *v82; // [rsp+118h] [rbp+20h]

  v82 = a4;
  v5 = a4;
  memset(v79, 0, 0x58uLL);
  v81 = a3;
  v9 = *(_QWORD *)(a2 + 232);
  v78 = v9;
  v80 = 0LL;
  v10 = (_QWORD *)a5;
  *(LARGE_INTEGER *)a5 = NtfsLarge0;
  v11 = a1 + 456;
  LfsReadLogRecord(v9, a3, 3, v79, (_DWORD *)(a1 + 456));
  ExAcquireResourceExclusiveLite(v5, 1u);
  while ( LfsReadNextLogRecord(v9, (__int64)v79, &v81, v11) )
  {
    v12 = (unsigned __int16 *)v79[9];
    v77 = (_DWORD *)v11;
    v13 = HIDWORD(v79[7]);
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v79,
            (unsigned __int16 *)v79[9],
            v79[8],
            HIDWORD(v79[7]),
            **(unsigned __int16 **)(a2 + 1272),
            *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
            v77) )
    {
      a5 = 0xE4001E0860LL;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 1968224, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE4001E0860LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0860u);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1968224LL);
    }
    v14 = v81;
    if ( !*v10 )
      *v10 = v81;
    if ( LODWORD(v79[7]) == 1 )
    {
      v15 = *(unsigned __int16 **)(a2 + 1272);
      v16 = v15[3] & 1;
      if ( v16 )
      {
        if ( !(_DWORD)v13 || (unsigned int)v13 > v15[1] )
          goto LABEL_11;
      }
      else if ( (unsigned int)v13 < 0x18
             || (v19 = *v15, (unsigned int)v13 >= (unsigned int)v19 * v15[1] + 24)
             || (v13 - 24) % v19 )
      {
LABEL_11:
        RestartTableFromIndex = 0LL;
        goto LABEL_12;
      }
      if ( v16 )
        RestartTableFromIndex = (_DWORD *)((char *)v15 + (unsigned int)*v15 * ((_DWORD)v13 - 1) + 24);
      else
        RestartTableFromIndex = (_DWORD *)((char *)v15 + v13);
LABEL_12:
      if ( RestartTableFromIndex && *RestartTableFromIndex == -1 )
      {
        v18 = a2 + 1064;
      }
      else
      {
        v18 = a2 + 1064;
        RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(a1, a2 + 1064, v13);
        *((_BYTE *)RestartTableFromIndex + 4) = 1;
        *((_QWORD *)RestartTableFromIndex + 1) = v14;
      }
      *((_QWORD *)RestartTableFromIndex + 3) = v14;
      *((_QWORD *)RestartTableFromIndex + 2) = v14;
      if ( v12[1] == 1 )
        *((_QWORD *)RestartTableFromIndex + 3) = v79[5];
      v20 = *v12;
      if ( v20 <= 0x12 )
      {
        if ( v20 == 18 )
          goto LABEL_37;
        if ( v20 > 0xA )
        {
          v23 = v20 - 11;
          v22 = v23 == 0;
        }
        else
        {
          if ( v20 == 10 )
          {
            if ( NtfsIsTransactionCommitted(a1, a2, SHIDWORD(v79[7]), v14) )
            {
              v29 = v12[3] >> 4;
              v30 = (char *)v12 + v12[2];
              for ( i = 0; i < v29; i = v35 + 1 )
              {
                v32 = *(_QWORD *)&v30[16 * i];
                v33 = v32 + *(_QWORD *)&v30[16 * i + 8] - 1LL;
                FirstRestartTable = NtfsGetFirstRestartTable((__int64)v5);
                v80 = FirstRestartTable;
                while ( FirstRestartTable )
                {
                  for ( j = 0; j < FirstRestartTable[3]; ++j )
                  {
                    v37 = *(_QWORD *)&FirstRestartTable[2 * j + 8];
                    if ( v37 >= v32 && v37 <= v33 )
                      *(_QWORD *)&FirstRestartTable[2 * j + 8] = 0LL;
                  }
                  FirstRestartTable = NtfsGetNextRestartTable((__int64)v5, (__int64)FirstRestartTable);
                  v80 = FirstRestartTable;
                }
              }
            }
            goto LABEL_123;
          }
          v21 = v20 - 2;
          if ( !v21 )
            goto LABEL_37;
          v23 = v21 - 1;
          v22 = v23 == 0;
        }
        if ( v22 )
          goto LABEL_37;
        v24 = v23 - 1;
        if ( !v24 )
          goto LABEL_37;
        v26 = v24 - 1;
        v25 = v26 == 0;
LABEL_33:
        if ( v25 )
          goto LABEL_37;
        v27 = v26 - 1;
        if ( !v27 )
          goto LABEL_37;
        v28 = v27 - 1;
        if ( !v28 || v28 - 1 <= 1 )
          goto LABEL_37;
        goto LABEL_123;
      }
      if ( v20 > 0x1A )
      {
        v45 = v20 - 27;
        if ( !v45 )
        {
          NtfsFreeRestartTableIndex(a1, v18, HIDWORD(v79[7]));
          goto LABEL_123;
        }
        v46 = v45 - 1;
        if ( !v46 )
        {
          if ( *(_DWORD *)(a2 + 4892) < 2u )
          {
            v47 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
            v48 = v12 + 6;
            if ( (v47[3] & 1) != 0 )
            {
              LOWORD(v49) = *v48;
              if ( !*v48 || (unsigned __int16)v49 > v47[1] )
                goto LABEL_74;
LABEL_83:
              v50 = 1;
            }
            else
            {
              v49 = (unsigned __int16)*v48;
              if ( (unsigned __int16)v49 >= 0x18u
                && v49 < *v47 * (unsigned int)v47[1] + 24
                && !(((unsigned __int64)(unsigned __int16)*v48 - 24) % *v47) )
              {
                goto LABEL_83;
              }
LABEL_74:
              v50 = 0;
            }
            if ( !v50 )
              NtfsExtendRestartTable(
                *(_QWORD *)(a2 + 4920),
                (unsigned __int16)v49 / (unsigned int)*v47 - v47[1] + 10,
                -1);
            v51 = v12[5];
            if ( (unsigned int)Feature_3833581881__private_IsEnabledDeviceUsageNoInline()
              && v12[3] != **(_WORD **)(*(_QWORD *)(a2 + 4920) + 208LL) )
            {
              *(_DWORD *)(a1 + 456) = 78;
              v81 = 0x287001E0954LL;
              NtfsAttachCorruptionSimple(a1, 1u, 2050, 1968468, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x287001E0954LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0954u);
              NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1968468LL);
            }
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
            *PoolWithTag = 0LL;
            PoolWithTag[1] = 0LL;
            PoolWithTag[2] = 0LL;
            *((_DWORD *)PoolWithTag + 4) = (unsigned __int16)*v48;
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
            v53 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
            v54 = (unsigned __int16)*v48;
            if ( (v53[3] & 1) != 0 )
              v55 = (_DWORD *)((char *)v53 + *v53 * ((int)v54 - 1) + 24);
            else
              v55 = (_DWORD *)((char *)v53 + v54);
            if ( *v55 == -1 )
            {
              if ( !*(_DWORD *)(a2 + 4892) )
              {
                v56 = *(unsigned __int16 **)(a2 + 1040);
                v57 = v56[3] & 1;
                v58 = (unsigned int)v55[1];
                if ( v57 )
                {
                  if ( !(_DWORD)v58 || (unsigned int)v58 > v56[1] )
                    goto LABEL_92;
LABEL_99:
                  v59 = 1;
                }
                else
                {
                  if ( (unsigned int)v58 >= 0x18 )
                  {
                    v60 = *v56;
                    if ( (unsigned int)v58 < (unsigned int)v60 * v56[1] + 24 && !((v58 - 24) % v60) )
                      goto LABEL_99;
                  }
LABEL_92:
                  v59 = 0;
                }
                if ( v59 )
                {
                  if ( v57 )
                    v55 = (_DWORD *)((char *)v56 + (unsigned int)*v56 * ((_DWORD)v58 - 1) + 24);
                  else
                    v55 = (_DWORD *)((char *)v56 + v58);
                }
                else
                {
                  v55 = 0LL;
                }
              }
              if ( v55 )
                NtfsFreeAttributeEntry(a1, a2, (__int64)v55);
            }
            v61 = NtfsAllocateRestartTableFromIndex(a1, *(_QWORD *)(a2 + 4920), v12[6]);
            ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
            Feature_3833581881__private_IsEnabledDeviceUsageNoInline();
            memmove(v61, (char *)v12 + v12[2], v12[3]);
            if ( !*(_DWORD *)(a2 + 4892) )
            {
              v62 = v61;
              RestartTableIndex = NtfsAllocateRestartTableIndex(a1, a2 + 832);
              v64 = *(unsigned __int16 **)(a2 + 1040);
              if ( (v64[3] & 1) != 0 )
                v61 = (_DWORD *)((char *)v64 + *v64 * (RestartTableIndex - 1) + 24);
              else
                v61 = (_DWORD *)((char *)v64 + RestartTableIndex);
              v61[1] = v62[10];
              v61[2] = v62[7];
              *((_QWORD *)v61 + 2) = *((_QWORD *)v62 + 1);
              *((_QWORD *)v61 + 3) = *((_QWORD *)v62 + 2);
              v62[1] = RestartTableIndex;
            }
            *((_QWORD *)v61 + 4) = PoolWithTag;
            v65 = *(_QWORD **)(a2 + 4936);
            if ( *v65 != a2 + 4928 )
              __fastfail(3u);
            *(_QWORD *)PoolWithTag = a2 + 4928;
            *((_QWORD *)PoolWithTag + 1) = v65;
            *v65 = PoolWithTag;
            *(_QWORD *)(a2 + 4936) = PoolWithTag;
            if ( (_DWORD)v51 )
            {
              *(_QWORD *)(*((_QWORD *)v61 + 4) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)528, v51, 0x5246744Eu);
              memmove(*(void **)(*((_QWORD *)v61 + 4) + 40LL), (char *)v12 + v12[4], v51);
              *(_BYTE *)(*((_QWORD *)v61 + 4) + 20LL) = 1;
            }
            else
            {
              *(_QWORD *)(*((_QWORD *)v61 + 4) + 40LL) = 0LL;
              *(_BYTE *)(*((_QWORD *)v61 + 4) + 20LL) = 0;
            }
            *(_WORD *)(*((_QWORD *)v61 + 4) + 32LL) = v51;
            *(_WORD *)(*((_QWORD *)v61 + 4) + 34LL) = v51;
            v5 = v82;
          }
          NextRestartTable = NtfsGetFirstRestartTable((__int64)v5);
          v68 = (__int64)NextRestartTable;
          v80 = NextRestartTable;
          v69 = NextRestartTable;
          while ( NextRestartTable )
          {
            if ( v69[1] == v12[6] )
            {
              Flink = v5[2].SystemResourcesList.Flink;
              v71 = v68 - (_DWORD)Flink;
              if ( ((unsigned __int8)v67 & BYTE6(Flink->Flink)) != 0 )
                v71 = v67 + (v71 - 24) / LOWORD(Flink->Flink);
              NtfsFreeRestartTableIndex(a1, (__int64)v5, v71);
            }
            NextRestartTable = NtfsGetNextRestartTable((__int64)v5, v68);
            v68 = (__int64)NextRestartTable;
            v69 = NextRestartTable;
            v80 = NextRestartTable;
            v67 = 1;
          }
          goto LABEL_123;
        }
        v26 = v46 - 5;
        v25 = v26 == 0;
        goto LABEL_33;
      }
      if ( v20 == 26 )
      {
        *((_BYTE *)RestartTableFromIndex + 4) = 3;
      }
      else
      {
        v38 = v20 - 19;
        if ( !v38 || (v39 = v38 - 1) == 0 || (v40 = v39 - 1) == 0 || (v41 = v40 - 1) == 0 )
        {
LABEL_37:
          PageUpdateAnalysis(a1, a2, v14, v5, v12);
          goto LABEL_123;
        }
        v42 = v41 - 1;
        if ( v42 )
        {
          v43 = v42 - 1;
          if ( v43 )
          {
            if ( v43 == 1 )
              *((_BYTE *)RestartTableFromIndex + 4) = 2;
          }
          else
          {
            *((_QWORD *)RestartTableFromIndex + 2) = v14;
            *((_QWORD *)RestartTableFromIndex + 3) = v79[5];
          }
        }
        else if ( FindDirtyPage((__int64)v5, v12[6], *((_QWORD *)v12 + 3), (__int64 *)&v80) )
        {
          v44 = (unsigned int)(*((_DWORD *)v12 + 6) - v80[4]);
          if ( *(_QWORD *)&v80[2 * v44 + 8] )
            *(_QWORD *)&v80[2 * v44 + 8] = *((_QWORD *)v12 + 4);
        }
      }
LABEL_123:
      v10 = (_QWORD *)a5;
      v9 = v78;
      v11 = a1 + 456;
    }
    else
    {
      v9 = v78;
      v11 = a1 + 456;
    }
  }
  LfsTerminateLogQuery(v9, v79);
  for ( k = NtfsGetFirstRestartTable((__int64)v5); k; k = NtfsGetNextRestartTable((__int64)v5, (__int64)k) )
  {
    v73 = *((_QWORD *)k + 3);
    if ( v73 && v73 < *v10 )
      *v10 = v73;
  }
  ExReleaseResourceLite(v5);
  for ( result = NtfsGetFirstRestartTable(a2 + 1064); result; result = NtfsGetNextRestartTable(v75, (__int64)result) )
  {
    v76 = *((_QWORD *)result + 1);
    if ( v76 && v76 < *v10 )
      *v10 = v76;
  }
  return result;
}
