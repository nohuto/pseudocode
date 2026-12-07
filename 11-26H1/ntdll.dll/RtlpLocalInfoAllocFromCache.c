/*
 * XREFs of RtlpLocalInfoAllocFromCache
 * Callers:
 *     RtlpLowFragHeapFlushCaches
 * Callees:
 *     InterlockedPushListSList
 *     RtlGetCurrentServiceSessionId
 *     RtlpAffinitizeSegmentInfoForBucket
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlpIsSubSegmentReuseable
 *     RtlpLfhIncrementDataSlot
 *     RtlpLogHeapAffinityManagerEnable
 *     RtlpLogHeapFailure
 *     RtlpLogHeapReuseThresholdActivate
 *     RtlpLogHeapSubSegmentActivate
 *     RtlpSetSegmentInfo
 */

unsigned __int64 __fastcall RtlpLocalInfoAllocFromCache(volatile __int64 *a1, char a2)
{
  __int64 v2; // r12
  _SLIST_ENTRY *v3; // r15
  __int64 v4; // rdi
  __int64 v5; // rbp
  unsigned int v6; // r8d
  unsigned int i; // edx
  signed __int32 v8; // ebx
  __int64 v9; // r14
  unsigned __int64 v10; // rsi
  int v11; // r9d
  unsigned __int64 v12; // rdx
  __int64 v13; // r10
  _QWORD *v14; // r8
  unsigned int v15; // r9d
  __int64 v18; // rax
  int v21; // edx
  unsigned int v22; // ebp
  unsigned __int64 v23; // r8
  _SLIST_ENTRY *v24; // rdi
  volatile signed __int64 *v25; // rsi
  unsigned int v26; // ebp
  __int64 j; // rbx
  __int64 v28; // rdx
  _SLIST_HEADER *v29; // r14
  PSLIST_ENTRY v30; // rax
  __int64 v31; // rbx
  __int128 *Next; // rcx
  int v33; // r14d
  signed __int64 v34; // rbx
  _SLIST_HEADER *v35; // rbp
  PSLIST_ENTRY v36; // rsi
  signed __int32 v37; // eax
  __int128 **v38; // r8
  _DWORD *v39; // rcx
  _BYTE *v40; // rcx
  char v41; // dl
  _DWORD *v42; // rcx
  _BYTE *v43; // rcx
  _DWORD *v44; // rcx
  _BYTE *v45; // rcx
  signed __int32 v46; // eax
  __int128 **v47; // r9
  unsigned int k; // r8d
  __int64 v49; // rax
  __int128 *v50; // rdx
  __int128 **v51; // rcx
  __int128 *v52; // rcx
  _SLIST_ENTRY *v53; // rdx
  char v54; // r10
  _DWORD *SharedData; // rcx
  _BYTE *v56; // rcx
  _DWORD *v57; // rcx
  _BYTE *v58; // rcx
  _QWORD *v59; // r11
  unsigned int v60; // edx
  __int64 v61; // rax
  _QWORD *p_Next; // rbp
  __int128 *v64; // rcx
  __int64 v65; // rbx
  char *v66; // rcx
  __int64 v67; // rax
  signed __int32 v68; // eax
  __int128 **v69; // r9
  unsigned int m; // r8d
  __int64 v71; // rax
  signed __int64 v72; // rdx
  __int128 **v73; // rcx
  __int128 *v74; // rcx
  PSLIST_ENTRY v75; // rax
  __int128 *v76; // rcx
  __int64 v79; // [rsp+80h] [rbp+18h]

  v2 = (__int64)a1;
  v3 = 0LL;
LABEL_2:
  v4 = *(_QWORD *)(v2 + 8);
  if ( !v4 )
  {
    goto LABEL_25;
  }
  v5 = *(_QWORD *)(*(_QWORD *)v2 + 24LL);
  if ( (HIWORD(*(_DWORD *)(v4 + 32)) & 0x8000u) != 0 )
  {
    v65 = *(unsigned __int16 *)(v2 + 172);
    LODWORD(v3) = 1;
    if ( (*(_BYTE *)(v5 + 4 * v65 + 679) & 1) == 0
      && (int)RtlpAffinitizeSegmentInfoForBucket(
                *(_QWORD *)(*(_QWORD *)v2 + 24LL),
                *(unsigned __int8 *)(v5 + 4 * v65 + 678)) >= 0 )
    {
      *(_BYTE *)(v5 + 4 * v65 + 679) |= 1u;
      v66 = RtlGetCurrentServiceSessionId()
          ? (char *)NtCurrentPeb()->SharedData + 550
          : (_BYTE *)(&SharedUserData + 896);
      if ( *v66 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        RtlpLogHeapAffinityManagerEnable(*(_QWORD *)(v5 + 24), *(unsigned __int8 *)(v5 + 4 * v65 + 678));
      }
    }
  }
  v6 = 0;
  if ( SharedUserData.UnparkedProcessorCount > 1u )
  {
    v6 = 100;
  }
  for ( i = 0; ; ++i )
  {
    if ( i > v6 )
    {
      goto LABEL_85;
    }
    v8 = *(_DWORD *)(v4 + 32);
    if ( v8 >= 0 )
    {
      if ( !(_WORD)v8 )
      {
        goto LABEL_85;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 32), v8 | 0x80000000, v8) == v8 )
      {
        break;
      }
    }
  }
  if ( v8 == -1 )
  {
    goto LABEL_85;
  }
  v9 = *(_QWORD *)(v4 + 8);
  if ( v9 && *(_QWORD *)v4 == v2 && (_WORD)v8 )
  {
    v10 = (unsigned __int8)RtlpSearchWidth[*(unsigned __int16 *)(v2 + 172)];
    v11 = *((unsigned __int8 *)RtlpLowFragHeapRandomData + (unsigned int)RtlpLfhIncrementDataSlot());
    v12 = *(_QWORD *)(v9 + 32);
    v13 = *(_QWORD *)(v9 + 40);
    if ( v12 >= 0x40 )
    {
      v59 = (_QWORD *)(v13 + 8 * ((v12 - 1) >> 6));
      v14 = (_QWORD *)(v13 + 8 * ((unsigned __int64)(unsigned int)(v8 >> 16) >> 6));
      do
      {
        if ( *v14 != -1LL )
        {
          break;
        }
        if ( v14 == v59 )
        {
          v14 = *(_QWORD **)(v9 + 40);
        }
        else
        {
          ++v14;
        }
      }
      while ( v14 != (_QWORD *)(v13 + 8 * ((unsigned __int64)(unsigned int)(v8 >> 16) >> 6)) );
      if ( v14 == v59 )
      {
        v60 = v12 & 0x3F;
        if ( v60 )
        {
          if ( v60 < v10 )
          {
            LODWORD(v10) = *(_DWORD *)(v9 + 32) & 0x3F;
          }
        }
      }
    }
    else
    {
      v14 = *(_QWORD **)(v9 + 40);
      if ( v12 < v10 )
      {
        LODWORD(v10) = *(_QWORD *)(v9 + 32);
      }
    }
    v15 = (unsigned int)(v10 * v11) >> 8;
    if ( (unsigned int)v10 >= 0x40 )
    {
      v18 = -1LL;
    }
    else
    {
      _RAX = ~*v14;
      __asm { tzcnt   rdx, rax }
      LOBYTE(v15) = _RDX + v15;
      v18 = ((1LL << v10) - 1) << _RDX;
    }
    _RAX = ~__ROR8__(*v14 | ~v18, v15);
    __asm { tzcnt   rax, rax }
    LODWORD(_RAX) = ((_BYTE)v15 + (_BYTE)_RAX) & 0x3F;
    *v14 |= 1LL << _RAX;
    v21 = ((unsigned int)(((__int64)v14 - *(_QWORD *)(v9 + 40)) >> 3) << 6) + _RAX;
    *(_DWORD *)(v4 + 32) = (v21 << 16) | ((unsigned __int16)v8 - 1);
    v22 = RtlpLFHKey ^ *(_DWORD *)(v9 + 24) ^ v9 ^ v5;
    v23 = v9 + v21 * HIWORD(v22) + (unsigned __int16)v22;
    if ( (*(_BYTE *)(v23 + 15) & 0x3F) == 0 )
    {
      goto LABEL_22;
    }
    RtlpLogHeapFailure(15, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 24LL) + 24LL), v23, 0LL, 0LL, 0LL);
LABEL_85:
    v23 = 0LL;
    goto LABEL_22;
  }
  *(_DWORD *)(v4 + 32) = v8;
  v23 = 0LL;
LABEL_22:
  if ( (_DWORD)v3 && (unsigned int)(HIDWORD(RtlpAffinityState[0]) + 1) < LODWORD(RtlpAffinityState[0]) )
  {
    _InterlockedCompareExchange(
      (_DWORD *)RtlpAffinityState + 1,
      2 * (HIDWORD(RtlpAffinityState[0]) + 1) - 1,
      SHIDWORD(RtlpAffinityState[0]));
  }
  if ( v23 )
  {
    return v23;
  }
  v3 = 0LL;
LABEL_25:
  v79 = *(_QWORD *)v2;
LABEL_26:
  v24 = 0LL;
  while ( 2 )
  {
    v25 = 0LL;
    v26 = 0;
    for ( j = 0LL; j != 16; ++j )
    {
      v28 = *(_QWORD *)(v2 + 8 * j + 16);
      if ( v28 && *(unsigned __int16 *)(v28 + 32) > v26 )
      {
        if ( (RtlpLowFragHeapGlobalFlags & 4) != 0
          || (v61 = *(unsigned __int16 *)(v2 + 172), (unsigned int)v61 > 0x70)
          || *(_DWORD *)(v2 + 160) < 16 * (unsigned int)(unsigned __int16)RtlpBucketSizeIndexReuseThreshold[v61]
          || (v54 = 1, (unsigned int)(*(_WORD *)(v28 + 40) >> 2) <= *(_WORD *)(v28 + 32)) )
        {
          v54 = 0;
        }
        SharedData = NtCurrentPeb()->SharedData;
        if ( SharedData && *SharedData )
        {
          v56 = (char *)NtCurrentPeb()->SharedData + 560;
        }
        else
        {
          v56 = (_BYTE *)(&SharedUserData + 906);
        }
        if ( !*v56 )
        {
          v57 = NtCurrentPeb()->SharedData;
          if ( v57 && *v57 )
          {
            v58 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v58 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( !*v58 || (NtCurrentPeb()->TracingFlags & 1) == 0 )
          {
            if ( v54 )
            {
              continue;
            }
LABEL_83:
            v24 = *(_SLIST_ENTRY **)(v2 + 8 * j + 16);
            v25 = (volatile signed __int64 *)(v2 + 8 * j + 16);
            v26 = *(unsigned __int16 *)(v28 + 32);
            continue;
          }
        }
        if ( !v54 )
        {
          goto LABEL_83;
        }
        RtlpLogHeapReuseThresholdActivate(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 24LL) + 24LL),
          *(_QWORD *)(v28 + 8),
          *(unsigned __int16 *)(v2 + 172));
      }
    }
    if ( v25 )
    {
      v29 = (_SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(v79 + 24) + 8LL * *(unsigned __int16 *)(v2 + 172) + 1192) + 144LL);
      while ( 1 )
      {
        v30 = RtlpInterlockedPopEntrySList(v29);
        v31 = (__int64)v30;
        if ( !v30 )
        {
          break;
        }
        p_Next = &v30->Next;
        v31 = (__int64)&v30[-3];
        if ( (*((_DWORD *)&v30[-1].Next + 3) & 1) != 0 )
        {
          if ( !(unsigned int)RtlpSetSegmentInfo(v31, (volatile signed __int64 *)v2) )
          {
            RtlpInterlockedPushEntrySList((__int128 *)v29, p_Next);
            v31 = 0LL;
          }
          break;
        }
        _m_prefetchw((char *)&v30[-1].Next + 12);
        if ( _InterlockedAnd((volatile signed __int32 *)&v30[-1].Next + 3, 0xFFFFFFFD) == 2 )
        {
          v64 = **(__int128 ***)v31;
          *(_QWORD *)v31 = 0LL;
          RtlpInterlockedPushEntrySList(v64, v30);
        }
      }
      if ( v24 != (_SLIST_ENTRY *)_InterlockedCompareExchange64(v25, v31, (signed __int64)v24) )
      {
        if ( v31 )
        {
          RtlpInterlockedPushEntrySList((__int128 *)v29, (_QWORD *)(v31 + 48));
        }
        continue;
      }
      if ( !v31 )
      {
        *(_WORD *)(v2 + 174) = (unsigned __int8)(((__int64)v25 - v2 - 16) >> 3);
      }
      if ( v24 )
      {
        _m_prefetchw((char *)&v24[2].Next + 12);
        if ( _InterlockedAnd((volatile signed __int32 *)&v24[2].Next + 3, 0xFFFFFFFD) == 2 )
        {
          Next = (__int128 *)v24->Next->Next;
          v24->Next = 0LL;
          RtlpInterlockedPushEntrySList(Next, &v24[3].Next);
          goto LABEL_26;
        }
LABEL_44:
        *((_BYTE *)&v24[2].Next + 11) = a2;
        v2 = (__int64)a1;
        do
        {
          v37 = *((_DWORD *)&v24[2].Next + 3);
          if ( !v37 || (v37 & 6) != 0 )
          {
            goto LABEL_2;
          }
        }
        while ( v37 != _InterlockedCompareExchange((volatile signed __int32 *)&v24[2].Next + 3, v37 | 6, v37) );
        v38 = (__int128 **)v24->Next;
        if ( (volatile __int64 *)v24->Next == a1 )
        {
          v39 = NtCurrentPeb()->SharedData;
          if ( v39 && *v39 )
          {
            v40 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v40 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( *v40 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
          {
            RtlpLogHeapSubSegmentActivate(*(_QWORD *)(*(_QWORD *)(*a1 + 24) + 24LL), *((_QWORD *)&v24->Next + 1));
          }
          v24 = (_SLIST_ENTRY *)_InterlockedExchange64(a1 + 1, (__int64)v24);
          if ( !v24 )
          {
            goto LABEL_2;
          }
          _m_prefetchw((char *)&v24[2].Next + 12);
          if ( _InterlockedAnd((volatile signed __int32 *)&v24[2].Next + 3, 0xFFFFFFF9) != 6 )
          {
            if ( LOWORD(v24[2].Next) )
            {
              if ( (RtlpLowFragHeapGlobalFlags & 4) != 0
                || (v67 = *((unsigned __int16 *)a1 + 86), (unsigned int)v67 > 0x70)
                || *((_DWORD *)a1 + 40) < 16 * (unsigned int)(unsigned __int16)RtlpBucketSizeIndexReuseThreshold[v67]
                || (v41 = 1, (unsigned int)(*((_WORD *)&v24[2].Next + 4) >> 2) <= LOWORD(v24[2].Next)) )
              {
                v41 = 0;
              }
              v42 = NtCurrentPeb()->SharedData;
              if ( v42 && *v42 )
              {
                v43 = (char *)NtCurrentPeb()->SharedData + 560;
              }
              else
              {
                v43 = (_BYTE *)(&SharedUserData + 906);
              }
              if ( *v43
                || ((v44 = NtCurrentPeb()->SharedData) == 0LL || !*v44
                  ? (v45 = (_BYTE *)(&SharedUserData + 896))
                  : (v45 = (char *)NtCurrentPeb()->SharedData + 550),
                    *v45 && (NtCurrentPeb()->TracingFlags & 1) != 0) )
              {
                if ( !v41 )
                {
                  goto LABEL_64;
                }
                RtlpLogHeapReuseThresholdActivate(
                  *(_QWORD *)(*(_QWORD *)(*a1 + 24) + 24LL),
                  *((_QWORD *)&v24->Next + 1),
                  *((unsigned __int16 *)a1 + 86));
              }
              else if ( !v41 )
              {
LABEL_64:
                while ( 1 )
                {
                  v46 = *((_DWORD *)&v24[2].Next + 3);
                  if ( !v46 || (v46 & 2) != 0 )
                  {
                    break;
                  }
                  if ( v46 == _InterlockedCompareExchange((volatile signed __int32 *)&v24[2].Next + 3, v46 | 2, v46) )
                  {
                    v47 = (__int128 **)v24->Next;
                    for ( k = 0; k < 0x10; ++k )
                    {
                      v49 = ((_BYTE)k + (unsigned __int8)*((_WORD *)v47 + 87)) & 0xF;
                      v50 = v47[v49 + 2];
                      v51 = &v47[v49];
                      if ( v50 )
                      {
                        if ( (*((_DWORD *)v50 + 11) & 1) == 0
                          && v50 == (__int128 *)_InterlockedCompareExchange64(
                                                  (volatile signed __int64 *)v51 + 2,
                                                  (signed __int64)v24,
                                                  (signed __int64)v50) )
                        {
                          _m_prefetchw((char *)v50 + 44);
                          if ( _InterlockedAnd((volatile signed __int32 *)v50 + 11, 0xFFFFFFFD) != 2 )
                          {
                            goto LABEL_2;
                          }
                          v52 = **(__int128 ***)v50;
                          *(_QWORD *)v50 = 0LL;
                          v53 = (_SLIST_ENTRY *)(v50 + 3);
                          goto LABEL_159;
                        }
                      }
                      else if ( !_InterlockedCompareExchange64(
                                   (volatile signed __int64 *)v51 + 2,
                                   (signed __int64)v24,
                                   0LL) )
                      {
                        goto LABEL_2;
                      }
                    }
                    goto LABEL_155;
                  }
                }
              }
            }
            goto LABEL_2;
          }
        }
        else
        {
          _m_prefetchw((char *)&v24[2].Next + 12);
          if ( _InterlockedAnd((volatile signed __int32 *)&v24[2].Next + 3, 0xFFFFFFF9) != 6 )
          {
            if ( !RtlpIsSubSegmentReuseable((__int64)v38, (__int64)v24) )
            {
              goto LABEL_2;
            }
            do
            {
              v68 = *((_DWORD *)&v24[2].Next + 3);
              if ( !v68 || (v68 & 2) != 0 )
              {
                goto LABEL_2;
              }
            }
            while ( v68 != _InterlockedCompareExchange((volatile signed __int32 *)&v24[2].Next + 3, v68 | 2, v68) );
            v69 = (__int128 **)v24->Next;
            for ( m = 0; ; ++m )
            {
              if ( m >= 0x10 )
              {
LABEL_155:
                RtlpInterlockedPushEntrySList(
                  (__int128 *)(*(_QWORD *)(*((_QWORD *)&v24->Next->Next[1].Next + 1)
                                         + 8LL * *((unsigned __int16 *)&v24->Next[10].Next + 6)
                                         + 1192)
                             + 144LL),
                  &v24[3].Next);
                goto LABEL_2;
              }
              v71 = ((_BYTE)m + (unsigned __int8)*((_WORD *)v69 + 87)) & 0xF;
              v72 = (signed __int64)v69[v71 + 2];
              v73 = &v69[v71];
              if ( v72 )
              {
                if ( (*(_DWORD *)(v72 + 44) & 1) == 0
                  && v72 == _InterlockedCompareExchange64((volatile signed __int64 *)v73 + 2, (signed __int64)v24, v72) )
                {
                  _m_prefetchw((const void *)(v72 + 44));
                  if ( _InterlockedAnd((volatile signed __int32 *)(v72 + 44), 0xFFFFFFFD) == 2 )
                  {
                    v74 = **(__int128 ***)v72;
                    *(_QWORD *)v72 = 0LL;
                    RtlpInterlockedPushEntrySList(v74, (_QWORD *)(v72 + 48));
                  }
                  goto LABEL_2;
                }
              }
              else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v73 + 2, (signed __int64)v24, 0LL) )
              {
                goto LABEL_2;
              }
            }
          }
        }
        v53 = v24 + 3;
        v52 = (__int128 *)v24->Next->Next;
        v24->Next = 0LL;
LABEL_159:
        RtlpInterlockedPushEntrySList(v52, v53);
        goto LABEL_2;
      }
    }
    else
    {
      v24 = 0LL;
    }
    break;
  }
  v33 = 0;
  v34 = 0LL;
  v35 = (_SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(v79 + 24) + 8LL * *(unsigned __int16 *)(v2 + 172) + 1192) + 144LL);
  v36 = RtlpInterlockedPopEntrySList(v35);
  if ( !v36 )
  {
    goto LABEL_42;
  }
  while ( 2 )
  {
    v24 = v36 - 3;
    if ( (*((_DWORD *)&v36[-1].Next + 3) & 1) == 0 )
    {
      _m_prefetchw((char *)&v36[-1].Next + 12);
      if ( _InterlockedAnd((volatile signed __int32 *)&v36[-1].Next + 3, 0xFFFFFFFD) != 2 )
      {
        goto LABEL_174;
      }
      goto LABEL_177;
    }
    if ( !(unsigned int)RtlpSetSegmentInfo((__int64)&v36[-3], (volatile signed __int64 *)v2) )
    {
      v36->Next = (_SLIST_ENTRY *)v34;
      v75 = v36;
      v34 = (signed __int64)v36;
      if ( v33 )
      {
        v75 = v3;
      }
      ++v33;
      v3 = v75;
      goto LABEL_174;
    }
    _m_prefetchw((char *)&v36[-1].Next + 12);
    if ( _InterlockedAnd((volatile signed __int32 *)&v36[-1].Next + 3, 0xFFFFFFFD) == 2 )
    {
LABEL_177:
      v76 = (__int128 *)v24->Next->Next;
      v24->Next = 0LL;
      RtlpInterlockedPushEntrySList(v76, v36);
      goto LABEL_174;
    }
    if ( RtlpIsSubSegmentReuseable(v2, (__int64)&v36[-3]) )
    {
      break;
    }
LABEL_174:
    v24 = 0LL;
    v36 = RtlpInterlockedPopEntrySList(v35);
    if ( v36 )
    {
      continue;
    }
    break;
  }
  if ( v33 )
  {
    InterlockedPushListSList(v35, v34, v3, v33);
  }
LABEL_42:
  if ( v24 )
  {
    v3 = 0LL;
    goto LABEL_44;
  }
  return 0LL;
}
