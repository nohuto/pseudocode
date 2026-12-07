/*
 * XREFs of NtfsAddCachedRun
 * Callers:
 *     DoAction
 *     NtfsFreeRecentlyDeallocated
 *     NtfsIsNoSpaceForReserve
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsReserveClusters
 * Callees:
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsInsertCachedRunInTier
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveCachedRunInTier
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsAddCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 v7; // r14
  __int64 **v9; // r10
  __int64 v10; // rcx
  _QWORD *v11; // r15
  __int64 v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rsi
  bool v15; // r13
  _QWORD *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r9
  _QWORD *v23; // r10
  char v24; // r8
  _QWORD *v25; // rax
  __int64 v26; // r15
  _QWORD *v27; // r9
  bool v28; // si
  _QWORD *i; // r11
  __int64 v30; // rbx
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rbp
  _QWORD *v36; // r15
  _QWORD *v37; // rbx
  __int64 v38; // rax
  _QWORD *v39; // r13
  bool v40; // r12
  _QWORD *v41; // rsi
  __int64 v42; // r8
  __int64 v43; // r9
  _QWORD *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r9
  __int64 v49; // [rsp+88h] [rbp+10h]
  __int64 v50; // [rsp+88h] [rbp+10h]

  v7 = a4 * *(unsigned int *)(a2 + 356);
  v9 = (__int64 **)a1;
  if ( a5 == 2 )
  {
    if ( !a3 )
    {
      if ( a1 )
      {
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xCE000422F2LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0xCE000422F2LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x422F2u);
        }
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271090LL);
      }
      return 0;
    }
    v10 = *(_QWORD *)(a2 + 5368);
    if ( v10 >= *(_QWORD *)(a2 + 296) )
    {
      v10 = *(_QWORD *)(a2 + 296);
    }
    if ( a3 < v10 )
    {
      if ( a3 + a4 > v10 )
      {
        a4 = v10 - a3;
      }
      if ( a4 )
      {
        v11 = *(_QWORD **)(a2 + 512);
        if ( v11 != (_QWORD *)(a2 + 512) )
        {
          v12 = a4 + a3 - 1;
          v13 = (_QWORD *)(a2 + 512);
          v49 = v12;
          do
          {
            v14 = v11 - 1;
            v15 = 0;
            v16 = 0LL;
            v17 = a3;
            v18 = v12;
            if ( v11 != (_QWORD *)8 )
            {
              while ( v14[4] )
              {
                v19 = v14 + 9;
                if ( !v16 )
                {
                  v16 = v14 + 9;
                }
                while ( 1 )
                {
                  v16 = (_QWORD *)*v16;
                  if ( v16 == v19 )
                  {
                    goto LABEL_50;
                  }
                  if ( v16[4] )
                  {
                    v20 = v16[2];
                    if ( v18 >= v20 )
                    {
                      v21 = v16[3];
                      if ( a3 <= v21 )
                      {
                        break;
                      }
                    }
                  }
                }
                if ( (_QWORD *)*v16 != v19 )
                {
                  v15 = v18 > v21;
                }
                if ( a3 < v20 )
                {
                  v17 = v16[2];
                }
                if ( v18 > v21 )
                {
                  v18 = v16[3];
                }
                v22 = v18 - v17 + 1;
                if ( v17 == -1 )
                {
LABEL_50:
                  v12 = v49;
                  break;
                }
                if ( !NtfsInsertCachedRunInTier(v9, (__int64)(v11 - 1), v17, v22, (a6 & 4) != 0) )
                {
                  goto LABEL_30;
                }
                v12 = v49;
                v9 = (__int64 **)a1;
                if ( !v15 )
                {
                  break;
                }
                v17 = a3;
                v18 = v49;
                v15 = 0;
              }
              v13 = (_QWORD *)(a2 + 512);
            }
            v11 = (_QWORD *)*v11;
          }
          while ( v11 != v13 );
        }
      }
    }
  }
  else if ( a4 )
  {
    v36 = (_QWORD *)(a2 + 512);
    v37 = *(_QWORD **)(a2 + 512);
    if ( v37 != (_QWORD *)(a2 + 512) )
    {
      v38 = a3 + a4 - 1;
      v50 = v38;
      do
      {
        v39 = v37 - 1;
        v40 = 0;
        v41 = 0LL;
        v42 = a3;
        v43 = v38;
        if ( v37 != (_QWORD *)8 )
        {
          while ( v39[4] )
          {
            v44 = v39 + 9;
            if ( !v41 )
            {
              v41 = v39 + 9;
            }
            while ( 1 )
            {
              v41 = (_QWORD *)*v41;
              if ( v41 == v44 )
              {
                goto LABEL_73;
              }
              if ( v41[4] )
              {
                v45 = v41[2];
                if ( v43 >= v45 )
                {
                  v46 = v41[3];
                  if ( a3 <= v46 )
                  {
                    break;
                  }
                }
              }
            }
            if ( (_QWORD *)*v41 != v44 )
            {
              v40 = v43 > v46;
            }
            if ( a3 < v45 )
            {
              v42 = v41[2];
            }
            if ( v43 > v46 )
            {
              v43 = v41[3];
            }
            v47 = v43 - v42 + 1;
            if ( v42 == -1 )
            {
LABEL_73:
              v38 = v50;
              break;
            }
            NtfsRemoveCachedRunInTier((__int64)v9, (__int64)(v37 - 1), v42, v47);
            v38 = v50;
            v9 = (__int64 **)a1;
            if ( !v40 )
            {
              break;
            }
            v42 = a3;
            v43 = v50;
            v40 = 0;
          }
        }
        v37 = (_QWORD *)*v37;
      }
      while ( v37 != v36 );
    }
  }
LABEL_30:
  v23 = (_QWORD *)(a2 + 512);
  v24 = 0;
  v25 = *(_QWORD **)(a2 + 512);
  if ( v25 != (_QWORD *)(a2 + 512) )
  {
    v26 = v7 + a3 - 1;
    do
    {
      v27 = v25 - 1;
      v28 = 0;
      i = 0LL;
      v30 = (__int64)(v25 + 8);
      v31 = a3;
      if ( v25 != (_QWORD *)8 )
      {
LABEL_33:
        if ( v27[4] && v7 )
        {
          v32 = v25 + 8;
          if ( i )
          {
            v32 = i;
          }
          for ( i = (_QWORD *)*v32; i != (_QWORD *)v30; i = (_QWORD *)*i )
          {
            if ( i[4] )
            {
              v33 = i[2];
              if ( v26 >= v33 )
              {
                v34 = i[3];
                if ( a3 <= v34 )
                {
                  if ( *i != v30 )
                  {
                    v28 = v26 > v34;
                  }
                  if ( a3 < v33 )
                  {
                    v31 = i[2];
                  }
                  if ( v31 != -1 )
                  {
                    v24 |= *((unsigned __int16 *)v27 + 76)
                         + *((unsigned __int16 *)v27 + 74)
                         - *((unsigned __int16 *)v27 + 75) > 0;
                    if ( v28 )
                    {
                      v31 = a3;
                      v28 = 0;
                      goto LABEL_33;
                    }
                  }
                  break;
                }
              }
            }
          }
        }
      }
      v25 = (_QWORD *)*v25;
    }
    while ( v25 != v23 );
  }
  return v24;
}
