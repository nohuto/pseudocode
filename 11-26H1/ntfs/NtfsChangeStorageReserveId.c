/*
 * XREFs of NtfsChangeStorageReserveId @ 0x140228E30
 * Callers:
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x14022CE90 (NtfsSetStorageReserveIdInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x14003E690 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14003E7E0 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1401473F0 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsCheckForAvailableSpace @ 0x140148AB0 (NtfsCheckForAvailableSpace.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x140233104 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1402338EC (NtfsAdjustStorageReserveClusterCount.c)
 */

__int64 __fastcall NtfsChangeStorageReserveId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, signed int a5, int a6)
{
  int v9; // edi
  __int64 v10; // rbx
  char v11; // r13
  int v13; // edi
  __int64 v14; // r10
  unsigned int v15; // eax
  unsigned int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // edi
  __int64 v22; // r10
  unsigned int v23; // eax
  __int64 v24; // rsi
  __int64 v25; // r13
  signed __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // r8
  signed __int64 v29; // r9
  __int64 v30; // r13
  __int64 v31; // rsi
  char v32; // al
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r9
  __int64 v37; // r9
  bool v38; // cc
  unsigned int v39; // edx
  int v40; // eax
  _WORD *v41; // rax
  __int64 v42; // rcx
  int v43; // edx
  __int64 v44; // r9
  unsigned int v45; // [rsp+50h] [rbp-B8h]
  unsigned int v46; // [rsp+50h] [rbp-B8h]
  char v47; // [rsp+70h] [rbp-98h]
  char v48; // [rsp+71h] [rbp-97h]
  signed __int64 v49; // [rsp+80h] [rbp-88h]
  __int64 v51; // [rsp+120h] [rbp+18h]

  v9 = 0;
  v10 = *(_QWORD *)(a1 + 104);
  v11 = 0;
  v47 = 0;
  v48 = 0;
  if ( *(unsigned __int8 *)(a3 + 38) == a5 )
    return 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10688), 1u);
  if ( a5 && !*(_QWORD *)(v10 + 8LL * a5 + 10904) )
  {
    v9 = -1073740626;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AE, 0x450DCBu);
    goto LABEL_126;
  }
  if ( (a6 & 0xF) == 0 || !NtfsEffectiveMode(a2) || a4 && _bittest16((const signed __int16 *)(a4 + 104), 9u) )
  {
    if ( a5 && (v17 = *(_QWORD *)(v10 + 8LL * a5 + 10904)) != 0 && (*(_DWORD *)(v17 + 4) & 1) != 0
      || (v18 = *(unsigned __int8 *)(a3 + 38), (_BYTE)v18)
      && (v19 = *(_QWORD *)(v10 + 8 * v18 + 10904)) != 0
      && (*(_DWORD *)(v19 + 4) & 1) != 0 )
    {
      v20 = *(_QWORD *)(a2 + 184);
      if ( *(_BYTE *)v20 == 6
        && *(_DWORD *)(v20 + 16) == 74
        && a1 == *(_QWORD *)(a1 + 144)
        && !*((_BYTE *)IoGetTopLevelIrp() + 1)
        && NtfsEffectiveMode(a2)
        && (!a4 || !_bittest16((const signed __int16 *)(a4 + 104), 9u)) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          if ( a4 )
            v21 = *(unsigned __int16 *)(a4 + 104);
          else
            v21 = 0;
          v22 = *(_QWORD *)(v10 + 248);
          v23 = *(unsigned __int16 *)(v22 + 6);
          if ( v23 > 0x40 || (v23 & 1) != 0 )
            LOWORD(v23) = 0;
          v46 = *(unsigned __int16 *)((a4 + 16) & -(__int64)(a4 != 0)) >> 1;
          McTemplateU0ppwwpiwd_EtwWriteTransfer(
            v46,
            &srsup_c3594,
            KeGetCurrentThread(),
            v10,
            *(unsigned __int16 *)(v10 + 7872) >> 1,
            *(_QWORD *)(v10 + 7880),
            (unsigned __int16)v23 >> 1,
            v22 + 32,
            a3,
            *(_QWORD *)(a3 + 8),
            v46,
            *(_QWORD *)(((a4 + 16) & -(__int64)(a4 != 0)) + 8),
            v21);
        }
        v9 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_125;
        v16 = 4525594;
        goto LABEL_23;
      }
    }
    if ( *(_BYTE *)(a3 + 38) )
    {
      if ( a5 )
      {
        v24 = *(_QWORD *)(a3 + 40);
        v51 = v24;
      }
      else
      {
        v24 = 0LL;
        v51 = 0LL;
      }
    }
    else
    {
      v24 = NtfsCalculateFcbAllocatedClusterCount(a1, a3);
      v51 = v24;
    }
    while ( 1 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10792), 1u);
      v48 = 1;
      v25 = 0LL;
      v26 = 0LL;
      v49 = 0LL;
      v27 = *(unsigned __int8 *)(a3 + 38);
      if ( (_BYTE)v27 )
      {
        v28 = *(unsigned __int8 *)(a3 + 38);
        v29 = *(_QWORD *)(a3 + 40)
            + *(unsigned int *)(*(_QWORD *)(v10 + 8 * v27 + 10904) + 8LL)
            - (unsigned __int64)**(unsigned int **)(v10 + 8 * v28 + 11032)
            - *(_QWORD *)(v10 + 8 * v28 + 11160);
        if ( v29 <= 0 )
          v29 = 0LL;
        v26 = v29 - *(_QWORD *)(v10 + 8 * v28 + 11288);
        v49 = v26;
      }
      if ( a5 )
      {
        v30 = *(unsigned int *)(*(_QWORD *)(v10 + 8LL * a5 + 10904) + 8LL)
            - (unsigned __int64)**(unsigned int **)(v10 + 8LL * a5 + 11032)
            - *(_QWORD *)(v10 + 8LL * a5 + 11160)
            - v24;
        if ( v30 <= 0 )
          v30 = 0LL;
        v25 = v30 - *(_QWORD *)(v10 + 8LL * a5 + 11288);
      }
      v31 = v26 + v25;
      if ( v26 + v25 <= 0 || (a6 & 0xA) != 0 )
        break;
      if ( v47 )
        goto LABEL_69;
      v47 = NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0LL, 2);
      if ( v47 )
        goto LABEL_69;
      ExReleaseResourceLite((PERESOURCE)(v10 + 10792));
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0LL, 0);
      v47 = 1;
      v24 = v51;
    }
    if ( v47 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
      v47 = 0;
    }
LABEL_69:
    v32 = a6;
    if ( (a6 & 1) != 0 && v31 < 0
      || (a6 & 2) != 0 && v31 > 0
      || (a6 & 4) != 0 && a5 && v51
      || (a6 & 8) != 0 && *(_BYTE *)(a3 + 38) && *(_QWORD *)(a3 + 40) )
    {
      if ( (a6 & 8) != 0 )
      {
        v33 = *(unsigned __int8 *)(a3 + 38);
        if ( (_BYTE)v33 )
        {
          v34 = *(_QWORD *)(a3 + 40);
          if ( v34 )
          {
            v35 = *(_QWORD *)(v10 + 8 * v33 + 10904);
            v36 = -v34;
            if ( v36 <= -(__int64)*(unsigned int *)(v35 + 8) )
              v36 = -(__int64)*(unsigned int *)(v35 + 8);
            NtfsAdjustStorageReserveClusterCount(a1, v10, *(unsigned __int8 *)(a3 + 38), v36);
            v31 -= v49;
            v32 = a6;
          }
        }
      }
      if ( (v32 & 4) != 0 && a5 && v51 )
      {
        v37 = 0xFFFFFFFFLL - *(unsigned int *)(*(_QWORD *)(v10 + 8LL * *(unsigned __int8 *)(a3 + 38) + 10904) + 8LL);
        if ( v51 < v37 )
          v37 = v51;
        NtfsAdjustStorageReserveClusterCount(a1, v10, (unsigned int)a5, v37);
        v31 -= v25;
        v32 = a6;
      }
      if ( (v32 & 2) != 0 && v31 > 0 )
      {
        NtfsAdjustStorageReserveClusterCount(a1, v10, *(unsigned __int8 *)(a3 + 38), -v31);
        v31 = 0LL;
        v32 = a6;
      }
      if ( (v32 & 1) != 0 )
      {
        v38 = v31 <= 0;
        if ( v31 >= 0 )
        {
LABEL_98:
          if ( v38 )
            goto LABEL_114;
          v39 = NtfsCheckForAvailableSpace(a1, v10, 0LL, v31, 0);
          if ( NtfsStatusDebugFlags
            && v39
            && v39 != 294
            && v39 - 298 > 1
            && v39 < 0xFFFFFFED
            && v39 != -1073741802
            && v39 + 2147483643 > 1
            && v39 != -1073741807
            && v39 != 259
            && v39 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v39, 0x450F23u);
          }
          v9 = NtfsCheckForAvailableSpace(a1, v10, 0LL, v31, 0);
          if ( v9 >= 0 )
          {
LABEL_114:
            if ( (*(_DWORD *)(v10 + 10896) & 1) != 0
              && (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v10 + 11528) )
            {
              v40 = *(unsigned __int16 *)(v10 + 11524);
              if ( _bittest(&v40, a5) )
              {
                if ( *(int *)(v10 + 11520) >= 0 )
                  *(_DWORD *)(v10 + 11520) = -1073740624;
              }
            }
            v41 = NtfsAddStructToRollbackList(a1, 1827, a3, 1);
            v43 = *((_DWORD *)v41 + 1);
            if ( (v43 & 0x200) == 0 )
            {
              *((_BYTE *)v41 + 93) = *(_BYTE *)(a3 + 38);
              v42 = *(_QWORD *)(a3 + 40);
              *((_QWORD *)v41 + 12) = v42;
              *((_DWORD *)v41 + 1) = v43 | 0x200;
            }
            *(_DWORD *)(a1 + 8) |= 1u;
            if ( *(_BYTE *)(a3 + 38) )
            {
              v44 = *(_QWORD *)(a3 + 40);
              if ( v44 )
                NtfsAdjustStorageReserveClustersUsed(v42, v10, *(unsigned __int8 *)(a3 + 38), -v44);
            }
            if ( a5 && v51 )
              NtfsAdjustStorageReserveClustersUsed(v42, v10, a5, v51);
            *(_BYTE *)(a3 + 38) = a5;
            *(_QWORD *)(a3 + 40) = v51;
            *(_DWORD *)(a3 + 4) |= 0x10u;
          }
          goto LABEL_125;
        }
        NtfsAdjustStorageReserveClusterCount(a1, v10, (unsigned int)a5, -v31);
        v31 = 0LL;
      }
    }
    v38 = v31 <= 0;
    goto LABEL_98;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    if ( a4 )
      v13 = *(unsigned __int16 *)(a4 + 104);
    else
      v13 = 0;
    v14 = *(_QWORD *)(v10 + 248);
    v15 = *(unsigned __int16 *)(v14 + 6);
    if ( v15 > 0x40 || (v15 & 1) != 0 )
      LOWORD(v15) = 0;
    v45 = *(unsigned __int16 *)((a4 + 16) & -(__int64)(a4 != 0)) >> 1;
    McTemplateU0ppwwpiwdd_EtwWriteTransfer(
      v45,
      &srsup_c3550,
      KeGetCurrentThread(),
      v10,
      *(unsigned __int16 *)(v10 + 7872) >> 1,
      *(_QWORD *)(v10 + 7880),
      (unsigned __int16)v15 >> 1,
      v14 + 32,
      a3,
      *(_QWORD *)(a3 + 8),
      v45,
      *(_QWORD *)(((a4 + 16) & -(__int64)(a4 != 0)) + 8),
      v13,
      a6);
  }
  v9 = -1073741790;
  if ( !NtfsStatusDebugFlags )
    goto LABEL_125;
  v16 = 4525550;
LABEL_23:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v16);
LABEL_125:
  v11 = v47;
LABEL_126:
  if ( v48 )
    ExReleaseResourceLite((PERESOURCE)(v10 + 10792));
  if ( v11 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
  ExReleaseResourceLite((PERESOURCE)(v10 + 10688));
  return (unsigned int)v9;
}
