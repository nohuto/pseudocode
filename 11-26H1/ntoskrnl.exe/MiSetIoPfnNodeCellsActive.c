/*
 * XREFs of MiSetIoPfnNodeCellsActive
 * Callers:
 *     MiReferenceIoPages
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiFlushCachedIoPfnRange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiIoSpaceGetBounds
 *     MiIsPageInIoHugeRangeTransition
 *     MiSetIoPfnCacheAttribute
 */

__int64 __fastcall MiSetIoPfnNodeCellsActive(__int64 a1, __int64 a2, int a3)
{
  unsigned __int64 v5; // r12
  unsigned __int64 *v6; // rbx
  unsigned __int64 v7; // rdx
  __int64 v8; // rax
  _BYTE *v9; // rsi
  unsigned __int64 v10; // r15
  unsigned int v11; // edi
  unsigned __int64 v12; // rax
  bool v13; // cc
  __int64 v14; // rax
  int v15; // r8d
  __int64 v16; // r11
  unsigned __int64 v17; // r9
  int v18; // r10d
  unsigned __int64 v19; // rcx
  __int16 v20; // dx
  int v21; // r13d
  int v22; // eax
  int v23; // r10d
  char v25; // r10
  char v26; // cl
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rax
  int v32; // r13d
  unsigned __int64 *v33; // rcx
  int v34; // eax
  int v35; // [rsp+20h] [rbp-128h]
  char v37; // [rsp+28h] [rbp-120h]
  int v38; // [rsp+2Ch] [rbp-11Ch]
  int v39; // [rsp+30h] [rbp-118h]
  int v40; // [rsp+34h] [rbp-114h]
  __int64 v41; // [rsp+38h] [rbp-110h]
  _BYTE v42[48]; // [rsp+50h] [rbp-F8h] BYREF
  char v43; // [rsp+80h] [rbp-C8h] BYREF

  memset_0(v42, 0, 0xB0uLL);
  v5 = *(_QWORD *)(a1 + 32);
  v6 = 0LL;
  v7 = *(_QWORD *)(a1 + 40);
  v35 = *(_DWORD *)(a1 + 28);
  v39 = 3;
  v37 = 0;
  v8 = *(_QWORD *)(a2 + 24);
  v9 = 0LL;
  v10 = v5 - v8;
  v11 = 0;
  v12 = v8 + 512;
  if ( !v12 || (v13 = v7 <= v12, v14 = 512LL, v13) )
  {
    v14 = v7 - v5 + v10;
  }
  v41 = v14;
  v38 = 0;
  v40 = 0;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a2 + 172));
  v15 = a3;
  v16 = 0LL;
  if ( a3 )
  {
    --*(_DWORD *)(a2 + 32);
  }
LABEL_6:
  v17 = v41;
  v18 = 1;
  while ( v10 < v17 )
  {
    if ( v5 < *(_QWORD *)(a1 + 48) || v5 > *(_QWORD *)(a1 + 56) )
    {
      MiIoSpaceGetBounds(a1 + 48, v5);
      v17 = v41;
      v15 = a3;
    }
    if ( *(_DWORD *)(a1 + 24) != v18 || *(_DWORD *)(a1 + 68) == 3 )
    {
      v19 = v10 + *(_QWORD *)(a2 + 24);
      if ( v19 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v19 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        v11 = -1073741800;
        goto LABEL_22;
      }
      v20 = *(_WORD *)(a2 + 2 * v10 + 176);
      if ( v20 == -1 )
      {
        v11 = -1073741823;
LABEL_22:
        if ( v9 )
        {
          MiFlushCachedIoPfnRange((__int64)v9, ((char *)v6 - v9 - 48) >> 3);
        }
        goto LABEL_28;
      }
      v21 = (*(_DWORD *)(a2
                       + 4
                       * ((unsigned __int64)(2
                                           * (((unsigned int)v5 & ((unsigned int)(1LL << ((unsigned __int8)dword_140E2DAB8
                                                                                        - 12))
                                                                 - 1))
                                            - *(_DWORD *)(a2 + 24))) >> 5)
                       + 44) >> (2
                               * ((v5 & ((1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1)) - *(_BYTE *)(a2 + 24)))) & 3;
      if ( v20 )
      {
        goto LABEL_17;
      }
      v22 = *(_DWORD *)(a2 + 32);
      if ( !v22 )
      {
        v26 = v37;
        if ( !v15 )
        {
          v26 = 1;
        }
        v37 = v26;
      }
      v23 = v35;
      *(_DWORD *)(a2 + 32) = v22 + 1;
      if ( v21 == v35 )
      {
        goto LABEL_17;
      }
      if ( v35 == 1 )
      {
        *(_BYTE *)(a2 + 40) = 1;
      }
      if ( v21 != 3 )
      {
        if ( v38 == (_DWORD)v16 )
        {
          MiFlushEntireTbDueToAttributeChange();
          v23 = v35;
          v38 = 1;
        }
        if ( v21 == 1 )
        {
          v32 = v40;
          if ( !v40 )
          {
            _InterlockedAdd(&dword_140E362BC, 1u);
            if ( !v9 )
            {
              goto LABEL_52;
            }
            if ( v39 != v23 )
            {
              MiFlushCachedIoPfnRange((__int64)v9, ((char *)v6 - v9 - 48) >> 3);
LABEL_52:
              v23 = v35;
              v9 = v42;
              v6 = (unsigned __int64 *)&v43;
            }
            v33 = v6;
            *v6++ = v5;
            v39 = v23;
            if ( v33 == (unsigned __int64 *)(v9 + 168) )
            {
              v34 = MiFlushCachedIoPfnRange((__int64)v9, 16);
              v9 = 0LL;
              if ( v34 )
              {
                v32 = 1;
              }
              v23 = v35;
              v40 = v32;
            }
          }
        }
      }
      MiSetIoPfnCacheAttribute(v5, a2, v23);
      v16 = 0LL;
      LOBYTE(v21) = v25;
LABEL_17:
      *(_DWORD *)(a1 + 72) |= 1 << v21;
      ++*(_WORD *)(a2 + 2 * v10 + 176);
      if ( *(_QWORD *)(a1 + 80) == v16 )
      {
        *(_QWORD *)(a1 + 80) = a2;
      }
      v15 = a3;
      ++v10;
      ++v5;
      goto LABEL_6;
    }
    v27 = *(_QWORD *)(a1 + 56) - v5;
    *(_DWORD *)(a1 + 72) |= v18 << *(_DWORD *)(a1 + 64);
    v28 = v17 - v10;
    v29 = v17 - v10;
    v30 = v27 + 1;
    if ( v27 + 1 <= v17 - v10 )
    {
      v29 = v27 + 1;
    }
    v5 += v29;
    v31 = v27 + v10 + 1;
    v10 = v17;
    v15 = a3;
    if ( v30 <= v28 )
    {
      v10 = v31;
    }
  }
  if ( v37 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)a1 + 8LL));
    if ( MiIsPageInIoHugeRangeTransition(*(_QWORD *)(a2 + 24)) )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)a1 + 16LL));
    }
  }
  if ( v9 )
  {
    MiFlushCachedIoPfnRange((__int64)v9, ((char *)v6 - v9 - 48) >> 3);
  }
LABEL_28:
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a2 + 172));
  *(_QWORD *)(a1 + 32) = v5;
  return v11;
}
