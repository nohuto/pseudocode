/*
 * XREFs of RtlpFreeNTHeapInternal
 * Callers:
 *     RtlFreeHeapFast
 *     RtlFreeHeapFull
 *     RtlpHpTagFreeHeap
 * Callees:
 *     NpQueryVirtualMemory
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCallInterceptRoutine
 *     RtlpFreeHeap
 *     RtlpFreeUserBlock
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceRemoveStack
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpIsSubSegmentReuseThresholdExceeded
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 *     RtlpLogHeapReuseThresholdActivate
 *     RtlpProbeUserBufferSafe
 *     RtlpValidateLFHBlock
 *     ZwProtectVirtualMemory
 */

__int64 __fastcall RtlpFreeNTHeapInternal(__int64 a1, unsigned __int64 a2, int a3)
{
  int v3; // ebp
  char *v4; // rdi
  unsigned __int64 v6; // rsi
  char *v7; // r14
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // rcx
  _QWORD **v12; // rdi
  _QWORD *v13; // r15
  unsigned int v14; // ebp
  __int64 v15; // r10
  unsigned int v16; // eax
  _BYTE *v17; // r12
  _DWORD *SharedData; // rcx
  _BYTE *v19; // rcx
  unsigned int v20; // r8d
  unsigned int i; // edx
  signed __int32 v22; // ebx
  __int128 *v23; // rcx
  int v24; // esi
  unsigned __int16 *v25; // rdx
  unsigned int v26; // ebp
  char v27; // r8
  _DWORD *v28; // rcx
  _BYTE *v29; // rcx
  _DWORD *v30; // rcx
  signed __int32 v31; // eax
  unsigned __int16 *v32; // r9
  unsigned int j; // ecx
  __int64 v34; // rax
  signed __int64 v35; // rdx
  unsigned __int16 *v36; // r8
  __int128 *v37; // rcx
  unsigned int v38; // r9d
  unsigned int k; // r8d
  __int64 v40; // rsi
  _QWORD **v41; // rbx
  signed __int32 v42; // eax
  __int128 **v43; // r9
  unsigned __int8 v44; // al
  unsigned __int16 *v45; // rbx
  __int64 v46; // r14
  ULONG v47; // ebp
  __int64 v48; // rdx
  __int64 v49; // rsi
  __int64 v50; // rcx
  int v51; // r9d
  signed __int64 v52; // rcx
  __int128 *v53; // rcx
  bool v54; // al
  __int64 v55; // rcx
  __int64 v56; // rdx
  struct _TEB *v57; // rbx
  int v58; // r8d
  __int64 v59; // rax
  __int128 *v60; // rcx
  _QWORD *v61; // rdx
  _QWORD *v62; // rax
  _QWORD *v63; // r8
  unsigned int v64; // edx
  int v65; // eax
  __int64 v66; // rcx
  __int64 v67; // rax
  __int128 *v68; // rdx
  __int128 **v69; // rcx
  PVOID BaseAddress; // [rsp+30h] [rbp-88h] BYREF
  _OWORD v71[2]; // [rsp+38h] [rbp-80h] BYREF
  __int128 v72; // [rsp+58h] [rbp-60h]
  ULONG OldProtection; // [rsp+C0h] [rbp+8h] BYREF
  unsigned __int64 v74; // [rsp+C8h] [rbp+10h]
  int v75; // [rsp+D0h] [rbp+18h]
  ULONG_PTR RegionSize; // [rsp+D8h] [rbp+20h] BYREF

  v75 = a3;
  v74 = a2;
  v3 = a3;
  v4 = (char *)a2;
  v6 = 0LL;
  if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
  {
    goto LABEL_69;
  }
  if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
  {
    v6 = RtlpProbeUserBufferSafe(a1, a2);
  }
  else if ( (a2 & 0xF) != 0 )
  {
    RtlpLogHeapFailure(9, a1, a2, 0LL, 0LL, 0LL);
  }
  else
  {
    v6 = a2 - 16;
    _m_prefetchw((const void *)(a2 - 16));
    if ( *(_BYTE *)(a2 - 1) == 5 )
    {
      v6 -= 16LL * *(unsigned __int8 *)(a2 - 2);
    }
    if ( (*(_BYTE *)(v6 + 15) & 0x3F) == 0 )
    {
      RtlpLogHeapFailure(8, a1, v6, 0LL, 0LL, 0LL);
      v6 = 0LL;
    }
  }
  if ( v6 )
  {
    v7 = (char *)(v6 + 15);
    if ( *(v4 - 1) != 5 )
    {
      goto LABEL_11;
    }
    if ( *v7 >= 0 )
    {
      v54 = 1;
      if ( *(_DWORD *)(a1 + 124) )
      {
        v58 = *(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v6 + 8);
        if ( HIBYTE(v58) != ((unsigned __int8)((unsigned __int16)(*(_WORD *)(a1 + 136) ^ *(_WORD *)(v6 + 8)) >> 8) ^ (unsigned __int8)(BYTE2(v58) ^ *(_BYTE *)(a1 + 136) ^ *(_BYTE *)(v6 + 8))) )
        {
          v54 = 0;
        }
      }
    }
    else
    {
      v54 = RtlpValidateLFHBlock(a1, v6);
    }
    if ( !v54 )
    {
      goto LABEL_91;
    }
    if ( *v7 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        LODWORD(v55) = *(_DWORD *)(v6 + 8);
        if ( ((unsigned int)v55 & *(_DWORD *)(a1 + 124)) != 0 )
        {
          LODWORD(v55) = *(_DWORD *)(a1 + 136) ^ v55;
        }
      }
      else
      {
        LOWORD(v55) = *(_WORD *)(v6 + 8);
      }
    }
    else
    {
      v55 = (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v6 + 8) ^ (v6 >> 4))
          ? 0LL
          : *(_QWORD *)(v6
                      - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(v6 + 8) ^ (unsigned int)(v6 >> 4)) >> 12));
      LOWORD(v55) = *(_WORD *)(v55 + 36);
    }
    if ( *v7 == 4 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        v65 = *(_DWORD *)(v6 + 8);
        if ( (v65 & *(_DWORD *)(a1 + 124)) != 0 )
        {
          v65 ^= *(_DWORD *)(a1 + 136);
        }
      }
      else
      {
        LOWORD(v65) = *(_WORD *)(v6 + 8);
      }
      v56 = (unsigned __int16)v55 + *(_QWORD *)(v6 - 16) - (unsigned __int16)v65;
    }
    else
    {
      v56 = 16LL * (unsigned __int16)v55;
    }
    if ( v56 + v6 >= (unsigned __int64)v4 )
    {
      if ( (v3 & 0x3C000102) != 0
        || (*(v4 - 1) != 5 ? (v66 = 0LL) : (v66 = (__int64)&v4[-16 * (unsigned __int8)*(v4 - 2)]),
            (int)RtlpCallInterceptRoutine(*((_DWORD *)v4 - 2), (HANDLE)a1, (unsigned __int64)v4, 3, v66) >= 0) )
      {
LABEL_11:
        if ( *v7 < 0 )
        {
          if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v6 + 8) ^ (v6 >> 4))
            || (v12 = *(_QWORD ***)(v6
                                  - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(v6 + 8) ^ (unsigned int)(v6 >> 4)) >> 12))) == 0LL )
          {
            v8 = a1;
          }
          else
          {
            _m_prefetchw(v12);
            v13 = v12[1];
            v14 = (unsigned __int16)(*(_DWORD *)(v6 + 12) >> 8);
            v15 = *(_QWORD *)(**v12 + 24LL);
            v16 = RtlpLFHKey ^ *((_DWORD *)v13 + 6) ^ v15 ^ (unsigned int)v13;
            if ( (_QWORD *)((char *)v13 + v14 * HIWORD(v16) + (unsigned __int16)v16) == (_QWORD *)v6 )
            {
              v17 = (_BYTE *)(&SharedUserData + 896);
              SharedData = NtCurrentPeb()->SharedData;
              if ( SharedData && *SharedData )
              {
                v19 = (char *)NtCurrentPeb()->SharedData + 550;
              }
              else
              {
                v19 = (_BYTE *)(&SharedUserData + 896);
              }
              if ( *v19 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
              {
                RtlpLogHeapFreeEvent(*(_QWORD *)(v15 + 24), v6 + 16, 2);
              }
              v20 = 0;
              if ( SharedUserData.UnparkedProcessorCount > 1u )
              {
                v20 = 100;
              }
              for ( i = 0; i <= v20; ++i )
              {
                v22 = *((_DWORD *)v12 + 8);
                if ( v22 >= 0
                  && _InterlockedCompareExchange((volatile signed __int32 *)v12 + 8, v22 | 0x80000000, v22) == v22 )
                {
                  goto LABEL_31;
                }
              }
              v22 = -1;
LABEL_31:
              *v7 = 0x80;
              v23 = (__int128 *)(v12 + 2);
              if ( v22 == -1 )
              {
                RtlpInterlockedPushEntrySList(v23, (_QWORD *)(v6 + 16));
                goto LABEL_15;
              }
              v24 = 0;
              _bittestandreset((signed __int32 *)v13[5], v14);
              if ( *(_WORD *)v23 )
              {
                LOBYTE(v62) = RtlpInterlockedFlushSList(v23);
                v63 = v62;
                while ( v63 )
                {
                  v64 = *((_DWORD *)v63 - 1);
                  ++v24;
                  v63 = (_QWORD *)*v63;
                  v14 = (unsigned __int16)(v64 >> 8);
                  _bittestandreset((signed __int32 *)v13[5], v14);
                }
              }
              v25 = (unsigned __int16 *)*v12;
              v26 = v14 << 16;
              if ( ((unsigned __int16)v26 | (unsigned __int16)(v24 + v22 + 1)) != *((_WORD *)v12 + 20)
                || (v38 = *((_DWORD *)v25 + 42), k = *(_DWORD *)(*(_QWORD *)v25 + 32LL), *((_DWORD *)v25 + 41) == 1)
                && k >= v38
                && (k -= v38, k < *(_DWORD *)(*(_QWORD *)v25 + 36LL)) )
              {
                *((_DWORD *)v12 + 8) = v26 | (v24 + (unsigned __int16)v22 + 1);
                if ( (*((_DWORD *)v12 + 11) & 2) != 0 || !*((_WORD *)v12 + 16) )
                {
                  goto LABEL_15;
                }
                if ( (RtlpLowFragHeapGlobalFlags & 4) != 0
                  || (v59 = v25[86], (unsigned int)v59 > 0x70)
                  || *((_DWORD *)v25 + 40) < 16 * (unsigned int)(unsigned __int16)RtlpBucketSizeIndexReuseThreshold[v59]
                  || (v27 = 1, (unsigned int)(*((_WORD *)v12 + 20) >> 2) <= *((_WORD *)v12 + 16)) )
                {
                  v27 = 0;
                }
                v28 = NtCurrentPeb()->SharedData;
                if ( v28 && *v28 )
                {
                  v29 = (char *)NtCurrentPeb()->SharedData + 560;
                }
                else
                {
                  v29 = (_BYTE *)(&SharedUserData + 906);
                }
                if ( *v29 )
                {
                  goto LABEL_110;
                }
                v30 = NtCurrentPeb()->SharedData;
                if ( v30 && *v30 )
                {
                  v17 = (char *)NtCurrentPeb()->SharedData + 550;
                }
                if ( *v17 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
                {
LABEL_110:
                  if ( v27 )
                  {
                    RtlpLogHeapReuseThresholdActivate(
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v25 + 24LL) + 24LL),
                      (__int64)v12[1],
                      v25[86]);
                    goto LABEL_15;
                  }
                }
                else if ( v27 )
                {
                  goto LABEL_15;
                }
                do
                {
                  v31 = *((_DWORD *)v12 + 11);
                  if ( !v31 || (v31 & 2) != 0 )
                  {
                    goto LABEL_15;
                  }
                }
                while ( v31 != _InterlockedCompareExchange((volatile signed __int32 *)v12 + 11, v31 | 2, v31) );
                v32 = (unsigned __int16 *)*v12;
                for ( j = 0; ; ++j )
                {
                  if ( j >= 0x10 )
                  {
                    RtlpInterlockedPushEntrySList(
                      (__int128 *)(*(_QWORD *)(*(_QWORD *)(**v12 + 24LL) + 8LL * *((unsigned __int16 *)*v12 + 86) + 1192)
                                 + 144LL),
                      v12 + 6);
                    goto LABEL_15;
                  }
                  v34 = ((_BYTE)j + (unsigned __int8)v32[87]) & 0xF;
                  v35 = *(_QWORD *)&v32[4 * v34 + 8];
                  v36 = &v32[4 * v34];
                  if ( v35 )
                  {
                    if ( (*(_DWORD *)(v35 + 44) & 1) == 0
                      && v35 == _InterlockedCompareExchange64(
                                  (volatile signed __int64 *)v36 + 2,
                                  (signed __int64)v12,
                                  v35) )
                    {
                      _m_prefetchw((const void *)(v35 + 44));
                      if ( _InterlockedAnd((volatile signed __int32 *)(v35 + 44), 0xFFFFFFFD) == 2 )
                      {
                        v37 = **(__int128 ***)v35;
                        *(_QWORD *)v35 = 0LL;
                        RtlpInterlockedPushEntrySList(v37, (_QWORD *)(v35 + 48));
                      }
                      goto LABEL_15;
                    }
                  }
                  else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v36 + 2, (signed __int64)v12, 0LL) )
                  {
                    goto LABEL_15;
                  }
                }
              }
              v40 = (__int64)*v12;
              v41 = (_QWORD **)_InterlockedExchange64(*v12 + 1, 0LL);
              if ( v41 )
              {
                _m_prefetchw((char *)v41 + 44);
                if ( _InterlockedAnd((volatile signed __int32 *)v41 + 11, 0xFFFFFFF9) == 6 )
                {
                  v60 = (__int128 *)**v41;
                  *v41 = 0LL;
LABEL_106:
                  v61 = v41 + 6;
LABEL_107:
                  RtlpInterlockedPushEntrySList(v60, v61);
                }
                else if ( *((_WORD *)v41 + 16) && !RtlpIsSubSegmentReuseThresholdExceeded(v40, (__int64)v41) )
                {
                  while ( 1 )
                  {
                    v42 = *((_DWORD *)v41 + 11);
                    if ( !v42 || (v42 & 2) != 0 )
                    {
                      break;
                    }
                    if ( v42 == _InterlockedCompareExchange((volatile signed __int32 *)v41 + 11, v42 | 2, v42) )
                    {
                      v43 = (__int128 **)*v41;
                      for ( k = 0; ; ++k )
                      {
                        if ( k >= 0x10 )
                        {
                          v60 = (__int128 *)(*(_QWORD *)(*(_QWORD *)(**v41 + 24LL)
                                                       + 8LL * *((unsigned __int16 *)*v41 + 86)
                                                       + 1192)
                                           + 144LL);
                          goto LABEL_106;
                        }
                        v67 = ((_BYTE)k + (unsigned __int8)*((_WORD *)v43 + 87)) & 0xF;
                        v68 = v43[v67 + 2];
                        v69 = &v43[v67];
                        if ( v68 )
                        {
                          if ( (*((_DWORD *)v68 + 11) & 1) == 0
                            && v68 == (__int128 *)_InterlockedCompareExchange64(
                                                    (volatile signed __int64 *)v69 + 2,
                                                    (signed __int64)v41,
                                                    (signed __int64)v68) )
                          {
                            _m_prefetchw((char *)v68 + 44);
                            if ( _InterlockedAnd((volatile signed __int32 *)v68 + 11, 0xFFFFFFFD) != 2 )
                            {
                              goto LABEL_73;
                            }
                            v60 = **(__int128 ***)v68;
                            *(_QWORD *)v68 = 0LL;
                            v61 = v68 + 3;
                            goto LABEL_107;
                          }
                        }
                        else if ( !_InterlockedCompareExchange64(
                                     (volatile signed __int64 *)v69 + 2,
                                     (signed __int64)v41,
                                     0LL) )
                        {
                          goto LABEL_73;
                        }
                      }
                    }
                  }
                }
              }
LABEL_73:
              v45 = (unsigned __int16 *)*v12;
              v46 = *(_QWORD *)(*(_QWORD *)v40 + 24LL);
              if ( (*((_BYTE *)v12 + 38) & 3) != 0 )
              {
                v47 = 64;
                v48 = *((unsigned __int16 *)v12 + 20);
                v49 = *(_QWORD *)(v46 + 24);
                v50 = 16LL * *((unsigned __int16 *)v12 + 18) + 4096;
                BaseAddress = (PVOID)(((unsigned __int64)v12[1] + 4151) & 0xFFFFFFFFFFFFF000uLL);
                OldProtection = 0;
                memset(v71, 0, sizeof(v71));
                v72 = 0LL;
                RegionSize = 16 * (unsigned __int16)(((v50 & 0xFFFFFFFFFFFFF000uLL) + 4096) >> 4) * v48;
                if ( (*(_DWORD *)(v49 + 112) & 0x40000) != 0 )
                {
                  if ( (int)NpQueryVirtualMemory(-1LL, v49, 0LL, (__int64)v71, 48LL, 0LL) < 0
                    || (BYTE4(v72) & 0x60) == 0
                    || *(_QWORD *)&v71[0] != v49 )
                  {
                    RtlpLogHeapFailure(0, v49, 1uLL, DWORD1(v72), 0LL, 0LL);
                    v47 = 4;
                  }
                }
                else
                {
                  v47 = 4;
                }
                ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, v47, &OldProtection);
              }
              *((_DWORD *)v12[1] + 5) = 0;
              RtlpFreeUserBlock(v46, (__int64)v12[1], k);
              v51 = *((unsigned __int16 *)v12 + 20);
              do
              {
                v52 = *((_QWORD *)v45 + 20);
              }
              while ( _InterlockedCompareExchange64(
                        (volatile signed __int64 *)v45 + 20,
                        (unsigned int)(v52 - v51) | ((unsigned __int64)(unsigned int)(HIDWORD(v52) - 1) << 32),
                        v52) != v52 );
              v12[1] = 0LL;
              _InterlockedIncrement((volatile signed __int32 *)(v46 + 60));
              *((_DWORD *)v12 + 8) = 0;
              _m_prefetchw((char *)v12 + 44);
              if ( _InterlockedAnd((volatile signed __int32 *)v12 + 11, 0xFFFFFFFE) == 1 )
              {
                v53 = (__int128 *)**v12;
                *v12 = 0LL;
                RtlpInterlockedPushEntrySList(v53, v12 + 6);
              }
LABEL_15:
              v4 = (char *)v74;
              v9 = 1;
              v3 = v75;
              goto LABEL_16;
            }
            v8 = *(_QWORD *)(v15 + 24);
          }
          RtlpLogHeapFailure(3, v8, v6, 0LL, 0LL, 0LL);
          goto LABEL_15;
        }
LABEL_69:
        v44 = RtlpFreeHeap(a1, v3 | 2u, v6, v4);
        v9 = v44;
        if ( !v44 )
        {
          return v9;
        }
LABEL_16:
        if ( RtlpHpStackLoggingEnabled(a1) && (v3 & 0x10000000) == 0 )
        {
          RtlpHpStackTraceRemoveStack(v10, (__int64)v4);
        }
        return v9;
      }
    }
    else
    {
LABEL_91:
      RtlpLogHeapFailure(3, a1, v6, (__int64)v4, 0LL, 0LL);
    }
  }
  v57 = NtCurrentTeb();
  v57->LastStatusValue = -1073741811;
  v57->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
  return 0LL;
}
