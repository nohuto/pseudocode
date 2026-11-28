/*
 * XREFs of NtfsQueryFileLayout @ 0x1C008CDA8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003A9C4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C008D698 (NtfsIterateMft.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C008E0E8 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C00F3EF8 (NtOfsFreeReadContext.c)
 *     NtfsReleaseIndexCcb @ 0x1C012E7B4 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C012E810 (NtfsAcquireIndexCcb.c)
 */

__int64 __fastcall NtfsQueryFileLayout(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  volatile void *v5; // rbx
  _QWORD *v6; // r13
  unsigned int v7; // r15d
  __int64 v8; // r14
  unsigned int v9; // eax
  unsigned int *PoolWithTag; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // ecx
  __int64 v14; // rsi
  unsigned int v15; // ecx
  void *v16; // rcx
  PVOID v17; // rax
  int v18; // r8d
  unsigned int v19; // ecx
  unsigned int v20; // r8d
  unsigned int i; // edx
  unsigned int v22; // ecx
  unsigned int v23; // r10d
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // r11
  unsigned int j; // edx
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // r8
  unsigned int v29; // r15d
  unsigned int v30; // eax
  unsigned int k; // edx
  __int64 v32; // r8
  __int64 v33; // rcx
  unsigned int v34; // r9d
  unsigned int v35; // r11d
  __int64 v36; // rdx
  __int64 v37; // r8
  unsigned int v38; // r10d
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned int v43; // eax
  __int64 v44; // rax
  __int64 v45; // rcx
  unsigned int v46; // ebx
  int v48; // r8d
  NTSTATUS v49; // [rsp+40h] [rbp-108h]
  char v50; // [rsp+44h] [rbp-104h]
  char v51; // [rsp+45h] [rbp-103h]
  __int64 v52; // [rsp+50h] [rbp-F8h] BYREF
  PVOID P; // [rsp+58h] [rbp-F0h]
  __int64 v54; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v55; // [rsp+68h] [rbp-E0h]
  unsigned int m; // [rsp+70h] [rbp-D8h]
  __int64 v57; // [rsp+78h] [rbp-D0h] BYREF
  unsigned int v58; // [rsp+80h] [rbp-C8h]
  _QWORD v59[10]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v60; // [rsp+E0h] [rbp-68h] BYREF
  char v61[96]; // [rsp+E8h] [rbp-60h] BYREF

  v55 = *(_QWORD *)(a2 + 184);
  v4 = v55;
  memset(v59, 0, 72);
  v5 = *(volatile void **)(v55 + 32);
  P = 0LL;
  v6 = *(_QWORD **)(a2 + 112);
  v7 = 0;
  v50 = 0;
  v51 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v52,
                       &v60,
                       (__int64)&v57,
                       (__int64)&v54,
                       1) != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1208264);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v48 = 1208265;
    goto LABEL_135;
  }
  v8 = v54;
  if ( !v54 || (*(_WORD *)(v54 + 104) & 0x200) == 0 )
  {
    v46 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1208274);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1208275);
    return v46;
  }
  v9 = *(_DWORD *)(v4 + 16);
  if ( v9 < 0x10 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1208286);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v48 = 1208287;
    goto LABEL_135;
  }
  if ( *(_DWORD *)(v4 + 8) >= 0x10u )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v5, v9, 4u);
      ProbeForWrite(v6, *(unsigned int *)(v4 + 8), 4u);
    }
    else if ( v5 != (volatile void *)(((unsigned __int64)v5 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || v6 != (_QWORD *)(((unsigned __int64)v6 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1208316);
      v49 = -1073741592;
      goto LABEL_34;
    }
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v4 + 16), 0x6646744Eu);
    P = PoolWithTag;
    BYTE1(v59[4]) = 1;
    memmove(PoolWithTag, (const void *)v5, *(unsigned int *)(v55 + 16));
    BYTE1(v59[4]) = 0;
    v12 = v55;
    if ( (*(_DWORD *)(*(_QWORD *)(v55 + 48) + 80LL) & 2) == 0 )
    {
      NtfsAcquireIndexCcb(v57, v8, v61);
      v51 = 1;
      v12 = v55;
    }
    v13 = PoolWithTag[1];
    if ( (v13 & 1) != 0 )
    {
      if ( (v13 & 0x20) != 0 && ((v13 & 4) == 0 || (PoolWithTag[2] & 0xFFFFFFFD) != 0) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_41;
        v18 = 1208383;
        goto LABEL_40;
      }
      if ( (v13 & 0xC) == 8 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_41;
        v18 = 1208395;
        goto LABEL_40;
      }
      v15 = PoolWithTag[2];
      if ( v15 )
      {
        v19 = v15 - 1;
        if ( v19 )
        {
          if ( v19 == 1 )
          {
            v20 = *PoolWithTag;
            if ( *PoolWithTag )
            {
              if ( v20 >= 0xFFFFFFFE || *(unsigned int *)(v12 + 16) < 16 * ((unsigned __int64)(v20 - 1) + 2) )
              {
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_41;
                v18 = 1208534;
              }
              else
              {
                for ( i = 0; i < v20; ++i )
                {
                  if ( *(_QWORD *)&PoolWithTag[4 * i + 4] > *(_QWORD *)&PoolWithTag[4 * i + 6] )
                  {
                    if ( !(_BYTE)NtfsStatusDebugFlags )
                      goto LABEL_41;
                    v18 = 1208547;
                    goto LABEL_40;
                  }
                }
                v22 = 0;
LABEL_64:
                v23 = *PoolWithTag;
                if ( v22 >= *PoolWithTag )
                {
                  v29 = *PoolWithTag;
                  goto LABEL_106;
                }
                v24 = *(_QWORD *)&PoolWithTag[4 * v22 + 4];
                v25 = *(_QWORD *)&PoolWithTag[4 * v22 + 6];
                for ( j = 0; ; ++j )
                {
                  v58 = j;
                  if ( j >= v23 )
                  {
                    ++v22;
                    goto LABEL_64;
                  }
                  if ( j != v22 )
                  {
                    v27 = *(_QWORD *)&PoolWithTag[4 * j + 4];
                    v28 = *(_QWORD *)&PoolWithTag[4 * j + 6];
                    if ( v24 >= v27 && v24 <= v28 )
                      break;
                    if ( v25 >= v27 && v25 <= v28 )
                      break;
                  }
                }
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_41;
                v18 = 1208581;
              }
            }
            else
            {
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_41;
              v18 = 1208519;
            }
          }
          else
          {
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_41;
            v18 = 1208597;
          }
        }
        else
        {
          v30 = *PoolWithTag;
          if ( *PoolWithTag )
          {
            if ( v30 >= 0xFFFFFFFE || *(unsigned int *)(v12 + 16) < 16 * ((unsigned __int64)(v30 - 1) + 2) )
            {
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_41;
              v18 = 1208438;
            }
            else
            {
              LOBYTE(v11) = 1;
              NtfsAcquireSharedVcb(a1, v52, v11);
              v50 = 1;
              for ( k = 0; k < *PoolWithTag; ++k )
              {
                v32 = *(_QWORD *)&PoolWithTag[4 * k + 4];
                if ( v32 >= 0 )
                {
                  v33 = *(_QWORD *)&PoolWithTag[4 * k + 6];
                  if ( v33 >= 1 && v32 + v33 <= *(_QWORD *)(v52 + 280) )
                    continue;
                }
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_41;
                v18 = 1208456;
                goto LABEL_40;
              }
              ExReleaseResourceLite((PERESOURCE)(v52 + 2176));
              v50 = 0;
              v34 = 0;
LABEL_93:
              v35 = *PoolWithTag;
              if ( v34 >= *PoolWithTag )
              {
                v29 = *PoolWithTag;
LABEL_106:
                v7 = 16 * v29;
                goto LABEL_27;
              }
              v36 = *(_QWORD *)&PoolWithTag[4 * v34 + 4];
              v37 = *(_QWORD *)&PoolWithTag[4 * v34 + 6] + v36 - 1;
              v38 = 0;
              for ( m = 0; ; m = v38 )
              {
                if ( v38 >= v35 )
                {
                  ++v34;
                  goto LABEL_93;
                }
                if ( v38 != v34 )
                {
                  v39 = *(_QWORD *)&PoolWithTag[4 * v38 + 4];
                  v40 = v39 + *(_QWORD *)&PoolWithTag[4 * v38 + 6] - 1LL;
                  if ( v36 >= v39 && v36 <= v40 )
                    break;
                  if ( v37 >= v39 && v37 <= v40 )
                    break;
                }
                ++v38;
              }
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_41;
              v18 = 1208499;
            }
          }
          else
          {
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_41;
            v18 = 1208421;
          }
        }
        goto LABEL_40;
      }
      if ( !*PoolWithTag )
      {
LABEL_27:
        v16 = *(void **)(v8 + 152);
        if ( v16 )
        {
          if ( (*(_DWORD *)(v8 + 4) & 0x1000000) != 0 )
            NtOfsFreeReadContext();
          else
            ExFreePoolWithTag(v16, 0);
          *(_QWORD *)(v8 + 152) = 0LL;
          *(_DWORD *)(v8 + 4) &= ~0x1000000u;
          *(_QWORD *)(v8 + 152) = 0LL;
        }
        v17 = ExAllocatePoolWithTag((POOL_TYPE)17, v7 + 16, 0x6646744Eu);
        *(_QWORD *)(v8 + 152) = v17;
        memset(v17, 0, v7 + 16);
        **(_DWORD **)(v8 + 152) = PoolWithTag[1] & 0xFFFFFFFE;
        *(_DWORD *)(*(_QWORD *)(v8 + 152) + 4LL) = *PoolWithTag;
        *(_DWORD *)(*(_QWORD *)(v8 + 152) + 8LL) = PoolWithTag[2];
        if ( *PoolWithTag )
        {
          BYTE1(v59[4]) = 1;
          memmove((void *)(*(_QWORD *)(v8 + 152) + 16LL), PoolWithTag + 4, v7);
          BYTE1(v59[4]) = 0;
        }
        if ( PoolWithTag[2] == 2 )
        {
          v41 = *(_QWORD *)(v8 + 152);
          LOWORD(v59[7]) = 0;
          HIDWORD(v59[6]) = *(_DWORD *)(v41 + 16);
        }
        else
        {
          LOWORD(v59[7]) = 0;
          HIDWORD(v59[6]) = 0;
        }
LABEL_13:
        ExFreePoolWithTag(PoolWithTag, 0);
        P = 0LL;
        v59[0] = v6 + 2;
        HIDWORD(v59[5]) = *(_DWORD *)(v55 + 8) - 16;
        LODWORD(v59[6]) = 16;
        v59[8] = *(_QWORD *)(v8 + 152);
        *v6 = 0LL;
        v6[1] = 0LL;
        BYTE1(v59[4]) = 0;
        do
        {
          v49 = NtfsIterateMft(a1, v52, (unsigned int)&v59[6] + 4, 1, (__int64)NtfsQueryFileLayoutWorker, (__int64)v59);
          if ( v49 == -1073741267 )
          {
            v42 = *(_QWORD *)(v8 + 152);
            v43 = *(_DWORD *)(v42 + 12) + 1;
            if ( v43 >= *(_DWORD *)(v42 + 4) )
            {
              ++*(_QWORD *)((char *)&v59[6] + 4);
              v49 = -1073741807;
            }
            else
            {
              *(_DWORD *)(v42 + 12) = v43;
              v44 = *(_QWORD *)(v8 + 152);
              v45 = *(unsigned int *)(v44 + 12) + 1LL;
              LOWORD(v59[7]) = 0;
              HIDWORD(v59[6]) = *(_DWORD *)(v44 + 16 * v45);
            }
          }
        }
        while ( v49 == -1073741267 );
        if ( HIDWORD(v59[4]) )
        {
          if ( v49 == -1073741789 )
          {
            LODWORD(v59[6]) = LODWORD(v59[0]) - (_DWORD)v6;
LABEL_19:
            v49 = 0;
            goto LABEL_20;
          }
          if ( v49 == -1073741807 )
            goto LABEL_19;
        }
LABEL_20:
        if ( v49 >= 0 )
        {
          *(_DWORD *)v6 = HIDWORD(v59[4]);
          *((_DWORD *)v6 + 1) = 16;
          *((_DWORD *)v6 + 2) = 1;
          BYTE1(v59[4]) = 0;
          v14 = a2;
          *(_QWORD *)(a2 + 56) = LODWORD(v59[6]);
          *(_QWORD *)(v54 + 184) = *(_QWORD *)((char *)&v59[6] + 4);
          if ( NtfsTelemetryGuard(0x200u) )
            NtfsTelemetryQueryFileLayout(v52);
          goto LABEL_122;
        }
LABEL_34:
        v14 = a2;
LABEL_122:
        if ( v50 )
          ExReleaseResourceLite((PERESOURCE)(v52 + 2176));
        if ( v51 )
          NtfsReleaseIndexCcb(v57, v54);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          if ( v49 )
            NtfsStatusTraceAndDebugInternal(a1, v49, 1208864);
        }
        v46 = v49;
        NtfsExtendedCompleteRequestInternal(a1, v14, v49, v14 != 0, v49 >= 0);
        return v46;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v18 = 1208408;
        goto LABEL_40;
      }
    }
    else
    {
      if ( *(_QWORD *)(v8 + 152) )
      {
        *(_QWORD *)((char *)&v59[6] + 4) = *(_QWORD *)(v8 + 184);
        goto LABEL_13;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v18 = 1208358;
LABEL_40:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v18);
      }
    }
LABEL_41:
    v49 = -1073741811;
    goto LABEL_34;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1208292);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v48 = 1208293;
LABEL_135:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v48);
  }
  return 3221225485LL;
}
