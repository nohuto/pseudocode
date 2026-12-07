/*
 * XREFs of MiTargetedPageFileReductionApc
 * Callers:
 *     MiAttemptPageFileReductionApc
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiChangePagingFileMaximum
 *     MiChargeCommit
 *     MiCoalescePageFileBitmapsCache
 *     MiIncreaseCommitLimits
 *     MiInvalidatePageFileBitmapsCache
 *     MiPagefileMaximumChangePrepare
 *     MiReduceCommitLimits
 *     MiReleasePageHash
 *     MiReturnCommit
 *     RtlClearBits
 *     RtlFindLastBackwardRunClear
 *     RtlSetBits
 */

__int64 __fastcall MiTargetedPageFileReductionApc(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 v2; // rsi
  __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  int v5; // edi
  __int64 v6; // r14
  __int16 v7; // ax
  KIRQL v8; // al
  __int64 v9; // r9
  KIRQL v10; // r15
  __int64 v11; // r12
  unsigned int v12; // r10d
  unsigned __int64 v13; // r12
  ULONG v14; // r15d
  unsigned int v15; // eax
  unsigned __int64 v16; // r8
  unsigned int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rax
  LONG *v20; // rcx
  __int64 v21; // rax
  _DWORD *v22; // rax
  int v23; // ecx
  unsigned int v24; // eax
  __int64 v25; // r8
  __int64 v26; // r11
  int v27; // r9d
  bool v28; // zf
  int *i; // rax
  int v30; // r8d
  unsigned __int64 v31; // r8
  char v32; // cl
  __int64 v33; // r11
  int v34; // ecx
  unsigned int v35; // eax
  unsigned int v36; // r10d
  unsigned __int64 v37; // rcx
  __int64 v38; // rax
  ULONG v39; // ebx
  ULONG LastBackwardRunClear; // eax
  ULONG v41; // eax
  unsigned int v42; // r8d
  __int64 v43; // rax
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  KIRQL v46; // dl
  RTL_BITMAP *v47; // rcx
  LONG *v48; // rcx
  unsigned __int64 v49; // rdi
  PVOID v50; // rsi
  unsigned __int64 v51; // rcx
  KIRQL v52; // dl
  __int64 v53; // rax
  LONG *v54; // rcx
  __int64 v55; // rbx
  LONG *v56; // rcx
  LONG *v57; // rcx
  __int64 v58; // rcx
  unsigned __int64 v59; // [rsp+30h] [rbp-49h]
  PVOID v60; // [rsp+38h] [rbp-41h]
  PVOID P; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v62; // [rsp+48h] [rbp-31h] BYREF
  ULONG_PTR *v63; // [rsp+50h] [rbp-29h]
  RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-21h] BYREF
  RTL_BITMAP v65; // [rsp+68h] [rbp-11h] BYREF
  PRTL_BITMAP v66; // [rsp+78h] [rbp-1h]
  PRTL_BITMAP v67; // [rsp+80h] [rbp+7h]
  KIRQL OldIrql; // [rsp+E8h] [rbp+6Fh]
  _QWORD *OldIrqla; // [rsp+E8h] [rbp+6Fh]
  KIRQL OldIrqlb; // [rsp+E8h] [rbp+6Fh]
  unsigned int v72; // [rsp+F0h] [rbp+77h]
  unsigned __int64 StartingRunIndex; // [rsp+F8h] [rbp+7Fh] BYREF

  result = 0LL;
  LODWORD(v2) = 0;
  v3 = a1;
  *(&BitMapHeader.SizeOfBitMap + 1) = 0;
  v4 = *(unsigned int *)(a1 + 24);
  *(&v65.SizeOfBitMap + 1) = 0;
  v60 = 0LL;
  P = 0LL;
  v59 = 0LL;
  v62 = 0LL;
  if ( v4 > *(_QWORD *)(v3 + 8) )
  {
    v5 = -1073741800;
    goto LABEL_119;
  }
  v6 = *(_QWORD *)v3;
  v7 = *(_WORD *)(*(_QWORD *)v3 + 172LL);
  if ( ((v7 & 0x10) == 0 || !*(_DWORD *)(v3 + 28)) && (v7 & 0x40) == 0 )
  {
    if ( *(_DWORD *)(v6 + 12) < (unsigned int)v4 )
    {
LABEL_117:
      v5 = -1073741800;
      goto LABEL_118;
    }
    v63 = *(ULONG_PTR **)(v6 + 224);
    v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 200));
    v9 = *(_QWORD *)(v6 + 80);
    v10 = v8;
    v11 = *(_QWORD *)(v3 + 40);
    v12 = *(_DWORD *)v6;
    OldIrql = v8;
    v66 = (PRTL_BITMAP)(v9 + 8);
    v67 = (PRTL_BITMAP)(v9 + 24);
    if ( !v11 )
    {
      v31 = (unsigned __int64)(v12 - 1) >> 3;
      v32 = (v12 - 1) & 7;
      if ( ((*(char *)(v31 + *(_QWORD *)(v9 + 16)) >> v32) & 1) != 0 )
      {
        goto LABEL_19;
      }
      v33 = *(_QWORD *)(v9 + 32);
      if ( ((*(char *)(v31 + v33) >> v32) & 1) != 0 )
      {
        goto LABEL_19;
      }
      v34 = *(_DWORD *)(v6 + 8);
      if ( v12 == v34 )
      {
        goto LABEL_19;
      }
      LODWORD(v13) = 0;
      v72 = 0;
      v2 = v12 - v34;
      if ( *(_QWORD *)(v3 + 8) < v2 )
      {
        LODWORD(v2) = *(_DWORD *)(v3 + 8);
      }
      v35 = (v12 - v2) & 0xFFFFFFE0;
      v36 = v12 - v35;
      v37 = v35;
      v38 = *(_QWORD *)(v9 + 16);
      v37 >>= 5;
      BitMapHeader.SizeOfBitMap = v36;
      v39 = v36 - 1;
      v65.SizeOfBitMap = v36;
      BitMapHeader.Buffer = (unsigned int *)(v38 + 4 * v37);
      v65.Buffer = (unsigned int *)(v33 + 4 * v37);
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, v36 - 1, (PULONG)&StartingRunIndex);
      if ( LastBackwardRunClear <= (unsigned int)v2 )
      {
        LODWORD(v2) = LastBackwardRunClear;
      }
      v41 = RtlFindLastBackwardRunClear(&v65, v39, (PULONG)&StartingRunIndex);
      v3 = a1;
      if ( (unsigned int)v2 > v41 )
      {
        LODWORD(v2) = v41;
      }
      if ( !*(_DWORD *)(a1 + 32) )
      {
        LODWORD(v2) = -*(_DWORD *)(a1 + 24) & v2;
      }
LABEL_55:
      if ( (_DWORD)v2 )
      {
        v42 = *(_DWORD *)v6;
        v43 = *(_QWORD *)(v6 + 216);
        v14 = *(_DWORD *)v6 - v2;
        if ( (v43 & 1) != 0 )
        {
          if ( v43 == 1 )
          {
            goto LABEL_70;
          }
          v44 = v43 ^ ((v6 + 208) | 1);
        }
        else
        {
          v44 = *(_QWORD *)(v6 + 216);
        }
        if ( v44 )
        {
          v45 = (*(_QWORD *)(v44 - 104) + (unsigned __int64)(unsigned int)(*(_DWORD *)(v44 - 16) - 4096)) >> 12;
          if ( (_DWORD)v45 )
          {
            if ( v14 <= (unsigned int)v45 )
            {
              if ( (_DWORD)v13 )
              {
                goto LABEL_68;
              }
              v14 = v45 + 1;
              if ( (int)v45 + 1 < (unsigned int)v45 )
              {
                goto LABEL_68;
              }
              LODWORD(v2) = v42 - v14;
              if ( !*(_DWORD *)(v3 + 32) )
              {
                LODWORD(v2) = v2 & -*(_DWORD *)(v3 + 24);
                v14 = v42 - v2;
              }
              if ( !(_DWORD)v2 )
              {
LABEL_68:
                v46 = OldIrql;
                v20 = (LONG *)(v6 + 200);
                if ( OldIrql == 17 )
                {
                  goto LABEL_20;
                }
                goto LABEL_116;
              }
            }
          }
        }
LABEL_70:
        v47 = v66;
        *(_DWORD *)(v6 + 12) -= v2;
        *(_DWORD *)(v6 + 20) -= v2;
        RtlSetBits(v47, v14, v2);
        RtlSetBits(v67, v14, v2);
        MiInvalidatePageFileBitmapsCache(v6, v14, v2, 0LL);
LABEL_71:
        v48 = (LONG *)(v6 + 200);
        if ( OldIrql == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v48);
        }
        else
        {
          ExReleaseSpinLockExclusive(v48, OldIrql);
        }
        v49 = (unsigned int)v2;
        *(_QWORD *)(v3 + 8) -= (unsigned int)v2;
        if ( (_DWORD)v13 )
        {
          v5 = MiPagefileMaximumChangePrepare(v13, *(_QWORD *)(v6 + 184) != 0LL, &v62, &P);
          if ( v5 < 0 )
          {
            if ( !(_DWORD)v2 )
            {
              v50 = P;
              v51 = v62;
LABEL_111:
              if ( v51 )
              {
                MiReleasePageHash(v51, v13);
              }
              if ( v50 )
              {
                ExFreePoolWithTag(v50, 0);
              }
              goto LABEL_118;
            }
            v60 = P;
            v59 = v62;
            goto LABEL_94;
          }
          v49 = (unsigned int)v2;
          v60 = P;
          v59 = v62;
        }
        if ( (*(_BYTE *)(v6 + 172) & 0x10) == 0 )
        {
          OldIrqla = (_QWORD *)(v3 + 16);
          if ( (_DWORD)v2 )
          {
            if ( !(unsigned int)MiChargeCommit(v63, v49 + *(_QWORD *)(v3 + 16), 2) )
            {
              v5 = -1073741523;
LABEL_94:
              OldIrqlb = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 200));
              *(_DWORD *)(v6 + 12) += v2;
              *(_DWORD *)(v6 + 20) += v2;
              v55 = *(_QWORD *)(v6 + 80);
              RtlClearBits((PRTL_BITMAP)(v55 + 8), v14, v2);
              RtlClearBits((PRTL_BITMAP)(v55 + 24), v14, v2);
              if ( v14 < *(_DWORD *)(v6 + 88) )
              {
                *(_DWORD *)(v6 + 88) = v14;
              }
              MiCoalescePageFileBitmapsCache(v6, 0, v14);
              v56 = (LONG *)(v6 + 200);
              if ( OldIrqlb == 17 )
              {
                ExReleaseSpinLockExclusiveFromDpcLevel(v56);
              }
              else
              {
                ExReleaseSpinLockExclusive(v56, OldIrqlb);
              }
              v3 = a1;
              v50 = v60;
LABEL_110:
              v51 = v59;
              goto LABEL_111;
            }
          }
          else
          {
            OldIrqla = (_QWORD *)(v3 + 16);
          }
          MiReduceCommitLimits((__int64)v63, v49, v72);
          if ( (_DWORD)v2 )
          {
            MiReturnCommit((__int64)v63, v49 + *OldIrqla, 0);
          }
        }
        v52 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 200));
        v53 = *(_QWORD *)(v3 + 40);
        if ( (_DWORD)v2 )
        {
          if ( !v53 && *(_DWORD *)(v6 + 8) > v14 )
          {
            v54 = (LONG *)(v6 + 200);
            if ( v52 == 17 )
            {
              ExReleaseSpinLockExclusiveFromDpcLevel(v54);
            }
            else
            {
              ExReleaseSpinLockExclusive(v54, v52);
            }
            MiIncreaseCommitLimits((__int64)v63, v49, v72, 0LL, 0, 0LL);
            v5 = -1073741800;
            goto LABEL_94;
          }
          *(_DWORD *)v6 = v14;
        }
        if ( v53 )
        {
          *(_DWORD *)(v6 + 8) = *(_DWORD *)(v53 + 44);
        }
        v57 = (LONG *)(v6 + 200);
        if ( v52 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v57);
        }
        else
        {
          ExReleaseSpinLockExclusive(v57, v52);
        }
        if ( (_DWORD)v13 )
        {
          MiChangePagingFileMaximum(v6, (__int64)v60, v59);
          v50 = 0LL;
          v59 = 0LL;
        }
        else
        {
          v50 = v60;
        }
        v5 = 0;
        **(_DWORD **)(v3 + 48) = v14;
        goto LABEL_110;
      }
LABEL_19:
      v20 = (LONG *)(v6 + 200);
      if ( v10 == 17 )
      {
LABEL_20:
        ExReleaseSpinLockExclusiveFromDpcLevel(v20);
        goto LABEL_117;
      }
      v46 = v10;
LABEL_116:
      ExReleaseSpinLockExclusive(v20, v46);
      goto LABEL_117;
    }
    v13 = *(unsigned int *)(v11 + 40);
    v72 = *(_DWORD *)(v6 + 4) - v13;
    if ( (unsigned int)v13 >= v12 )
    {
      v14 = 0;
      goto LABEL_71;
    }
    v15 = *(_DWORD *)(v9 + 8);
    if ( (unsigned int)v13 >= v15 )
    {
      goto LABEL_19;
    }
    LODWORD(v2) = v12 - v13;
    if ( v12 - (unsigned int)v13 > 1 )
    {
      if ( v15 - (unsigned int)v13 < (unsigned int)v2 )
      {
        goto LABEL_19;
      }
      v18 = *(_QWORD *)(v9 + 16);
      *(_QWORD *)&v65.SizeOfBitMap = 4 * ((unsigned __int64)(v12 - 1) >> 5);
      v16 = v13 >> 5;
      v19 = 4 * (v13 >> 5);
      LODWORD(StartingRunIndex) = *(_DWORD *)(v18 + v19);
      if ( v19 != *(_QWORD *)&v65.SizeOfBitMap )
      {
        if ( ((-1 << v13) & (unsigned int)StartingRunIndex) != 0 )
        {
          goto LABEL_19;
        }
        v21 = *(_QWORD *)(v9 + 16);
        *(_QWORD *)&BitMapHeader.SizeOfBitMap = v21 + *(_QWORD *)&v65.SizeOfBitMap;
        v22 = (_DWORD *)(v21 + 4 * v16);
        while ( 1 )
        {
          v23 = *++v22;
          LODWORD(StartingRunIndex) = *v22;
          if ( v22 == *(_DWORD **)&BitMapHeader.SizeOfBitMap )
          {
            break;
          }
          if ( v23 )
          {
            goto LABEL_19;
          }
        }
        if ( ((0xFFFFFFFF >> -(char)v12) & (unsigned int)StartingRunIndex) != 0 )
        {
          goto LABEL_19;
        }
        v17 = v12 - 1;
        goto LABEL_28;
      }
      if ( ((0xFFFFFFFF >> (32 - v2) << v13) & (unsigned int)StartingRunIndex) != 0 )
      {
        goto LABEL_19;
      }
    }
    else
    {
      if ( (_DWORD)v2 != 1 )
      {
        goto LABEL_19;
      }
      v16 = v13 >> 5;
      if ( _bittest((const signed __int32 *)(*(_QWORD *)(v9 + 16) + 4 * (v13 >> 5)), v13 & 0x1F) )
      {
        goto LABEL_19;
      }
    }
    v17 = v12 - 1;
LABEL_28:
    v24 = *(_DWORD *)(v9 + 24);
    if ( (unsigned int)v13 >= v24 )
    {
      goto LABEL_19;
    }
    v25 = 4 * v16;
    if ( (unsigned int)v2 > 1 )
    {
      if ( v24 - (unsigned int)v13 < (unsigned int)v2 )
      {
        goto LABEL_19;
      }
      v26 = *(_QWORD *)(v9 + 32);
      v27 = *(_DWORD *)(v26 + v25);
      StartingRunIndex = 4 * ((unsigned __int64)v17 >> 5);
      if ( v25 == StartingRunIndex )
      {
        v28 = ((0xFFFFFFFF >> (32 - v2) << v13) & v27) == 0;
      }
      else
      {
        if ( ((-1 << v13) & v27) != 0 )
        {
          goto LABEL_19;
        }
        for ( i = (int *)(v25 + v26 + 4); ; ++i )
        {
          v30 = *i;
          if ( i == (int *)(v26 + StartingRunIndex) )
          {
            break;
          }
          if ( v30 )
          {
            goto LABEL_19;
          }
        }
        v28 = ((0xFFFFFFFF >> -(char)v12) & v30) == 0;
      }
      if ( !v28 )
      {
        goto LABEL_19;
      }
    }
    else if ( (_DWORD)v2 != 1 || _bittest((const signed __int32 *)(v25 + *(_QWORD *)(v9 + 32)), v13 & 0x1F) )
    {
      goto LABEL_19;
    }
    goto LABEL_55;
  }
  v5 = -1073741637;
LABEL_118:
  result = 1LL;
LABEL_119:
  v58 = *(_QWORD *)(v3 + 40);
  if ( v58 )
  {
    *(_DWORD *)(v58 + 48) = v5;
  }
  return result;
}
