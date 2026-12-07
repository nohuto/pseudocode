/*
 * XREFs of RtlpLowFragHeapFlushCaches
 * Callers:
 *     RtlpFlushHeap
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpFreeUserBlock
 *     RtlpFreeUserBlockToHeap
 *     RtlpGetHeapProtection
 *     RtlpGetReservedBlockSize
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpIsSubSegmentReuseable
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 *     RtlpLogHeapSubSegmentAllocCached
 *     RtlpLogHeapSubSegmentFree
 *     ZwProtectVirtualMemory
 */

char __fastcall RtlpLowFragHeapFlushCaches(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r15
  unsigned int v4; // r12d
  __int64 v5; // rbx
  __int64 v6; // rbx
  int v7; // r14d
  struct _PEB *v8; // rax
  struct _PEB *v9; // rsi
  __int64 v10; // rdi
  struct _PEB *v11; // r8
  __int64 v12; // r15
  int v13; // ebp
  unsigned __int64 v14; // rdx
  __int64 v15; // r12
  _BYTE *v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rsi
  int v19; // eax
  _QWORD **v20; // rdi
  _QWORD *v21; // r14
  unsigned int v22; // ebp
  __int64 v23; // rbx
  unsigned int v24; // ecx
  _BYTE *v25; // rcx
  unsigned int i; // edx
  signed __int32 v27; // ebx
  __int128 *v28; // rcx
  int v29; // esi
  __int128 **v30; // r8
  unsigned int v31; // ebp
  signed __int32 v32; // eax
  unsigned __int16 *v33; // r8
  unsigned int j; // r9d
  __int64 v35; // rcx
  _QWORD **v36; // rdx
  __int128 *v37; // rcx
  _QWORD *v38; // rdx
  unsigned int v39; // r9d
  unsigned int v40; // edx
  __int64 *v41; // rsi
  volatile signed __int32 *v42; // rbx
  signed __int32 v43; // eax
  unsigned int k; // r9d
  __int64 v45; // rax
  __int64 v46; // rsi
  __int64 v47; // rbx
  __int64 v48; // rax
  unsigned __int16 ReservedBlockSize; // ax
  __int64 v50; // rcx
  ULONG HeapProtection; // eax
  int v52; // r8d
  signed __int64 v53; // rcx
  __int128 *v54; // rcx
  _QWORD *v55; // rdx
  _QWORD *v56; // rax
  unsigned int v57; // edx
  __int64 v58; // rcx
  __int128 *v59; // rdx
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-68h] BYREF
  signed __int64 v62; // [rsp+38h] [rbp-60h]
  PVOID BaseAddress; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v64; // [rsp+A0h] [rbp+8h]
  __int64 v65; // [rsp+A0h] [rbp+8h]
  __int64 OldProtection; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v67; // [rsp+B0h] [rbp+18h]
  __int64 v68; // [rsp+B8h] [rbp+20h]

  v2 = 0LL;
  v67 = 0LL;
  v3 = 0LL;
  v68 = 0LL;
  do
  {
    if ( (*(_BYTE *)(a1 + 4 * v2 + 679) & 1) != 0 )
    {
      v19 = RtlpAffinityState[0];
      if ( (*(_BYTE *)(a1 + 672) & 1) != 0 )
      {
        v19 = 1;
      }
      v64 = v19;
      if ( !v19 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      v64 = 1;
    }
    v4 = 0;
    do
    {
      if ( v4 )
      {
        v5 = *(_QWORD *)(a1 + 8 * v2 + 2224) + 192LL * v4 - 192;
      }
      else
      {
        v5 = *(_QWORD *)(a1 + 8 * v2 + 1192);
      }
      if ( v5 && *(_DWORD *)(v5 + 164) == 1 )
      {
        v17 = RtlpLocalInfoAllocFromCache((volatile __int64 *)v5, v4);
        v18 = v17;
        if ( v17 )
        {
          *(_DWORD *)(*(_QWORD *)v5 + 36LL) = 0;
          if ( *(_WORD *)(a1 + 24) ^ (unsigned __int16)(RtlpLFHKey ^ *(_WORD *)(v17 + 8) ^ (v17 >> 4))
            || (v20 = *(_QWORD ***)(v17
                                  - ((unsigned __int64)(*(_DWORD *)(a1 + 24) ^ (unsigned int)RtlpLFHKey ^ *(_DWORD *)(v17 + 8) ^ (unsigned int)(v17 >> 4)) >> 12))) == 0LL )
          {
            RtlpLogHeapFailure(3, *(_QWORD *)(a1 + 24), v17, 0LL, 0LL, 0LL);
          }
          else
          {
            _m_prefetchw(v20);
            v21 = v20[1];
            v22 = (unsigned __int16)(*(_DWORD *)(v17 + 12) >> 8);
            v23 = *(_QWORD *)(**v20 + 24LL);
            v24 = (unsigned int)v21 ^ v23 ^ *((_DWORD *)v21 + 6) ^ RtlpLFHKey;
            if ( (_QWORD *)((char *)v21 + v22 * HIWORD(v24) + (unsigned __int16)v24) == (_QWORD *)v17 )
            {
              if ( RtlGetCurrentServiceSessionId() )
              {
                v25 = (char *)NtCurrentPeb()->SharedData + 550;
              }
              else
              {
                v25 = (_BYTE *)(&SharedUserData + 896);
              }
              if ( *v25 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
              {
                RtlpLogHeapFreeEvent(*(_QWORD *)(v23 + 24), v18 + 16, 2);
              }
              for ( i = 0; i <= (SharedUserData.UnparkedProcessorCount > 1u ? 0x64 : 0); ++i )
              {
                v27 = *((_DWORD *)v20 + 8);
                if ( v27 >= 0
                  && _InterlockedCompareExchange((volatile signed __int32 *)v20 + 8, v27 | 0x80000000, v27) == v27 )
                {
                  goto LABEL_45;
                }
              }
              v27 = -1;
LABEL_45:
              *(_BYTE *)(v18 + 15) = 0x80;
              v28 = (__int128 *)(v20 + 2);
              if ( v27 == -1 )
              {
                RtlpInterlockedPushEntrySList(v28, (_QWORD *)(v18 + 16));
              }
              else
              {
                v29 = 0;
                _bittestandreset((signed __int32 *)v21[5], v22);
                if ( *(_WORD *)v28 )
                {
                  LOBYTE(v56) = RtlpInterlockedFlushSList(v28);
                  while ( v56 )
                  {
                    v57 = *((_DWORD *)v56 - 1);
                    v56 = (_QWORD *)*v56;
                    v22 = (unsigned __int16)(v57 >> 8);
                    _bittestandreset((signed __int32 *)v21[5], v22);
                    ++v29;
                  }
                }
                v30 = (__int128 **)*v20;
                v31 = v22 << 16;
                if ( ((unsigned __int16)v31 | (unsigned __int16)(v29 + v27 + 1)) != *((_WORD *)v20 + 20)
                  || (v39 = *((_DWORD *)v30 + 42), v40 = *((_DWORD *)*v30 + 8), *((_DWORD *)v30 + 41) == 1)
                  && v40 >= v39
                  && v40 - v39 < *((_DWORD *)*v30 + 9) )
                {
                  *((_DWORD *)v20 + 8) = v31 | (v29 + (unsigned __int16)v27 + 1);
                  if ( (*((_DWORD *)v20 + 11) & 2) == 0 && RtlpIsSubSegmentReuseable((__int64)v30, (__int64)v20) )
                  {
                    while ( 1 )
                    {
                      v32 = *((_DWORD *)v20 + 11);
                      if ( !v32 || (v32 & 2) != 0 )
                      {
                        break;
                      }
                      if ( v32 == _InterlockedCompareExchange((volatile signed __int32 *)v20 + 11, v32 | 2, v32) )
                      {
                        v33 = (unsigned __int16 *)*v20;
                        for ( j = 0; ; ++j )
                        {
                          if ( j >= 0x10 )
                          {
                            v37 = (__int128 *)(*(_QWORD *)(*(_QWORD *)(**v20 + 24LL)
                                                         + 8LL * *((unsigned __int16 *)*v20 + 86)
                                                         + 1192)
                                             + 144LL);
                            goto LABEL_81;
                          }
                          v35 = ((_BYTE)j + (unsigned __int8)v33[87]) & 0xF;
                          v36 = *(_QWORD ***)&v33[4 * v35 + 8];
                          if ( v36 )
                          {
                            if ( (*((_DWORD *)v36 + 11) & 1) == 0
                              && v36 == (_QWORD **)_InterlockedCompareExchange64(
                                                     (volatile signed __int64 *)&v33[4 * v35 + 8],
                                                     (signed __int64)v20,
                                                     (signed __int64)v36) )
                            {
                              _m_prefetchw((char *)v36 + 44);
                              if ( _InterlockedAnd((volatile signed __int32 *)v36 + 11, 0xFFFFFFFD) != 2 )
                              {
                                goto LABEL_29;
                              }
                              v37 = (__int128 *)**v36;
                              *v36 = 0LL;
                              v38 = v36 + 6;
                              goto LABEL_82;
                            }
                          }
                          else if ( !_InterlockedCompareExchange64(
                                       (volatile signed __int64 *)&v33[4 * v35 + 8],
                                       (signed __int64)v20,
                                       0LL) )
                          {
                            goto LABEL_29;
                          }
                        }
                      }
                    }
                  }
                }
                else
                {
                  v41 = *v20;
                  v42 = (volatile signed __int32 *)_InterlockedExchange64(*v20 + 1, 0LL);
                  if ( v42 )
                  {
                    _m_prefetchw((const void *)(v42 + 11));
                    if ( _InterlockedAnd(v42 + 11, 0xFFFFFFF9) == 6 )
                    {
                      v54 = **(__int128 ***)v42;
                      *(_QWORD *)v42 = 0LL;
LABEL_88:
                      v55 = v42 + 12;
LABEL_89:
                      RtlpInterlockedPushEntrySList(v54, v55);
                    }
                    else if ( RtlpIsSubSegmentReuseable((__int64)v41, (__int64)v42) )
                    {
                      while ( 1 )
                      {
                        v43 = *((_DWORD *)v42 + 11);
                        if ( !v43 || (v43 & 2) != 0 )
                        {
                          break;
                        }
                        if ( v43 == _InterlockedCompareExchange(v42 + 11, v43 | 2, v43) )
                        {
                          v30 = *(__int128 ***)v42;
                          for ( k = 0; ; ++k )
                          {
                            if ( k >= 0x10 )
                            {
                              v54 = (__int128 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v42 + 24LL)
                                                           + 8LL * *(unsigned __int16 *)(*(_QWORD *)v42 + 172LL)
                                                           + 1192)
                                               + 144LL);
                              goto LABEL_88;
                            }
                            v58 = ((_BYTE)k + (unsigned __int8)*((_WORD *)v30 + 87)) & 0xF;
                            v59 = v30[v58 + 2];
                            if ( v59 )
                            {
                              if ( (*((_DWORD *)v59 + 11) & 1) == 0
                                && v59 == (__int128 *)_InterlockedCompareExchange64(
                                                        (volatile signed __int64 *)&v30[v58 + 2],
                                                        (signed __int64)v42,
                                                        (signed __int64)v59) )
                              {
                                _m_prefetchw((char *)v59 + 44);
                                if ( _InterlockedAnd((volatile signed __int32 *)v59 + 11, 0xFFFFFFFD) != 2 )
                                {
                                  goto LABEL_75;
                                }
                                v54 = **(__int128 ***)v59;
                                *(_QWORD *)v59 = 0LL;
                                v55 = v59 + 3;
                                goto LABEL_89;
                              }
                            }
                            else if ( !_InterlockedCompareExchange64(
                                         (volatile signed __int64 *)&v30[v58 + 2],
                                         (signed __int64)v42,
                                         0LL) )
                            {
                              goto LABEL_75;
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_75:
                  v45 = *v41;
                  v46 = (__int64)*v20;
                  v47 = *(_QWORD *)(v45 + 24);
                  if ( (*((_BYTE *)v20 + 38) & 3) != 0 )
                  {
                    v48 = (__int64)v20[1] + 4151;
                    RegionSize = 0LL;
                    LODWORD(OldProtection) = 0;
                    BaseAddress = (PVOID)(v48 & 0xFFFFFFFFFFFFF000uLL);
                    ReservedBlockSize = RtlpGetReservedBlockSize((__int64)v20);
                    v50 = *(_QWORD *)(v47 + 24);
                    RegionSize = 16 * ReservedBlockSize * (unsigned __int64)*((unsigned __int16 *)v20 + 20);
                    HeapProtection = RtlpGetHeapProtection(v50, 1);
                    ZwProtectVirtualMemory(
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      &BaseAddress,
                      &RegionSize,
                      HeapProtection,
                      (PULONG)&OldProtection);
                  }
                  *((_DWORD *)v20[1] + 5) = 0;
                  RtlpFreeUserBlock(v47, (__int64)v20[1], (int)v30);
                  v52 = -*((unsigned __int16 *)v20 + 20);
                  do
                  {
                    v53 = *(_QWORD *)(v46 + 160);
                    LODWORD(v62) = v53 + v52;
                    HIDWORD(v62) = HIDWORD(v53) - 1;
                  }
                  while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v46 + 160), v62, v53) != v53 );
                  v20[1] = 0LL;
                  _InterlockedAdd((volatile signed __int32 *)(v47 + 60), 1u);
                  *((_DWORD *)v20 + 8) = 0;
                  _m_prefetchw((char *)v20 + 44);
                  if ( _InterlockedAnd((volatile signed __int32 *)v20 + 11, 0xFFFFFFFE) == 1 )
                  {
                    v37 = (__int128 *)**v20;
                    *v20 = 0LL;
LABEL_81:
                    v38 = v20 + 6;
LABEL_82:
                    RtlpInterlockedPushEntrySList(v37, v38);
                  }
                }
              }
            }
            else
            {
              RtlpLogHeapFailure(3, *(_QWORD *)(v23 + 24), v17, 0LL, 0LL, 0LL);
            }
          }
        }
LABEL_29:
        v2 = v68;
      }
      ++v4;
    }
    while ( v4 < v64 );
LABEL_10:
    v68 = ++v2;
  }
  while ( v2 != 129 );
  v6 = 0LL;
  v65 = 0LL;
  do
  {
    v7 = 0;
    OldProtection = 48 * v6;
    LOBYTE(v8) = RtlpInterlockedFlushSList((__int128 *)(48 * v6 + a1 + 96));
    v9 = v8;
    if ( v8 )
    {
      v10 = v67;
      do
      {
        v11 = v9;
        v12 = (__int64)v9;
        v13 = v7;
        v9 = *(struct _PEB **)&v9->InheritedAddressSpace;
        v14 = 1LL << LOBYTE(v11->ImageBaseAddress);
        if ( v14 > 0xF0000 )
        {
          v14 = 983040LL;
        }
        v15 = v14 + WORD1(v11->ImageBaseAddress);
        v10 += v15;
        RtlpFreeUserBlockToHeap(*(_DWORD **)(a1 + 24), v11);
        ++v7;
        LODWORD(v8) = RtlGetCurrentServiceSessionId();
        if ( (_DWORD)v8 )
        {
          v8 = NtCurrentPeb();
          v16 = (char *)v8->SharedData + 550;
        }
        else
        {
          v16 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v16 )
        {
          v8 = NtCurrentPeb();
          if ( (v8->TracingFlags & 1) != 0 )
          {
            RtlpLogHeapSubSegmentAllocCached(*(_QWORD *)(a1 + 24), v12, v15, 0LL);
            LOBYTE(v8) = RtlpLogHeapSubSegmentFree(*(_QWORD *)(a1 + 24), v12, v15, 0LL, 1);
          }
        }
      }
      while ( v9 );
      v6 = v65;
      v3 = v10;
      v67 = v10;
      if ( v7 )
      {
        _InterlockedAdd((volatile signed __int32 *)(OldProtection + a1 + 112), ~v13);
      }
    }
    v65 = ++v6;
  }
  while ( v6 != 12 );
  if ( v3 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 72), -v3);
  }
  return (char)v8;
}
