/*
 * XREFs of NtfsDeleteCachedLcnAtIndex @ 0x140142130
 * Callers:
 *     NtfsInsertCachedLcnAtIndex @ 0x14013F3A0 (NtfsInsertCachedLcnAtIndex.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0iqqddd_EtwWriteTransfer @ 0x14003F690 (McTemplateU0iqqddd_EtwWriteTransfer.c)
 *     McTemplateU0iqq_EtwWriteTransfer @ 0x140043650 (McTemplateU0iqq_EtwWriteTransfer.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsCompactCachedRuns @ 0x140140FE0 (NtfsCompactCachedRuns.c)
 */

unsigned __int16 __fastcall NtfsDeleteCachedLcnAtIndex(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4)
{
  __int64 v5; // rdi
  int v7; // esi
  __int64 v8; // r14
  char v9; // r9
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 v12; // rax
  int v13; // r8d
  unsigned int v14; // r10d
  __int64 v16; // rdx
  unsigned int v17; // ebp
  _DWORD *v18; // rcx
  unsigned __int16 v19; // dx
  __int64 v20; // rax
  _WORD *v21; // r14
  __int64 v22; // rax
  __int64 v23; // rcx
  __int16 v24; // r9
  __int64 v25; // r10
  unsigned __int16 v26; // r8
  char v27; // r11
  unsigned __int16 v28; // dx
  unsigned int v29; // ecx
  unsigned __int16 *v30; // r8
  int v31; // r10d
  __int64 v32; // rcx
  __int64 v33; // rax
  _WORD *v34; // r14
  unsigned __int16 v35; // di
  __int64 v36; // rcx
  __int16 v37; // r9
  __int64 v38; // r10
  unsigned __int16 v39; // r8
  char v40; // r11
  unsigned __int16 result; // ax
  unsigned int v42; // edx
  unsigned __int64 v43; // r8
  int v44; // r10d
  __int64 v45; // rcx
  _WORD *v46; // rdi
  __int64 v47; // r8
  int v48; // edx
  __int64 v49; // rcx
  __int64 v50; // r8
  int v51; // edx
  __int64 v52; // rcx
  _WORD *v53; // r8
  int v54; // eax
  _WORD *v55; // r8
  int v56; // ecx
  int v57; // r8d
  unsigned __int16 v58; // [rsp+90h] [rbp+18h]

  v5 = a3;
  v7 = a4;
  v8 = a3;
  v9 = 0;
  v10 = **(_QWORD **)a2;
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * a3 + 8);
  v58 = *(_WORD *)(a2 + 68);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v10 + 1360);
    v13 = 0;
    if ( v12 >= v11 )
      LODWORD(v12) = v11;
    v14 = v12 - 1;
    if ( _BitScanReverse((unsigned int *)&v16, v12 - 1) )
    {
      v16 = (unsigned int)(v16 + 1);
      if ( (int)v16 > 4 )
      {
        v13 = v16 - 4;
        v9 = v16 - 5;
      }
    }
    v17 = 16 * v13 + ((v14 >> v9) & 0xF);
    v18 = (_DWORD *)(a1 + 16);
    if ( (!a1 || (*v18 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
    {
      McTemplateU0iqqddd_EtwWriteTransfer((__int64)v18, v16, v11, v17, v14, v16, v13, v9);
      v18 = (_DWORD *)(a1 + 16);
    }
    if ( v17 >= v58 )
    {
      v17 = v58 - 1;
      if ( (!a1 || (*v18 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
      {
        McTemplateU0iqq_EtwWriteTransfer((__int64)v18, v58, v11, v17, v58);
      }
    }
    v8 = v5;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
    {
      McTemplateU0_EtwWriteTransfer(a1, &bitmpsup_c20486);
    }
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
    LOWORD(v17) = 0;
  }
  v19 = v5;
  --*(_WORD *)(*(_QWORD *)(a2 + 24) + 2LL * (unsigned __int16)v17);
  v20 = *(_QWORD *)(a2 + 8);
  --*(_WORD *)(a2 + 74);
  *(_QWORD *)(v10 + 1368) -= *(_QWORD *)(v20 + 24 * v8 + 8);
  v21 = *(_WORD **)(a2 + 32);
  do
  {
    v22 = v19++;
    v23 = 3 * v22;
    *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8 * v23 + 8) = 0LL;
    *(_WORD *)(*(_QWORD *)(a2 + 8) + 8 * v23 + 16) = -1;
  }
  while ( v19 <= (unsigned __int16)v5 );
  while ( 1 )
  {
    v24 = *(_WORD *)(a2 + 64);
    if ( !v24 )
      goto LABEL_35;
    v25 = *(_QWORD *)(a2 + 32);
    v26 = v24 - 1;
    v27 = 0;
    v28 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v29 = (v26 + (unsigned int)v28) >> 1;
        if ( (unsigned __int16)v5 >= *(_WORD *)(v25 + 4LL * (unsigned __int16)v29) )
          break;
        if ( v28 == v26 )
          goto LABEL_24;
        v26 = (v26 + (unsigned int)v28) >> 1;
      }
      if ( (unsigned __int16)v5 <= *(_WORD *)(v25 + 4LL * (unsigned __int16)v29 + 2) )
        break;
      v28 = v29 + 1;
      if ( (unsigned __int16)(v29 + 1) > v26 )
        goto LABEL_24;
    }
    v27 = 1;
    v28 = (v26 + (unsigned int)v28) >> 1;
LABEL_24:
    if ( v28 == v24 )
    {
      v28 = v24 - 1;
    }
    else if ( v28 )
    {
      if ( !v27 )
      {
        v53 = (_WORD *)(v25 + 4LL * v28);
        v54 = (unsigned __int16)*(v53 - 1);
        if ( (unsigned __int16)v5 <= (unsigned __int16)v54 || (unsigned __int16)(*v53 - v5) > (int)v5 - v54 )
          --v28;
      }
    }
    v30 = (unsigned __int16 *)(v25 + 4LL * v28);
    v31 = v30[1];
    if ( v31 == (_DWORD)v5 - 1 )
      break;
    v32 = (unsigned int)(v5 + 1);
    if ( *v30 == (_DWORD)v32 )
    {
      *v30 = v5;
      if ( v28 && *(v30 - 1) == (_DWORD)v5 - 1 )
      {
        *(v30 - 1) = v31;
        v57 = *(unsigned __int16 *)(a2 + 64);
        if ( v28 < v57 - 1 )
        {
          v50 = v57 - v28 - 1;
          v49 = *(_QWORD *)(a2 + 32) + 4LL * v28;
LABEL_66:
          memmove((void *)v49, (const void *)(v49 + 4), 4 * v50);
        }
        goto LABEL_67;
      }
      goto LABEL_36;
    }
    if ( (unsigned __int16)v31 < (unsigned __int16)v5 )
      ++v28;
    v33 = *(unsigned __int16 *)(a2 + 64);
    if ( (_DWORD)v33 != 64 )
    {
      v21 += 2 * v28;
      if ( v28 < (unsigned __int16)v33 )
        memmove(v21 + 2, v21, 4 * (v33 - v28));
LABEL_35:
      *v21 = v5;
      v21[1] = v5;
      ++*(_WORD *)(a2 + 64);
      goto LABEL_36;
    }
    NtfsCompactCachedRuns(v32, a2, v5, v5, 1);
  }
  v30[1] = v5;
  if ( v28 < *(unsigned __int16 *)(a2 + 64) - 1 && v30[2] == (_DWORD)v5 + 1 )
  {
    v30[1] = v30[3];
    v47 = (unsigned __int16)(v28 + 1);
    v48 = *(unsigned __int16 *)(a2 + 64);
    if ( (int)v47 < v48 - 1 )
    {
      v49 = *(_QWORD *)(a2 + 32) + 4 * v47;
      v50 = v48 - (int)v47 - 1;
      goto LABEL_66;
    }
LABEL_67:
    --*(_WORD *)(a2 + 64);
  }
LABEL_36:
  v34 = *(_WORD **)(a2 + 40);
  v35 = v7;
  do
  {
    if ( v35 >= *(_WORD *)(a2 + 60) )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"LenIndex < CachedRuns->Avail");
    v36 = v35++;
    *(_WORD *)(*(_QWORD *)(a2 + 16) + 2 * v36) = -1;
  }
  while ( v35 <= (unsigned __int16)v7 );
  while ( 1 )
  {
    v37 = *(_WORD *)(a2 + 66);
    if ( !v37 )
    {
      result = 0;
      v46 = v34;
LABEL_60:
      *v46 = v7;
      v46[1] = v7;
      ++*(_WORD *)(a2 + 66);
      return result;
    }
    v38 = *(_QWORD *)(a2 + 40);
    v39 = v37 - 1;
    v40 = 0;
    result = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v42 = (v39 + (unsigned int)result) >> 1;
        if ( (unsigned __int16)v7 >= *(_WORD *)(v38 + 4LL * (unsigned __int16)v42) )
          break;
        if ( result == v39 )
          goto LABEL_49;
        v39 = (v39 + (unsigned int)result) >> 1;
      }
      if ( (unsigned __int16)v7 <= *(_WORD *)(v38 + 4LL * (unsigned __int16)v42 + 2) )
        break;
      result = v42 + 1;
      if ( (unsigned __int16)(v42 + 1) > v39 )
        goto LABEL_49;
    }
    v40 = 1;
    result = (v39 + (unsigned int)result) >> 1;
LABEL_49:
    if ( result == v37 )
    {
      result = v37 - 1;
    }
    else if ( result )
    {
      if ( !v40 )
      {
        v55 = (_WORD *)(v38 + 4LL * result);
        v56 = (unsigned __int16)*(v55 - 1);
        if ( (unsigned __int16)v7 <= (unsigned __int16)v56 || (unsigned __int16)(*v55 - v7) > v7 - v56 )
          --result;
      }
    }
    v43 = v38 + 4LL * result;
    v44 = *(unsigned __int16 *)(v43 + 2);
    if ( v44 == v7 - 1 )
      break;
    if ( *(unsigned __int16 *)v43 == v7 + 1 )
    {
      *(_WORD *)v43 = v7;
      if ( result && *(unsigned __int16 *)(v43 - 2) == v7 - 1 )
      {
        *(_WORD *)(v43 - 2) = v44;
        v51 = *(unsigned __int16 *)(a2 + 66);
        LODWORD(v43) = result;
        if ( result < v51 - 1 )
        {
          v52 = *(_QWORD *)(a2 + 40) + 4LL * result;
LABEL_72:
          result = (unsigned __int16)memmove((void *)v52, (const void *)(v52 + 4), 4LL * (v51 - (int)v43 - 1));
        }
        goto LABEL_73;
      }
      return result;
    }
    if ( (unsigned __int16)v44 < (unsigned __int16)v7 )
      ++result;
    v45 = *(unsigned __int16 *)(a2 + 66);
    if ( (_DWORD)v45 != 64 )
    {
      v46 = &v34[2 * result];
      if ( result < (unsigned __int16)v45 )
        result = (unsigned __int16)memmove(
                                     v46 + 2,
                                     &v34[2 * result],
                                     4 * (*(unsigned __int16 *)(a2 + 66) - (unsigned __int64)result));
      goto LABEL_60;
    }
    NtfsCompactCachedRuns(v45, a2, v7, v7, 0);
  }
  *(_WORD *)(v43 + 2) = v7;
  if ( result < *(unsigned __int16 *)(a2 + 66) - 1 && *(unsigned __int16 *)(v43 + 4) == v7 + 1 )
  {
    *(_WORD *)(v43 + 2) = *(_WORD *)(v43 + 6);
    v51 = *(unsigned __int16 *)(a2 + 66);
    v43 = (unsigned __int16)(result + 1);
    result = v51 - 1;
    if ( (int)v43 < v51 - 1 )
    {
      v52 = *(_QWORD *)(a2 + 40) + 4 * v43;
      goto LABEL_72;
    }
LABEL_73:
    --*(_WORD *)(a2 + 66);
  }
  return result;
}
