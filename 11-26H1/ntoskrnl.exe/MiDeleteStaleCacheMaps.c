/*
 * XREFs of MiDeleteStaleCacheMaps
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeShouldYieldProcessor
 *     MiConvertIoPfnTreeLockExclusiveToShared
 *     MiDereferenceIoHugeRange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiFlushStaleCacheMap
 *     MiIoPfnTreeLockContended
 *     MiIsPageInHugePfn
 *     MiIsPageInIoHugeRangeTransition
 *     MiLockIoPfnTree
 *     MiUnlockIoPfnTree
 *     RtlAvlRemoveNode
 */

void __fastcall MiDeleteStaleCacheMaps(__int64 a1)
{
  __m128i si128; // xmm6
  int v2; // edi
  char v3; // r12
  __int64 v4; // rcx
  void *v5; // rax
  KIRQL v6; // r14
  int v7; // eax
  unsigned __int64 v8; // r13
  __int64 v9; // r15
  unsigned __int64 v10; // rax
  _QWORD *v11; // rbx
  PVOID v12; // rcx
  unsigned __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  __int64 v16; // rsi
  _QWORD *v17; // rax
  bool v18; // zf
  __int64 v19; // rax
  int IsPageInHugePfn; // eax
  unsigned __int8 v21; // dl
  int v22; // edi
  int v23; // ecx
  int v24; // eax
  int v25; // ecx
  char v26; // di
  signed __int64 v27; // rcx
  _QWORD *v28; // rax
  unsigned __int64 v29; // rcx
  char v30; // dl
  char v31; // cl
  __int64 i; // rdx
  PVOID v33; // rax
  __int64 v34; // rcx
  unsigned __int64 *v35; // rbx
  _QWORD *v36; // rcx
  PVOID *v37; // rax
  int j; // ecx
  __int64 v39; // rdx
  signed __int32 v40[8]; // [rsp+8h] [rbp-79h] BYREF
  int v41; // [rsp+28h] [rbp-59h]
  int v42; // [rsp+2Ch] [rbp-55h]
  int v43; // [rsp+30h] [rbp-51h]
  __m128i v44; // [rsp+38h] [rbp-49h]
  PVOID P[7]; // [rsp+48h] [rbp-39h] BYREF
  char v47; // [rsp+F0h] [rbp+6Fh]
  int v48; // [rsp+F8h] [rbp+77h]
  int v49; // [rsp+100h] [rbp+7Fh]

  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
LABEL_2:
  v2 = 0;
  P[1] = P;
  v3 = 0;
  v49 = 0;
  v44 = si128;
  P[0] = P;
  v4 = 0LL;
  v42 = 0;
  v47 = 0;
  LOBYTE(v41) = 0;
  v48 = 0;
  do
  {
    v5 = (void *)*((_QWORD *)&MiState + 8 * v4 + 4892);
    P[v4 + 5] = v5;
    P[v4++ + 2] = v5;
  }
  while ( v4 != 2 );
  v6 = MiLockIoPfnTree(1);
  v7 = 0;
  v43 = 0;
  do
  {
    v8 = (unsigned __int64)(unsigned int)v7 << 6;
    v9 = (unsigned int)v7;
LABEL_6:
    while ( 1 )
    {
      v10 = *(_QWORD *)((char *)&MiState + v8 + 39128);
      if ( !v10 )
      {
        break;
      }
      if ( v44.m128i_i64[v9] > v10 )
      {
        v44.m128i_i64[v9] = v10;
      }
      if ( *(_QWORD *)((char *)&MiState + v8 + 39112) < 0x400uLL && !*(_QWORD *)((char *)&MiState + v8 + 39120) )
      {
        break;
      }
      v11 = *(_QWORD **)((char *)&MiState + v8 + 39104);
      v12 = P[v9 + 2];
      if ( v11 )
      {
        while ( 1 )
        {
          v13 = v11[3];
          if ( (unsigned __int64)v12 < v13 )
          {
            v14 = (_QWORD *)*v11;
          }
          else
          {
            if ( (unsigned __int64)v12 < v13 + 512 )
            {
              goto LABEL_18;
            }
            v14 = (_QWORD *)v11[1];
          }
          if ( !v14 )
          {
            break;
          }
          v11 = v14;
        }
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_18:
            if ( !v11 )
            {
              goto LABEL_69;
            }
            v15 = (_QWORD *)v11[1];
            if ( v15 )
            {
              while ( *v15 )
              {
                v15 = (_QWORD *)*v15;
              }
            }
            else
            {
              v16 = v11[2];
              v17 = v11;
              while ( 1 )
              {
                v15 = (_QWORD *)(v16 & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !v15 || (_QWORD *)*v15 == v17 )
                {
                  break;
                }
                v17 = v15;
                v16 = v15[2];
              }
            }
            if ( v2 )
            {
              v18 = v2-- == 1;
              v49 = v2;
              if ( v18 )
              {
                MiConvertIoPfnTreeLockExclusiveToShared();
                v3 = 0;
              }
            }
            v19 = v11[3];
            if ( !*((_DWORD *)v11 + 8) )
            {
              break;
            }
            v18 = v44.m128i_i64[v9]-- == 1;
            P[v9 + 2] = (PVOID)(v19 + 512);
            if ( v18 )
            {
              goto LABEL_72;
            }
            if ( (++v48 & 0xF) == 0 && (MiIoPfnTreeLockContended(v3) || v6 != 17 && KeShouldYieldProcessor()) )
            {
              if ( v3 )
              {
                v3 = 0;
                v2 = 0;
                v49 = 0;
                v30 = 2;
              }
              else
              {
                v30 = 1;
              }
              MiUnlockIoPfnTree(v6, v30);
              v31 = 1;
              goto LABEL_65;
            }
            v11 = v15;
          }
          if ( !v3 )
          {
            break;
          }
          ++v48;
          IsPageInHugePfn = MiIsPageInHugePfn(v11[3]);
          v22 = IsPageInHugePfn;
          if ( !v47 && !IsPageInHugePfn )
          {
            MiFlushEntireTbDueToAttributeChange();
            v21 = v22 + 1;
            v47 = v22 + 1;
          }
          if ( (_BYTE)v41
            || v22
            || !*((_BYTE *)v11 + 40)
            || (v23 = *((_DWORD *)v11 + 9), (unsigned int)(v42 - v23) > 2)
            || ((unsigned __int8)v23 & v21) == 0 && (unsigned int)(v42 - v23) >= 2 )
          {
            v26 = v48;
          }
          else
          {
            v24 = MiFlushStaleCacheMap((__int64)v11);
            v25 = (unsigned __int8)v41;
            if ( v24 )
            {
              v25 = 1;
            }
            v26 = 0;
            v48 = 0;
            v41 = v25;
          }
          RtlAvlRemoveNode((struct _LIST_ENTRY *)((char *)&MiState + v8 + 39104), (__int64)v11);
          if ( MiIsPageInIoHugeRangeTransition(v11[3]) )
          {
            _InterlockedDecrement64((volatile signed __int64 *)((char *)&MiState + v8 + 39120));
          }
          v27 = _InterlockedExchangeAdd64(
                  (volatile signed __int64 *)((char *)&MiState + v8 + 39112),
                  0xFFFFFFFFFFFFFFFFuLL);
          _InterlockedDecrement64((volatile signed __int64 *)((char *)&MiState + v8 + 39128));
          v28 = P[0];
          v29 = v27 - 1;
          if ( *((PVOID **)P[0] + 1) != P )
          {
LABEL_87:
            __fastfail(3u);
          }
          *v11 = P[0];
          v11[1] = P;
          v28[1] = v11;
          P[0] = v11;
          P[v9 + 2] = (PVOID)(v11[3] + 512LL);
          if ( v29 <= 0x300 || (v18 = v44.m128i_i64[v9] == 1, --v44.m128i_i64[v9], v18) )
          {
            v2 = v49;
            goto LABEL_72;
          }
          if ( (v26 & 0xF) == 0 && (MiIoPfnTreeLockContended(v3) || v6 != 17 && KeShouldYieldProcessor()) )
          {
            MiUnlockIoPfnTree(v6, 2);
            v3 = 0;
            v2 = 0;
            v49 = 0;
            v31 = 1;
LABEL_65:
            MiLockIoPfnTree(v31);
            goto LABEL_6;
          }
          v2 = v49;
          v11 = v15;
        }
        P[v9 + 2] = (PVOID)v19;
        MiUnlockIoPfnTree(v6, 1);
        v2 = 64;
        v3 = 1;
        v49 = 64;
        _InterlockedOr(v40, 0);
        v31 = 2;
        v42 = KiCacheFlushTimeStamp;
        LOBYTE(v41) = 0;
        v47 = 0;
        goto LABEL_65;
      }
LABEL_69:
      if ( !P[v9 + 5] )
      {
        break;
      }
      P[v9 + 2] = 0LL;
      P[v9 + 5] = 0LL;
    }
LABEL_72:
    v7 = v43 + 1;
    v43 = v7;
  }
  while ( v7 < 2 );
  MiUnlockIoPfnTree(v6, (v3 != 0) + 1);
  for ( i = 0LL; i != 2; ++i )
  {
    v33 = P[i + 2];
    v34 = i << 6;
    *(_QWORD *)((char *)&MiState + v34 + 39136) = v33;
  }
  while ( 1 )
  {
    v35 = (unsigned __int64 *)P[0];
    if ( P[0] == P )
    {
      break;
    }
    v36 = *(_QWORD **)P[0];
    if ( *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0] )
    {
      goto LABEL_87;
    }
    v37 = (PVOID *)*((_QWORD *)P[0] + 1);
    if ( *v37 != P[0] )
    {
      goto LABEL_87;
    }
    *v37 = v36;
    v36[1] = v37;
    MiDereferenceIoHugeRange(v35[3]);
    ExFreePoolWithTag(v35, 0);
  }
  ExAcquireSpinLockExclusive(&dword_140E36290);
  for ( j = 0; j < 2; ++j )
  {
    v39 = (__int64)j << 6;
    if ( *(_QWORD *)((char *)&MiState + v39 + 39112) >= 0x400uLL || *(_QWORD *)((char *)&MiState + v39 + 39120) )
    {
      if ( v6 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36290);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E36290, v6);
      }
      goto LABEL_2;
    }
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36290);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E36290, v6);
  }
}
