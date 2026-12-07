/*
 * XREFs of TtmpInsertPowerRequestToSession
 * Callers:
 *     TtmNotifySessionPowerRequestCreated
 *     TtmNotifySessionPowerRequestPresent
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlULongLongToULong
 *     TtmiLogError
 *     TtmpAcquireSessionById
 *     TtmpPowerRequestHashAllocator
 *     TtmpPowerRequestHashDeallocator
 */

char __fastcall TtmpInsertPowerRequestToSession(int a1, int a2, int a3, __int64 a4, __int64 a5, ULONG pulResult)
{
  __int64 v6; // rbx
  char v9; // di
  int v10; // eax
  __int64 v11; // r13
  int v12; // r8d
  int v13; // edx
  _QWORD *Pool2; // rax
  _QWORD *v15; // rsi
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rbx
  char *v19; // r8
  char i; // cl
  unsigned __int64 v21; // rcx
  unsigned int v22; // ecx
  __int64 v23; // r10
  __int64 v24; // rdi
  __int64 v25; // r13
  _QWORD *v26; // r9
  __int64 v27; // rax
  int v28; // ecx
  void *v29; // rcx
  unsigned int v30; // edi
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v35; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v36[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v37; // [rsp+38h] [rbp-20h]

  v6 = a2;
  v36[0] = 0LL;
  v9 = 0;
  v10 = TtmpAcquireSessionById(v36, a1);
  v11 = v36[0];
  if ( v10 < 0 )
  {
    v12 = v10;
    v13 = 3375;
LABEL_3:
    TtmiLogError("TtmpInsertPowerRequestToSession", v13, v12, -1);
    goto LABEL_31;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'RPtT');
  v15 = Pool2;
  if ( !Pool2 )
  {
    v13 = 3384;
    v12 = -1073741670;
    goto LABEL_3;
  }
  *((_DWORD *)Pool2 + 5) = a3;
  Pool2[3] = a4;
  Pool2[1] = v6;
  v16 = v11 + 272;
  *((_DWORD *)Pool2 + 4) = v6;
  Pool2[4] = a5;
  *((_DWORD *)Pool2 + 10) = 0;
  Pool2[7] = Pool2 + 6;
  Pool2[6] = Pool2 + 6;
  v17 = *(_DWORD *)(v11 + 276) >> 5;
  v37 = v11 + 272;
  pulResult = 0;
  if ( *(_DWORD *)(v11 + 272) < (unsigned int)(2 * v17) || RtlULongLongToULong(2 * v17, &pulResult) < 0 )
  {
    goto LABEL_30;
  }
  v18 = pulResult;
  if ( pulResult < 4 )
  {
    v18 = 4LL;
  }
  v19 = (char *)TtmpPowerRequestHashAllocator(8LL * (unsigned int)v18);
  if ( v19 )
  {
    if ( (((_DWORD)v18 - 1) & (unsigned int)v18) != 0 )
    {
      for ( i = -1; (_DWORD)v18; LODWORD(v18) = (unsigned int)v18 >> 1 )
      {
        ++i;
      }
      v18 = (unsigned int)(1 << i);
    }
    if ( (unsigned int)v18 > 0x4000000 )
    {
      v18 = 0x4000000LL;
    }
    v21 = (unsigned int)v18;
    if ( v19 > &v19[8 * v18] )
    {
      v21 = 0LL;
    }
    if ( v21 )
    {
      memset64(v19, v16 | 1, v21);
    }
    v22 = *(_DWORD *)(v11 + 276);
    if ( v22 >> 5 )
    {
      v23 = -1LL << (v22 & 0x1F);
      v24 = 0LL;
      do
      {
        v25 = *(_QWORD *)(v16 + 8);
        while ( 1 )
        {
          v26 = *(_QWORD **)(v25 + 8 * v24);
          if ( ((unsigned __int8)v26 & 1) != 0 )
          {
            break;
          }
          *(_QWORD *)(v25 + 8 * v24) = *v26;
          v27 = v23 & v26[1];
          v36[1] = &v35;
          v35 = v27;
          v28 = 37
              * (37
               * (37
                * (37 * (37 * (37 * (37 * (unsigned __int8)v27 + BYTE1(v27)) + BYTE2(v27)) + BYTE3(v27)) + BYTE4(v27))
                + BYTE5(v27))
               + BYTE6(v27))
              + HIBYTE(v27)
              - 877075889;
          *v26 = *(_QWORD *)&v19[8 * (v28 & (unsigned int)(v18 - 1))];
          *(_QWORD *)&v19[8 * (v28 & (unsigned int)(v18 - 1))] = v26;
        }
        v16 = v37;
        v24 = (unsigned int)(v24 + 1);
      }
      while ( (unsigned int)v24 < *(_DWORD *)(v37 + 4) >> 5 );
      v11 = v36[0];
    }
    v29 = *(void **)(v16 + 8);
    *(_QWORD *)(v16 + 8) = v19;
    *(_DWORD *)(v16 + 4) = (32 * v18) | *(_DWORD *)(v16 + 4) & 0x1F;
    if ( v29 )
    {
      TtmpPowerRequestHashDeallocator(v29, 0LL);
    }
    goto LABEL_30;
  }
  if ( *(_DWORD *)(v11 + 276) >= 0x20u )
  {
LABEL_30:
    v30 = *(_DWORD *)(v16 + 4);
    v35 = v15[1] & (-1LL << (v30 & 0x1F));
    v31 = (v30 >> 5) - 1;
    v9 = 1;
    v32 = (37
         * (37
          * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v35 + BYTE1(v35)) + BYTE2(v35)) + BYTE3(v35)) + BYTE4(v35))
           + BYTE5(v35))
          + BYTE6(v35))
         + HIBYTE(v35)
         - 877075889) & (unsigned int)v31;
    v33 = *(_QWORD *)(v11 + 280);
    *v15 = *(_QWORD *)(v33 + 8 * v32);
    *(_QWORD *)(v33 + 8LL * (unsigned int)v32) = v15;
    ++*(_DWORD *)(v11 + 272);
    goto LABEL_31;
  }
  TtmiLogError("TtmpInsertPowerRequestToSession", 3407, -1073741670, -1);
  ExFreePoolWithTag(v15, 'RPtT');
LABEL_31:
  if ( v11 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  return v9;
}
