/*
 * XREFs of OpenAttributesForRestart @ 0x1C0196580
 * Callers:
 *     NtfsRestartVolume @ 0x1C011ECF8 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0006468 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000CDA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C00FA018 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00FA054 (NtfsGetFirstRestartTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C010D588 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 */

NTSTATUS __fastcall OpenAttributesForRestart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // r14
  __int64 v5; // r13
  __int64 *FirstRestartTable; // rax
  unsigned int v8; // r12d
  _WORD *PrerestartScb; // rax
  __int64 v10; // rcx
  _WORD *v11; // rdi
  unsigned __int16 *v12; // rdx
  unsigned int *v13; // r10
  __int16 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rbx
  _DWORD *i; // rax
  __int64 v20; // r11
  unsigned __int16 *v21; // r9
  __int16 v22; // r10
  __int64 v23; // r8
  unsigned __int64 v24; // rcx
  __int64 v25; // rbx
  unsigned __int16 *v26; // r9
  __int16 v27; // r10
  __int64 v28; // r8
  unsigned __int64 v29; // rcx
  _QWORD *v30; // r15
  __int64 v31; // r13
  LONGLONG v32; // r8
  __int64 v33; // r14
  char v34; // al
  __int64 v35; // rdi

  v3 = a1;
  v4 = a2 + 840;
  v5 = a3;
  FirstRestartTable = (__int64 *)NtfsGetFirstRestartTable(a2 + 840);
  v8 = 0;
  while ( 1 )
  {
    v18 = (__int64)FirstRestartTable;
    if ( !FirstRestartTable )
      break;
    PrerestartScb = NtfsCreatePrerestartScb(
                      v3,
                      a2,
                      FirstRestartTable + 2,
                      *((_DWORD *)FirstRestartTable + 2),
                      (const void **)(FirstRestartTable[4] + 32),
                      *((_DWORD *)FirstRestartTable + 1),
                      0);
    v10 = *(_QWORD *)(v18 + 32);
    v11 = PrerestartScb;
    if ( *(_BYTE *)(v10 + 20) )
    {
      ExFreePoolWithTag(*(PVOID *)(v10 + 40), 0);
      *(_BYTE *)(*(_QWORD *)(v18 + 32) + 20LL) = 0;
    }
    *(_OWORD *)(*(_QWORD *)(v18 + 32) + 32LL) = *(_OWORD *)(v11 + 124);
    _InterlockedOr((volatile signed __int32 *)v11 + 46, 0x20u);
    v12 = *(unsigned __int16 **)(a2 + 1048);
    v13 = (unsigned int *)(*((_QWORD *)v11 + 34) + 4LL);
    v14 = v12[3] & 1;
    if ( v14 )
    {
      LODWORD(v15) = *v13;
      v16 = (__int64)v12 + (*v13 - 1) * *v12 + 24;
    }
    else
    {
      v15 = *v13;
      v16 = (__int64)v12 + v15;
    }
    if ( !(_DWORD)v15 || *(_QWORD *)(v16 + 24) < *(_QWORD *)(v18 + 24) )
    {
      v17 = v18 - (_DWORD)v12;
      if ( v14 )
        v17 = (v17 - 24) / *v12 + 1;
      *v13 = v17;
      *(_DWORD *)(*((_QWORD *)v11 + 34) + 8LL) = *(_DWORD *)(*(_QWORD *)(v18 + 32) + 16LL);
    }
    *(_QWORD *)(*(_QWORD *)(v18 + 32) + 24LL) = v11;
    FirstRestartTable = (__int64 *)NtfsGetNextRestartTable(v4, v18);
  }
  for ( i = NtfsGetFirstRestartTable(v5); ; i = NtfsGetNextRestartTable(v5, v35) )
  {
    v35 = (__int64)i;
    if ( !i )
      break;
    v21 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4864) + 208LL);
    v22 = v20 & v21[3];
    if ( v22 )
    {
      LODWORD(v23) = i[1];
      if ( !(_DWORD)v23 || (unsigned int)v23 > v21[1] )
        goto LABEL_18;
    }
    else
    {
      v23 = (unsigned int)i[1];
      if ( (unsigned int)v23 < 0x18
        || (v24 = *v21, (unsigned int)v23 >= (unsigned int)v24 * v21[1] + 24)
        || (v23 - 24) % v24 )
      {
LABEL_18:
        *(_DWORD *)(v3 + 416) = 75;
        NtfsAttachCorruptionSimple(v3, v20, 0x802u, 1972135, 0);
        NtfsAttachRepairInfoPriv(v3, 0, 0LL, (_LIST_ENTRY *)0xF0001E17A7LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v3, -1073741774, 1972135);
        NtfsRaiseStatusInternal(v3, -1073741774, 0, 0, 1972135LL);
      }
    }
    if ( v22 )
      v25 = (__int64)v21 + ((_DWORD)v23 - 1) * (unsigned int)*v21 + 24;
    else
      v25 = (__int64)v21 + (unsigned int)v23;
    if ( *(_DWORD *)v25 == -1 )
    {
      if ( !*(_DWORD *)(a2 + 4836) )
      {
        v26 = *(unsigned __int16 **)(a2 + 1048);
        v27 = v20 & v26[3];
        if ( v27 )
        {
          LODWORD(v28) = *(_DWORD *)(v25 + 4);
          if ( !(_DWORD)v28 || (unsigned int)v28 > v26[1] )
            goto LABEL_32;
        }
        else
        {
          v28 = *(unsigned int *)(v25 + 4);
          if ( (unsigned int)v28 < 0x18
            || (v29 = *v26, (unsigned int)v28 >= (unsigned int)v29 * v26[1] + 24)
            || (v28 - 24) % v29 )
          {
LABEL_32:
            *(_DWORD *)(v3 + 416) = 71;
            NtfsAttachCorruptionSimple(v3, v20, 0x802u, 1972157, 0);
            NtfsAttachRepairInfoPriv(v3, 0, 0LL, (_LIST_ENTRY *)0xF1001E17BDLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v3, -1073741774, 1972157);
            NtfsRaiseStatusInternal(v3, -1073741774, 0, 0, 1972157LL);
          }
        }
        if ( v27 )
          v25 = (__int64)v26 + ((_DWORD)v28 - 1) * (unsigned int)*v26 + 24;
        else
          v25 = (__int64)v26 + (unsigned int)v28;
      }
      v30 = *(_QWORD **)(*(_QWORD *)(v25 + 32) + 24LL);
      if ( i[3] )
      {
        do
        {
          v31 = v8 + *(_QWORD *)(v35 + 16);
          v32 = *(_QWORD *)(v35 + 8LL * v8 + 32);
          v33 = (v31 + 1) << *(_BYTE *)(a2 + 472);
          if ( v32
            && (*(_DWORD *)(v25 + 16) > (unsigned int)v20
             || v33 >= (unsigned int)(4 * *(_DWORD *)(a2 + 344))
             || *(_DWORD *)(v25 + 8) != 128) )
          {
            if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v30 + 48, v31, v32, v20, 0, v20)
              && *(_DWORD *)(v35 + 4) == *(_DWORD *)(v30[34] + 8LL) )
            {
              NtfsRemoveNtfsMcbEntry((__int64)(v30 + 48), v31, 1uLL);
              NtfsAddNtfsMcbEntry(v30 + 48, v31, *(_QWORD *)(v35 + 8LL * v8 + 32), 1uLL, 0, 1);
            }
            if ( v33 > v30[3] )
            {
              v34 = NtfsStatusDebugFlags;
              v30[3] = v33;
              v30[4] = v33;
              if ( v34 )
                NtfsStatusTraceAndDebugInternal(0LL, -4, 1972230);
              v30[5] = v33;
            }
            v20 = 1LL;
          }
          v8 += v20;
        }
        while ( v8 < *(_DWORD *)(v35 + 12) );
        v3 = a1;
        v5 = a3;
      }
      v8 = 0;
    }
  }
  return CcSetFileSizesEx(
           *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 48) + 264LL),
           (PCC_FILE_SIZES)(*(_QWORD *)(a2 + 48) + 24LL));
}
