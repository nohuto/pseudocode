/*
 * XREFs of KiFindNextTimerDueTime
 * Callers:
 *     KePrepareClockTimerForIdle
 *     KiGetNextTimerExpirationDueTime
 * Callees:
 *     <none>
 */

__int64 __fastcall KiFindNextTimerDueTime(__int64 a1, unsigned __int64 a2, char a3, unsigned __int64 *a4)
{
  char v4; // di
  __int64 v6; // r8
  unsigned __int64 *v7; // rsi
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r10
  unsigned int v11; // r9d
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // rbx
  unsigned int v15; // r9d
  int v16; // edx
  unsigned __int64 v17; // rsi
  __int64 v18; // r14
  unsigned __int64 v19; // r12
  unsigned __int64 v20; // r9
  unsigned __int64 i; // rdi
  unsigned __int64 v22; // r8
  _QWORD *v23; // rdx
  __int64 j; // rcx
  unsigned __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  unsigned __int64 v28; // r9
  int v29; // ecx
  unsigned __int64 v30; // rdx
  unsigned __int16 v31; // di
  unsigned __int64 v32; // r14
  unsigned __int64 v33; // r12
  unsigned __int64 v34; // rbp
  __int64 v35; // r15
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rax
  unsigned __int64 *v39; // rcx
  unsigned __int64 v40; // rax
  __int64 v41; // rdx
  unsigned __int64 v42; // rax
  __int64 v43; // r13
  __int64 v44; // rdi
  unsigned __int64 v45; // rbp
  __int64 v46; // r12
  unsigned __int64 v47; // rdx
  unsigned __int64 k; // r8
  unsigned __int64 v49; // rcx
  unsigned __int64 *v50; // rcx
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rdx
  unsigned int v53; // ecx
  unsigned int v55; // [rsp+0h] [rbp-78h]
  int v56; // [rsp+4h] [rbp-74h]
  __int64 v57; // [rsp+10h] [rbp-68h]
  unsigned __int64 v58; // [rsp+18h] [rbp-60h]
  __int64 v59; // [rsp+20h] [rbp-58h]
  char v60; // [rsp+28h] [rbp-50h]
  unsigned __int64 v62; // [rsp+88h] [rbp+10h]

  v4 = a3;
  v6 = a1;
  v7 = a4;
  v8 = -1LL;
  v9 = -1LL;
  v57 = -1LL;
  v10 = -1LL;
  v58 = -1LL;
  if ( KiGlobalTimerResolutionRequests || KePseudoHrTimeIncrement != KeMaximumIncrement )
  {
    v11 = 0;
    v56 = 1;
  }
  else
  {
    v56 = -1;
    v11 = 1;
  }
  v12 = a2 >> 18;
  v13 = a2 & 0xFFFFFFFFFFFC0000uLL;
  v60 = v12;
  v62 = v13;
  while ( 1 )
  {
    v55 = v11;
    if ( v11 >= 2 )
    {
      return v8;
    }
    v14 = -1LL;
    v15 = (unsigned __int8)v12;
    if ( KiSerializeTimerExpiration )
    {
      if ( !v4 )
      {
        goto LABEL_81;
      }
      v16 = *(_DWORD *)(KiProcessorBlock[0] + 4LL * v55 + 33680);
      if ( (unsigned __int8)(v12 - v16) > 1uLL )
      {
        return 0LL;
      }
      v17 = KiProcessorBlock[0] + ((unsigned __int64)v55 << 13);
      v18 = (unsigned __int8)v16;
      v10 = 0LL;
      v19 = v13 - ((unsigned __int64)(unsigned __int8)(v12 - v16) << 18) + 0x4000000;
      while ( 1 )
      {
        v20 = KiPendingTimerBitmaps[0] - 1;
        for ( i = (unsigned int)v18 & (unsigned __int64)-(__int64)((unsigned __int64)(unsigned int)v18 < KiPendingTimerBitmaps[0]);
              ;
              i = 0LL )
        {
          if ( v20 - i == -1LL )
          {
            goto LABEL_13;
          }
          v23 = (_QWORD *)(qword_140FC3628[0] + 8 * (i >> 6));
          for ( j = ((1LL << i) - 1) | ~*v23; j == -1; j = ~*v23 )
          {
            if ( (unsigned __int64)++v23 > qword_140FC3628[0] + 8 * (v20 >> 6) )
            {
              goto LABEL_13;
            }
          }
          _BitScanForward64(&v25, ~j);
          v22 = (((__int64)v23 - qword_140FC3628[0]) >> 3 << 6) + v25;
          if ( v22 > v20 )
          {
LABEL_13:
            LODWORD(v22) = -1;
          }
          else if ( v22 != -1LL )
          {
            break;
          }
          if ( !i )
          {
            break;
          }
          v26 = v18 + 1;
          if ( (unsigned __int64)(v18 + 1) > KiPendingTimerBitmaps[0] )
          {
            v26 = KiPendingTimerBitmaps[0];
          }
          v20 = v26 - 1;
        }
        v9 = v58;
        if ( (_DWORD)v22 == -1 )
        {
          break;
        }
        v10 += (unsigned __int8)(v22 - v18 + 1);
        if ( v10 > 0x100 || v10 > v58 )
        {
          break;
        }
        v27 = 32LL * (unsigned int)v22;
        v28 = *(_QWORD *)(v17 + v27 + 17304);
        if ( v28 >= v14 || *(_DWORD *)(v17 + v27 + 17308) == -1 )
        {
          goto LABEL_35;
        }
        if ( v28 >= v19 )
        {
          v14 = *(_QWORD *)(v17 + v27 + 17304);
        }
        else
        {
          v29 = (unsigned __int8)(v28 >> 18);
          if ( v29 == (_DWORD)v22 )
          {
            v14 = *(_QWORD *)(v17 + v27 + 17304);
            break;
          }
          v30 = v14;
          v14 = (v28 & 0xFFFFFFFFFFFC0000uLL) + ((unsigned __int64)(unsigned __int8)(v22 - v29) << 18);
          if ( v14 >= v30 )
          {
            v14 = v30;
          }
        }
LABEL_35:
        v18 = (unsigned __int8)(v22 + 1);
      }
    }
    else
    {
      if ( (unsigned __int8)v12 != (unsigned __int8)*(_DWORD *)(v6 + 4LL * v55 + 33680) )
      {
        return 0LL;
      }
      if ( v4 )
      {
        v31 = 0;
        v10 = 0xFFFFFFFFLL;
        v32 = ((unsigned __int8)v12 << 9) | 1LL;
        v33 = (unsigned __int8)v12 << 9;
        do
        {
          v34 = KiPendingTimerBitmaps[2 * v31];
          v35 = KiPendingTimerBitmaps[2 * v31 + 1];
          v36 = v33 & -(__int64)(v33 < v34);
          v37 = v34 - 1;
          while ( 1 )
          {
            if ( v37 - v36 == -1LL )
            {
              goto LABEL_42;
            }
            v39 = (unsigned __int64 *)(v35 + 8 * (v36 >> 6));
            while ( !*v39 )
            {
              if ( (unsigned __int64)++v39 > v35 + 8 * (v37 >> 6) )
              {
                goto LABEL_42;
              }
            }
            _BitScanForward64(&v40, *v39);
            v38 = (((__int64)v39 - v35) >> 3 << 6) + v40;
            if ( v38 > v37 )
            {
LABEL_42:
              LODWORD(v38) = -1;
            }
            else if ( v38 != -1LL )
            {
              break;
            }
            if ( !v36 )
            {
              break;
            }
            v41 = (v15 << 9) | 1LL;
            if ( v32 > v34 )
            {
              v41 = KiPendingTimerBitmaps[2 * v31];
            }
            v37 = v41 - 1;
            v36 = 0LL;
          }
          if ( (_DWORD)v38 != -1 )
          {
            v42 = (unsigned __int8)(((unsigned int)v38 >> 9) - v15);
            if ( v42 < v10 )
            {
              v10 = v42;
            }
          }
          ++v31;
        }
        while ( v31 < (unsigned __int16)KiActiveGroups );
        v13 = v62;
        v8 = v57;
        v9 = v58;
        v6 = a1;
        v4 = a3;
        v7 = a4;
        if ( v10 != 0xFFFFFFFF )
        {
          v14 = v62 + (v10 << 18) + (unsigned int)KePseudoHrTimeIncrement;
        }
        goto LABEL_81;
      }
      v43 = *(_QWORD *)(v6 + 200);
      v10 = 0LL;
      v44 = 2LL * *(unsigned __int8 *)(v6 + 208);
      v59 = KiPendingTimerBitmaps[2 * *(unsigned __int8 *)(v6 + 208) + 1];
      while ( 1 )
      {
        v45 = KiPendingTimerBitmaps[v44];
        v46 = qword_140FC3628[v44];
        v47 = v45 - 1;
        for ( k = ((unsigned __int64)v15 << 9) & -(__int64)((unsigned __int64)v15 << 9 < v45); ; k = 0LL )
        {
          if ( v47 - k == -1LL )
          {
            goto LABEL_62;
          }
          v50 = (unsigned __int64 *)(v46 + 8 * (k >> 6));
          while ( !*v50 )
          {
            if ( (unsigned __int64)++v50 > v46 + 8 * (v47 >> 6) )
            {
              goto LABEL_62;
            }
          }
          _BitScanForward64(&v51, *v50);
          v49 = v51 + (((__int64)v50 - v46) >> 3 << 6);
          if ( v49 > v47 )
          {
LABEL_62:
            LODWORD(v49) = -1;
          }
          else if ( v49 != -1LL )
          {
            break;
          }
          if ( !k )
          {
            break;
          }
          v52 = ((unsigned __int64)v15 << 9) | 1;
          if ( v52 > v45 )
          {
            v52 = KiPendingTimerBitmaps[v44];
          }
          v47 = v52 - 1;
        }
        if ( (_DWORD)v49 == -1 )
        {
          break;
        }
        v53 = (unsigned int)v49 >> 9;
        v10 += (unsigned __int8)(v53 - v15);
        if ( v10 > 0x100 )
        {
          break;
        }
        if ( (v43 & *(_QWORD *)(v59 + ((unsigned __int64)v53 << 6))) != 0 )
        {
          v13 = v62;
          v9 = v58;
          v14 = v62 + (v10 << 18) + (unsigned int)KePseudoHrTimeIncrement;
          goto LABEL_80;
        }
        ++v10;
        v15 = (unsigned __int8)(v53 + 1);
      }
      v9 = v58;
    }
    v13 = v62;
LABEL_80:
    v8 = v57;
    v6 = a1;
    v4 = a3;
    v7 = a4;
LABEL_81:
    if ( v55 )
    {
      *v7 = v14;
    }
    else
    {
      v8 = v14;
      v57 = v14;
    }
    if ( v14 != -1LL )
    {
      if ( v9 >= v10 + 1 )
      {
        v9 = v10 + 1;
      }
      v58 = v9;
    }
    v11 = v56 + v55;
    LOBYTE(v12) = v60;
  }
}
