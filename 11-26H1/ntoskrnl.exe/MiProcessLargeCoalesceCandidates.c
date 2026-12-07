/*
 * XREFs of MiProcessLargeCoalesceCandidates
 * Callers:
 *     MiPerformOnDemandLargePageCoalesce
 *     MiRebuildLargePagesThread
 * Callees:
 *     MiAccumulateTimeBoundTime
 *     MiCheckLargePagesExist
 *     MiDereferencePageRuns
 *     MiProcessLargeCoalesceBitmapCandidates
 *     MiReferencePageRuns
 */

__int64 __fastcall MiProcessLargeCoalesceCandidates(ULONG_PTR *a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // r8
  _DWORD *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r13
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r12
  __int64 v14; // r15
  __int64 v15; // rax
  unsigned __int64 v16; // r11
  _DWORD *v17; // r10
  __int64 v18; // r8
  unsigned int v19; // ebx
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r11
  ULONG_PTR v26; // rax
  __int64 v27; // rcx
  ULONG_PTR v28; // r9
  unsigned __int64 v29; // r11
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // r10
  unsigned __int64 *v33; // r8
  unsigned __int64 i; // r9
  __int64 v35; // rcx
  unsigned __int64 v36; // r10
  unsigned __int64 v37; // rax
  unsigned __int64 *v38; // rcx
  __int64 v39; // rcx
  unsigned __int64 v40; // rax
  ULONG_PTR v41; // r11
  unsigned __int64 v42; // r10
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // r8
  _WORD *v45; // r9
  unsigned int v46; // eax
  __int64 v47; // rcx
  _DWORD *v48; // rax
  ULONG_PTR v49; // rax
  unsigned __int64 v50; // rdx
  unsigned int v51; // eax
  int v52; // [rsp+40h] [rbp-D8h]
  __int64 v53; // [rsp+60h] [rbp-B8h]
  __int64 v54; // [rsp+68h] [rbp-B0h]
  unsigned __int64 v55; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v56; // [rsp+78h] [rbp-A0h]
  ULONG_PTR v57; // [rsp+80h] [rbp-98h]
  __int64 v58; // [rsp+88h] [rbp-90h]
  unsigned __int64 v59; // [rsp+90h] [rbp-88h]
  __int64 v60; // [rsp+98h] [rbp-80h]
  __int64 v61; // [rsp+A0h] [rbp-78h]
  unsigned __int8 CurrentIrql; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v63; // [rsp+B0h] [rbp-68h]
  unsigned __int64 v64; // [rsp+B8h] [rbp-60h]
  ULONG_PTR v65; // [rsp+C0h] [rbp-58h]
  unsigned __int64 v66; // [rsp+C8h] [rbp-50h]
  int v67; // [rsp+120h] [rbp+8h]
  unsigned __int64 v69; // [rsp+130h] [rbp+18h]
  _DWORD *v70; // [rsp+138h] [rbp+20h]

  v5 = a2;
  CurrentIrql = KeGetCurrentIrql();
  v6 = 0LL;
  v7 = 48LL * a2;
  v8 = a2;
  v67 = 0;
  v53 = v7;
  LODWORD(v9) = 1;
  if ( a3 )
  {
    v60 = *(_QWORD *)(*(_QWORD *)(a3 + 24) + 8 * v5 + 56240);
    v48 = (_DWORD *)MiReferencePageRuns(a1, 1u);
    LODWORD(v5) = a2;
    v10 = (__int64)v48;
    LODWORD(v9) = *v48;
    v6 = &v48[4 * *v48 + 4];
  }
  else
  {
    v60 = 0LL;
    v10 = 0LL;
  }
  v70 = v6;
  v11 = 2 * v8;
  v55 = MiPageSizes[v8];
  v12 = MiLargePageCoalesceCandidateBitmapShifts[v8] - (unsigned int)MiLargePageShifts[v8];
  if ( (_DWORD)v5 )
  {
    v13 = 2LL;
    v14 = 2LL << v12;
    if ( (_DWORD)v5 == 1 )
    {
      v15 = a1[2096];
    }
    else
    {
      v15 = qword_140E3C1F8;
    }
  }
  else
  {
    v15 = a1[2103];
    v13 = 4LL;
    v14 = 4LL << v12;
  }
  v57 = a1[v11 + 2098];
  v16 = v55 - 1;
  v61 = v14 - v13;
  v17 = v70;
  v18 = ~(v55 - 1);
  v54 = v15;
  v58 = 0LL;
  while ( (_DWORD)v9 )
  {
    v9 = (unsigned int)(v9 - 1);
    v52 = v9;
    if ( a3 )
    {
      if ( v17[2 * v9] == *(_DWORD *)(a3 + 12) )
      {
        v47 = 2LL * (unsigned int)v9;
        v9 = *(_QWORD *)(v10 + 16LL * (unsigned int)v9 + 16);
        v21 = v9 + *(_QWORD *)(v10 + 8 * v47 + 24);
        goto LABEL_16;
      }
    }
    else
    {
      v9 = 0LL;
      v21 = a1[2785] + 1;
LABEL_16:
      v22 = v9 + v16;
      LODWORD(v9) = v52;
      v23 = v18 & v22;
      v24 = v21 & v18;
      v65 = v23;
      v64 = v24;
      if ( v23 >= v24 )
      {
LABEL_26:
        v18 = ~(v55 - 1);
      }
      else
      {
        v25 = v23;
        v26 = a1[v11 + 2097];
        v27 = MiLargePageCoalesceCandidateBitmapShifts[v8];
        v28 = v57;
        v29 = v25 >> v27;
        v63 = v24 - 1;
        v30 = v26 - 1;
        if ( (v24 - 1) >> v27 < v30 )
        {
          v30 = (v24 - 1) >> v27;
        }
        v31 = v30 + 1;
        v56 = v30 + 1;
        v32 = v57 + 8 * (v30 >> 6);
        v59 = v32;
        while ( 1 )
        {
          LODWORD(v9) = v52;
          v18 = ~(v55 - 1);
          if ( v31 <= v29 )
          {
            break;
          }
          v33 = (unsigned __int64 *)(v28 + 8 * (v29 >> 6));
          for ( i = *v33 & ~((1LL << (v29 & 0x3F)) - 1); ; i = *v33 )
          {
            LODWORD(v9) = v52;
            if ( i )
            {
              break;
            }
            v16 = v55 - 1;
            if ( (unsigned __int64)++v33 > v32 )
            {
              goto LABEL_25;
            }
          }
          _BitScanForward64((unsigned __int64 *)&v35, i);
          v36 = (unsigned int)v35 + ((__int64)((__int64)v33 - v57) >> 3 << 6);
          if ( v36 > v56 )
          {
            v16 = v55 - 1;
LABEL_25:
            v17 = v70;
            v11 = 2 * v8;
            goto LABEL_26;
          }
          v37 = ~(i | ((1LL << v35) - 1));
          if ( (i | ((1LL << v35) - 1)) == 0xFFFFFFFFFFFFFFFFuLL )
          {
            while ( 1 )
            {
              v38 = v33++;
              if ( (unsigned __int64)v33 > v59 )
              {
                break;
              }
              v37 = ~*v33;
              if ( *v33 != -1LL )
              {
                goto LABEL_32;
              }
            }
            LODWORD(v37) = 64;
            v33 = v38;
          }
          else
          {
LABEL_32:
            _BitScanForward64(&v37, v37);
          }
          v29 = ((__int64)((__int64)v33 - v57) >> 3 << 6) + (unsigned int)v37;
          if ( v29 > v56 )
          {
            v29 = v56;
          }
          v66 = v29;
          if ( v29 == v36 )
          {
            LODWORD(v9) = v52;
            v18 = ~(v55 - 1);
            break;
          }
          while ( v36 < v29 )
          {
            if ( !a3 )
            {
              *(ULONG_PTR *)((char *)a1 + v7 + 16888) = v36;
              _InterlockedAnd((volatile signed __int32 *)(a1[2 * v8 + 2098] + 4 * (v36 >> 5)), ~(1 << v36));
            }
            v39 = MiLargePageCoalesceCandidateBitmapShifts[v8];
            v40 = v36 + 1;
            v41 = v36 << v39;
            v42 = v14 * v36;
            v69 = v40;
            v43 = v40 << v39;
            v44 = v42 + v54 + v61;
            v45 = (_WORD *)(v42 + v54);
            if ( v43 - 1 > v63 )
            {
              v44 -= v13 * ((v43 - v64) / v55);
            }
            if ( v41 < v65 )
            {
              v49 = v65 - v41;
              v41 = v65;
              v45 = (_WORD *)((char *)v45 + v13 * (v49 / v55));
            }
            v46 = MiProcessLargeCoalesceBitmapCandidates(a1, v41, a2, v45, v44, v13, CurrentIrql, a3);
            v19 = v46;
            if ( a3 )
            {
              if ( v46 == -1073741267 )
              {
                v67 = 1;
              }
              else if ( v46 != 261 )
              {
                goto LABEL_11;
              }
              if ( (++v58 & 0x1F) == 0
                && MiAccumulateTimeBoundTime((unsigned __int64 *)(*(_QWORD *)(a3 + 32) + 40LL), 0) )
              {
                goto LABEL_59;
              }
              v7 = v53;
            }
            else
            {
              v7 = v53;
              *(ULONG_PTR *)((char *)a1 + v53 + 16888) = -2LL;
            }
            v36 = v69;
            v29 = v66;
          }
          v31 = v56;
          v32 = v59;
          v28 = v57;
        }
        v11 = 2 * v8;
        v17 = v70;
        v16 = v55 - 1;
      }
    }
  }
  v19 = 261;
  if ( a3 )
  {
    *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8 * v8 + 16) = v60;
    *(_DWORD *)(*(_QWORD *)(a3 + 32) + 4 * v8) = *(_DWORD *)(a3 + 12);
    v50 = *(ULONG_PTR *)((char *)a1 + v53 + 16888);
    if ( v50 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v51 = MiProcessLargeCoalesceBitmapCandidates(
              a1,
              v50 << MiLargePageCoalesceCandidateBitmapShifts[v8],
              a2,
              (_WORD *)(v54 + v14 * v50),
              v54 + v14 * v50 + v61,
              v13,
              CurrentIrql,
              a3);
      v19 = v51;
      if ( v51 == -1073741267 )
      {
        v19 = 261;
        v67 = 1;
      }
      else if ( v51 != 261 )
      {
        goto LABEL_11;
      }
    }
    if ( (unsigned int)MiCheckLargePagesExist(a3) )
    {
      v19 = 255;
    }
    else
    {
      if ( !MiAccumulateTimeBoundTime((unsigned __int64 *)(*(_QWORD *)(a3 + 32) + 40LL), 0) )
      {
        goto LABEL_9;
      }
LABEL_59:
      v19 = 258;
    }
  }
  else
  {
LABEL_9:
    if ( v67 )
    {
      v19 = -1073741267;
    }
  }
LABEL_11:
  if ( v10 )
  {
    MiDereferencePageRuns(v10);
  }
  return v19;
}
