/*
 * XREFs of MiClearMappingAndDereferenceIoSpace
 * Callers:
 *     MiFillSystemPtes
 *     MiUnmapContiguousMemory
 *     MmMapMdl
 *     MmUnmapLockedPages
 * Callees:
 *     __security_check_cookie
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiDereferenceIoPages
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiMakeDemandZeroPte
 *     MiRewritePteWithLockBit
 *     MiVaIsUltra
 *     MiZeroAndFlushGoodCitizen
 */

void __fastcall MiClearMappingAndDereferenceIoSpace(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r13
  int v6; // eax
  int v7; // r12d
  unsigned int v8; // r14d
  _KPROCESS *v9; // rbp
  unsigned __int64 DemandZeroPte; // rbx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rtt
  unsigned int v13; // esi
  _QWORD *v14; // rax
  char v15; // r15
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  unsigned int v18; // edx
  __int64 v19; // rax
  unsigned __int64 j; // rbx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // esi
  int v24; // edx
  unsigned __int64 i; // r14
  char v26; // [rsp+30h] [rbp-188h]
  unsigned int v27; // [rsp+34h] [rbp-184h]
  _QWORD *v28; // [rsp+38h] [rbp-180h]
  unsigned __int64 v29; // [rsp+48h] [rbp-170h]
  unsigned __int64 v30; // [rsp+50h] [rbp-168h]
  unsigned __int64 v31; // [rsp+58h] [rbp-160h]
  _QWORD v32[32]; // [rsp+60h] [rbp-158h]

  v29 = a1 & 0xFFFFFFFFFFFFF000uLL;
  v4 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = 1LL;
  v6 = MI_IS_PHYSICAL_ADDRESS(a1);
  v7 = v6;
  if ( v6 > 0 )
  {
    v24 = v6;
    do
    {
      v5 <<= 9;
      v4 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v24;
    }
    while ( v24 );
  }
  v8 = 0;
  v9 = 0LL;
  if ( !MiVaIsUltra(a1) )
  {
    v9 = (_KPROCESS *)&unk_140E37580;
  }
  DemandZeroPte = MiMakeDemandZeroPte(16);
  while ( 1 )
  {
    v12 = a2;
    v11 = a2 % v5;
    v13 = 0;
    v31 = v11;
    v27 = 0;
    v30 = v4 + 8 * (v12 / v5);
    v14 = 0LL;
    v28 = 0LL;
    if ( v7 < 1 || !v9 )
    {
      v15 = 17;
LABEL_7:
      v26 = v15;
      goto LABEL_8;
    }
    if ( KeGetCurrentIrql() != 2 )
    {
      v15 = MiLockWorkingSetShared(v9);
      v14 = 0LL;
      goto LABEL_7;
    }
    v15 = 17;
    v26 = 17;
    MiLockWorkingSetSharedAtDpc((__int64)v9);
    v14 = 0LL;
LABEL_8:
    if ( v4 < v30 )
    {
      v16 = v5 << 12;
      while ( 1 )
      {
        if ( v7 >= 1 && v9 )
        {
          if ( v14 )
          {
            if ( (v4 & 0xFFF) != 0 )
            {
              goto LABEL_12;
            }
            MiZeroAndFlushGoodCitizen((__int64)v9, v14, v15, v13, 1);
            v27 = 0;
          }
          v28 = (_QWORD *)(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
          MiLockPageTableInternal((__int64)v9, (unsigned __int64)v28, 0);
          v16 = v5 << 12;
        }
LABEL_12:
        if ( *(_QWORD *)v4 )
        {
          v17 = (*(_QWORD *)v4 >> 12) & 0xFFFFFFFFFFLL;
          if ( v7 >= 1 )
          {
            MiRewritePteWithLockBit((__int64)v9, 0, v4, DemandZeroPte);
            v18 = ++v27;
          }
          else
          {
            v18 = v27;
            *(_QWORD *)v4 = 0LL;
          }
          if ( v17 > qword_140E2DB60 || ((*(_QWORD *)(48 * v17 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
          {
            if ( v8 && (v19 = v32[2 * v8 - 1], v19 == v17) )
            {
              v32[2 * v8 - 1] = v5 + v19;
            }
            else
            {
              v21 = v17 + v5;
              v22 = 2LL * v8;
              v32[v22] = v17;
              v23 = v8 + 1;
              v32[v22 + 1] = v21;
              if ( v8 == 15 )
              {
                if ( v7 >= 1 && v9 && v18 )
                {
                  MiZeroAndFlushGoodCitizen((__int64)v9, v28, v15, v18, 1);
                  v27 = 0;
                  v28 = 0LL;
                }
                for ( i = 0LL; i < v23; ++i )
                {
                  MiDereferenceIoPages(1, v32[2 * i], v32[2 * i + 1] - v32[2 * i]);
                }
                v8 = 0;
              }
              else
              {
                ++v8;
              }
            }
          }
          v16 = v5 << 12;
        }
        v29 += v16;
        v4 += 8LL;
        v15 = v26;
        v13 = v27;
        if ( v4 >= v30 )
        {
          break;
        }
        v14 = v28;
      }
    }
    if ( v7 >= 1 && v9 )
    {
      MiZeroAndFlushGoodCitizen((__int64)v9, v28, v26, v13, 0);
    }
    a2 = v31;
    if ( !v31 )
    {
      break;
    }
    v5 = 1LL;
    v7 = 0;
    v4 = ((v29 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  for ( j = 0LL; j < v8; ++j )
  {
    MiDereferenceIoPages(1, v32[2 * j], v32[2 * j + 1] - v32[2 * j]);
  }
}
