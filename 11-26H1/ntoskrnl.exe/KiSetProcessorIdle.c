/*
 * XREFs of KiSetProcessorIdle
 * Callers:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiCompleteKernelInit
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall KiSetProcessorIdle(__int64 a1, __int64 a2, char a3)
{
  __int128 v3; // rax
  __int64 v4; // rbp
  __int64 v6; // r9
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r11
  __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  unsigned __int8 v11; // r11
  unsigned __int64 v12; // rsi
  __int64 v13; // r8
  unsigned int i; // edx
  unsigned __int64 v15; // rbx
  unsigned __int8 v16; // r10
  unsigned __int64 v17; // r11
  __int64 v18; // r8
  unsigned int j; // eax
  signed __int64 v20; // rcx
  __int128 v21; // rt0
  unsigned __int8 v22; // tt
  unsigned __int64 v23; // r8
  unsigned __int8 v24; // r10
  unsigned __int64 v25; // r11
  unsigned __int64 v26; // rbx
  unsigned int m; // edx
  unsigned __int8 v28; // r8
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // rbx
  unsigned int k; // edx

  *((_QWORD *)&v3 + 1) = a2;
  v4 = *(unsigned __int8 *)(a1 + 209);
  v6 = *(_QWORD *)(a1 + 192);
  *(_QWORD *)&v3 = *(unsigned __int8 *)(a1 + 35);
  v7 = 1LL << v4;
  v8 = *(_QWORD *)(a1 + 36640);
  if ( DWORD2(v3) )
  {
    v9 = *(_QWORD *)(a1 + 36728);
    if ( v9 )
    {
      *(_BYTE *)(v9 + 16) = 1;
    }
    *(_BYTE *)(a1 + 14651) = a3;
    if ( (v3 & 1) != 0 )
    {
      *(_BYTE *)(a1 + 35) = v3 & 0xFE;
      if ( (v3 & 0x10) == 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v6 + 8), v7);
      }
      if ( v8 == v7 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v6 + 16), v7);
        _InterlockedOr64((volatile signed __int64 *)(v6 + 24), v7);
      }
      else
      {
        v3 = *(_OWORD *)(v6 + 16);
        while ( 1 )
        {
          v20 = *((_QWORD *)&v3 + 1) | v8;
          if ( (v8 & ((unsigned __int64)v3 | v7)) != v8 )
          {
            v20 = *((_QWORD *)&v3 + 1);
          }
          v21 = v3;
          v22 = _InterlockedCompareExchange128(
                  (volatile signed __int64 *)(v6 + 16),
                  v20,
                  v3 | v7,
                  (signed __int64 *)&v21);
          v3 = v21;
          if ( v22 )
          {
            break;
          }
          _mm_pause();
        }
      }
      if ( (*(_BYTE *)(v6 + 184) & 2) != 0 )
      {
        if ( v8 == v7 )
        {
          *(_QWORD *)&v3 = v4 | 0x200;
          *(_BYTE *)((v4 | 0x200) + v6) = 0;
        }
        else
        {
          v10 = *(_QWORD *)(a1 + 36640);
          v11 = 0;
          if ( v10 )
          {
            do
            {
              v12 = v10;
              if ( (_BYTE)v10 )
              {
                v13 = 0LL;
                for ( i = 0; i != 8; ++i )
                {
                  if ( _bittest64((const __int64 *)&v10, i) )
                  {
                    v13 += 1LL << (8 * (unsigned __int8)i);
                  }
                }
                *(_QWORD *)&v3 = v11;
                _InterlockedAdd64((volatile signed __int64 *)(v6 + 8LL * v11 + 512), -v13);
              }
              ++v11;
              v10 >>= 8;
            }
            while ( v12 >= 0x100 );
          }
        }
      }
      if ( (*(_BYTE *)(v6 + 184) & 4) != 0 )
      {
        v15 = *(_QWORD *)(a1 + 36664);
        if ( v15 == v7 )
        {
          *(_BYTE *)(v4 + v6 + 576) = 0;
        }
        else
        {
          v16 = 0;
          if ( v15 )
          {
            do
            {
              v17 = v15;
              if ( (_BYTE)v15 )
              {
                v18 = 0LL;
                for ( j = 0; j != 8; ++j )
                {
                  if ( _bittest64((const __int64 *)&v15, j) )
                  {
                    v18 += 1LL << (8 * (unsigned __int8)j);
                  }
                }
                *(_QWORD *)&v3 = v16;
                _InterlockedAdd64((volatile signed __int64 *)(v6 + 8LL * v16 + 576), -v18);
              }
              ++v16;
              v15 >>= 8;
            }
            while ( v17 >= 0x100 );
          }
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 14651) = 0;
    if ( (v3 & 1) != 0 )
    {
      __fastfail(0x21u);
    }
    *(_BYTE *)(a1 + 35) = v3 | 1;
    if ( (v3 & 0x10) == 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v6 + 8), ~v7);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 16), ~v7);
    *(_QWORD *)&v3 = ~v8;
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), ~v8);
    if ( (*(_BYTE *)(v6 + 184) & 2) != 0 )
    {
      if ( v7 == v8 )
      {
        *(_QWORD *)&v3 = v4 | 0x200;
        *(_BYTE *)((v4 | 0x200) + v6) = 1;
      }
      else
      {
        v28 = 0;
        if ( v8 )
        {
          do
          {
            v29 = v8;
            if ( (_BYTE)v8 )
            {
              v30 = 0LL;
              for ( k = 0; k != 8; ++k )
              {
                if ( _bittest64((const __int64 *)&v8, k) )
                {
                  v30 += 1LL << (8 * (unsigned __int8)k);
                }
              }
              *(_QWORD *)&v3 = v28;
              _InterlockedAdd64((volatile signed __int64 *)(v6 + 8LL * v28 + 512), v30);
            }
            ++v28;
            v8 >>= 8;
          }
          while ( v29 >= 0x100 );
        }
      }
    }
    if ( (*(_BYTE *)(v6 + 184) & 4) != 0 )
    {
      v23 = *(_QWORD *)(a1 + 36664);
      if ( v7 == v23 )
      {
        *(_BYTE *)(v4 + v6 + 576) = 1;
      }
      else
      {
        v24 = 0;
        if ( v23 )
        {
          do
          {
            v25 = v23;
            if ( (_BYTE)v23 )
            {
              v26 = 0LL;
              for ( m = 0; m != 8; ++m )
              {
                if ( _bittest64((const __int64 *)&v23, m) )
                {
                  v26 += 1LL << (8 * (unsigned __int8)m);
                }
              }
              *(_QWORD *)&v3 = v24;
              _InterlockedAdd64((volatile signed __int64 *)(v6 + 8LL * v24 + 576), v26);
            }
            ++v24;
            v23 >>= 8;
          }
          while ( v25 >= 0x100 );
        }
      }
    }
  }
  return v3;
}
