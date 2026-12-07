/*
 * XREFs of NtfsFreeReservedClusters
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsDeleteAllocationInternal
 *     NtfsFlushStreamThroughCache
 *     NtfsZeroRangeInStream
 * Callees:
 *     GetPackedBitValue
 *     NtfsIsCompressionUnitFullyAllocated
 */

void __fastcall NtfsFreeReservedClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v5; // r13
  char v6; // bl
  __int64 v7; // rbp
  __int64 v9; // r12
  __int64 *v10; // r15
  __int64 *v11; // rdx
  int v12; // r10d
  __int64 v13; // rsi
  char v14; // r11
  __int64 v15; // r9
  __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // rdi
  __int64 *v19; // rax
  _WORD *v20; // r8
  _ERESOURCE *v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // r14d
  bool v25; // al
  int v26; // edi
  unsigned __int8 v27; // cl
  __int64 *v28; // rax
  unsigned int v29; // eax
  __int64 v30; // r9
  __int64 v31; // r15
  _DWORD *v32; // rcx
  __int64 v33; // rdx
  signed __int64 v34; // rcx
  signed __int64 v35; // rax
  __int64 v36; // rtt
  signed __int64 v37; // rax
  __int64 v38; // rtt
  unsigned int v39; // ecx
  char v40; // [rsp+30h] [rbp-78h]
  char v41; // [rsp+34h] [rbp-74h]
  __int64 *v42; // [rsp+38h] [rbp-70h]
  int v43; // [rsp+40h] [rbp-68h]
  int v44; // [rsp+48h] [rbp-60h]
  _WORD *v45; // [rsp+50h] [rbp-58h]
  int v46; // [rsp+58h] [rbp-50h]

  v5 = *(_QWORD *)(a2 + 192);
  v6 = 0;
  v7 = a4;
  v42 = 0LL;
  v9 = a2;
  v10 = 0LL;
  if ( *(_WORD *)a2 != 1797 || !*(_QWORD *)(a2 + 616) || !*(_QWORD *)(a2 + 576) )
  {
    return;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 720));
  if ( *(_WORD *)v9 == 1797 )
  {
    v11 = *(__int64 **)(v9 + 616);
    if ( v11 )
    {
      if ( *(_QWORD *)(v9 + 576) )
      {
        v12 = *(_DWORD *)(v5 + 488) + *(unsigned __int8 *)(v9 + 462);
        v40 = v12;
        v13 = (a3 >> (*(_BYTE *)(v5 + 488) + *(_BYTE *)(v9 + 462))) & 0x1FFF;
        v14 = v12 + 13;
        v44 = -1;
        v41 = v12 + 13;
        v15 = a3 >> (*(_BYTE *)(v5 + 488) + *(_BYTE *)(v9 + 462) + 13);
        v43 = v15;
        v46 = -1;
        if ( (_DWORD)v7 )
        {
          v16 = v7 + a3 - 1;
          v17 = (v16 >> v12) & 0x1FFF;
          v18 = v16 >> v14;
          v44 = v18;
          v46 = v17;
        }
        else
        {
          LODWORD(v18) = -1;
        }
        v19 = *(__int64 **)(v9 + 616);
        if ( *v11 )
        {
          while ( 1 )
          {
            v39 = *((_DWORD *)v19 + 10);
            if ( v39 >= (unsigned int)v15 )
            {
              break;
            }
            v19 = (__int64 *)*v19;
            if ( v19 == v11 )
            {
              goto LABEL_17;
            }
          }
          if ( v39 > (unsigned int)v18 )
          {
            goto LABEL_17;
          }
          v42 = v19;
          v20 = (_WORD *)v19 + 22;
          v10 = v19;
          v45 = (_WORD *)v19 + 22;
          if ( v39 != (_DWORD)v15 )
          {
            LODWORD(v15) = *((_DWORD *)v19 + 10);
            LODWORD(v13) = 0;
            v43 = v15;
          }
        }
        else
        {
          if ( !(_DWORD)v15 )
          {
            v10 = *(__int64 **)(v9 + 616);
            v42 = v10;
          }
          v20 = v11 + 1;
          if ( (_DWORD)v15 )
          {
            v20 = 0LL;
          }
          v45 = v20;
        }
        if ( v10 )
        {
          while ( 1 )
          {
            v22 = *((_DWORD *)v10 + 4);
            v23 = v46;
            if ( (_DWORD)v15 != (_DWORD)v18 )
            {
              v23 = 0x1FFF;
            }
            v24 = v22 - 1;
            if ( v23 < v22 )
            {
              v24 = v23;
            }
            if ( *v20 )
            {
              v25 = *v10 && v10[4];
              v6 = v25 | v6 & 0xFE;
              if ( (unsigned int)v13 <= v24 )
              {
                v26 = __ROL4__(1, v13);
                while ( 1 )
                {
                  v27 = _bittest64((const signed __int64 *)v10[3], (unsigned int)v13);
                  v6 ^= (v6 ^ (2 * v27)) & 2;
                  if ( (v27 & 1) != 0 )
                  {
                    v6 ^= (v6 ^ (4
                               * NtfsIsCompressionUnitFullyAllocated(
                                   a1,
                                   v9,
                                   (__int64)(((unsigned __int64)(unsigned int)v13 << v12)
                                           + ((unsigned __int64)(unsigned int)v15 << v14)) >> *(_BYTE *)(v5 + 488),
                                   1,
                                   0LL))) & 4;
                    if ( a5 || (v6 & 4) != 0 || *(_BYTE *)(v9 + 460) )
                    {
                      v31 = 1LL << *(_BYTE *)(a2 + 462);
                      if ( (v6 & 1) != 0 )
                      {
                        v31 -= (unsigned int)GetPackedBitValue(v42[4] + 12, *(unsigned __int8 *)(a2 + 462), v13, v30);
                      }
                      v32 = (_DWORD *)(v42[3] + 4 * ((unsigned __int64)(unsigned int)v13 >> 5));
                      *v32 &= ~v26;
                      --*v45;
                      if ( (v6 & 1) != 0 )
                      {
                        *(_QWORD *)v42[4] -= v31;
                      }
                      v9 = a2;
                      *(_QWORD *)(a2 + 576) -= v31 << *(_BYTE *)(v5 + 488);
                      if ( (*(_DWORD *)(a2 + 512) & 0x2000) != 0 )
                      {
                        v33 = *(_QWORD *)(v5 + 328) - v31;
                        *(_QWORD *)(v5 + 328) = v33;
                        if ( v33 < *(_QWORD *)(v5 + 8312) )
                        {
                          *(_QWORD *)(v5 + 8312) = v33;
                        }
                        v34 = *(_QWORD *)(v5 + 304) - (v33 >> 8) - *(_QWORD *)(v5 + 6368) - v33;
                        if ( v34 <= 0 )
                        {
                          v34 = 0LL;
                        }
                        do
                        {
                          v35 = *(_QWORD *)(v5 + 8344);
                          if ( v34 >= v35 )
                          {
                            break;
                          }
                          v36 = *(_QWORD *)(v5 + 8344);
                        }
                        while ( v36 != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8344), v34, v35) );
                        do
                        {
                          v37 = *(_QWORD *)(v5 + 8352);
                          if ( v34 <= v37 )
                          {
                            break;
                          }
                          v38 = *(_QWORD *)(v5 + 8352);
                        }
                        while ( v38 != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8352), v34, v37) );
                      }
                      if ( !*v45 )
                      {
LABEL_32:
                        v10 = v42;
                        LODWORD(v15) = v43;
                        LOBYTE(v12) = v40;
                        v14 = v41;
                        LODWORD(v18) = v44;
                        break;
                      }
                    }
                    v14 = v41;
                    LOBYTE(v12) = v40;
                    LODWORD(v15) = v43;
                  }
                  v10 = v42;
                  LODWORD(v13) = v13 + 1;
                  v26 = __ROL4__(v26, 1);
                  if ( (unsigned int)v13 > v24 )
                  {
                    goto LABEL_32;
                  }
                }
              }
            }
            v28 = (__int64 *)*v10;
            v42 = v28;
            v10 = (__int64 *)*v10;
            if ( !v28 )
            {
              break;
            }
            if ( (_DWORD)v15 == (_DWORD)v18 )
            {
              break;
            }
            v29 = *((_DWORD *)v28 + 10);
            if ( v29 > (unsigned int)v18 || v29 <= (unsigned int)v15 )
            {
              break;
            }
            LODWORD(v15) = v29;
            v20 = (_WORD *)v10 + 22;
            v43 = v29;
            v45 = (_WORD *)v10 + 22;
            LODWORD(v13) = 0;
          }
        }
      }
    }
  }
LABEL_17:
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 720));
  if ( *(_WORD *)v9 == 1794 )
  {
    v21 = (_ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
  }
  else
  {
    v21 = *(_ERESOURCE **)(v9 + 8);
  }
  ExReleaseResourceLite(v21);
}
