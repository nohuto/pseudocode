/*
 * XREFs of EtwpCovSampContextAddSamples
 * Callers:
 *     EtwpCovSampCaptureBufferProcess
 *     EtwpCovSampContextAddAddresses
 *     EtwpCovSampSampleBufferProcess
 * Callees:
 *     EtwpCoverageSamplerFreeTable
 *     EtwpCovSampHashMakeRoomAndAcquireLock
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 */

__int64 __fastcall EtwpCovSampContextAddSamples(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        int a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned int v4; // esi
  __int64 v5; // r12
  unsigned int v7; // r14d
  __int64 v8; // rdi
  unsigned int RoomAndAcquireLock; // r13d
  __int64 v10; // r11
  __int64 *v11; // rsi
  unsigned __int8 *v12; // r15
  int v13; // r8d
  int v14; // r9d
  int v15; // r10d
  int v16; // r9d
  unsigned int v17; // eax
  int v18; // r12d
  unsigned int j; // r10d
  __int64 *v20; // r8
  unsigned __int64 v21; // rsi
  int v22; // r15d
  int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rax
  __int64 *v27; // rax
  __int64 result; // rax
  ULONG_PTR v29; // r15
  __int64 *i; // rcx
  unsigned int v31; // [rsp+20h] [rbp-88h]
  unsigned __int64 v32; // [rsp+30h] [rbp-78h]
  PVOID P; // [rsp+38h] [rbp-70h] BYREF
  ULONG_PTR v34; // [rsp+40h] [rbp-68h]
  unsigned __int64 v35; // [rsp+48h] [rbp-60h]
  __int64 *v36; // [rsp+50h] [rbp-58h]
  __int64 v37; // [rsp+58h] [rbp-50h]
  __int64 v38; // [rsp+60h] [rbp-48h]

  v4 = a3;
  v5 = a2;
  v38 = a2;
  v34 = BugCheckParameter2;
  v31 = 0;
  v7 = 0;
  P = 0LL;
  v8 = qword_140F03D28;
  RoomAndAcquireLock = EtwpCovSampHashMakeRoomAndAcquireLock(BugCheckParameter2, a3, &P, a4);
  if ( RoomAndAcquireLock < v4 && *(_DWORD *)(v8 + 1284) != 1 )
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 24) & 0x100) == 0 )
    {
      *(_DWORD *)(v8 + 1284) = 1;
      KeSetEvent(*(PRKEVENT *)(BugCheckParameter2 + 1672), 0, 0);
    }
    for ( i = *(__int64 **)(v8 + 944); i != (__int64 *)(v8 + 944); i = (__int64 *)*i )
    {
      *((_DWORD *)i + 7) = *(_DWORD *)(v8 + 1284);
    }
  }
  v10 = 0LL;
LABEL_4:
  while ( RoomAndAcquireLock && (unsigned int)v10 < v4 )
  {
    v11 = (__int64 *)(8 * v10 + v5);
    v36 = v11;
    if ( !*(_QWORD *)(BugCheckParameter2 + 1704) )
    {
      v12 = (unsigned __int8 *)(v38 + ((8 * v10) | 4));
LABEL_13:
      v20 = *(__int64 **)(BugCheckParameter2 + 1680);
      v21 = *v11;
      v22 = 37
          * (37
           * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v21 + BYTE1(v21)) + BYTE2(v21)) + BYTE3(v21)) + *v12)
            + BYTE5(v21))
           + BYTE6(v21))
          + HIBYTE(v21)
          - 877075889;
LABEL_14:
      v23 = 0;
      v24 = v22 & (unsigned int)(*((_DWORD *)v20 + 5) - 1);
      v25 = v20[3];
      while ( 1 )
      {
        v26 = *(_QWORD *)(v25 + 8 * v24);
        if ( v26 == v21 )
        {
          goto LABEL_16;
        }
        if ( !v26 )
        {
          v27 = v20;
          v20 = (__int64 *)*v20;
          if ( v20 != (__int64 *)(BugCheckParameter2 + 1680) )
          {
            goto LABEL_14;
          }
          *(_QWORD *)(v25 + 8 * v24) = v21;
          ++*((_DWORD *)v27 + 4);
          ++v31;
          --RoomAndAcquireLock;
          v10 = (unsigned int)(v10 + 1);
          v4 = a3;
          v5 = a2;
          goto LABEL_4;
        }
        if ( !v23 )
        {
          v23 = -1640531535 * v22 + 1;
          if ( ((-79 * (_BYTE)v22) & 1) != 0 )
          {
            v23 = -1640531535 * v22;
          }
        }
        v24 = (*((_DWORD *)v20 + 5) - 1) & (unsigned int)(v23 + v24);
      }
    }
    v12 = (unsigned __int8 *)v11 + 4;
    v37 = (__int64)v11 + 4;
    v13 = *(_DWORD *)(v34 + 28);
    LODWORD(v32) = *((_DWORD *)v11 + 1);
    HIDWORD(v32) = *(_DWORD *)v11;
    v14 = 16777619 * (v13 ^ (unsigned __int8)v32);
    v15 = 16777619 * (v14 ^ (16777619 * (v13 ^ BYTE4(v32))) ^ BYTE5(v32));
    v16 = 16777619 * ((16777619 * (v14 ^ BYTE1(v32))) ^ v15 ^ BYTE2(v32));
    v17 = (16777619 * (v16 ^ BYTE3(v32))) ^ (16777619
                                           * (v16 ^ (16777619 * (v15 ^ (unsigned __int8)BYTE2(*(_DWORD *)v11))) ^ HIBYTE(v32)));
    v35 = v17 | ((unsigned __int64)(16777619
                                  * (v16 ^ (16777619 * (v15 ^ (unsigned __int8)BYTE2(*(_DWORD *)v11))) ^ (unsigned int)HIBYTE(v32))) << 32);
    v18 = 1;
    for ( j = 0; j < *(_DWORD *)(BugCheckParameter2 + 1720); ++j )
    {
      if ( (*(_BYTE *)(((*(_DWORD *)(BugCheckParameter2 + 1716) & (v17 + j * HIDWORD(v35))) >> 3)
                     + *(_QWORD *)(BugCheckParameter2 + 1704)) & (unsigned __int8)(1 << (*(_BYTE *)(BugCheckParameter2
                                                                                                  + 1716) & (v17 + j * BYTE4(v35)) & 7))) == 0 )
      {
        v18 = 0;
        break;
      }
    }
    if ( !v18 )
    {
      goto LABEL_13;
    }
LABEL_16:
    ++v7;
    v10 = (unsigned int)(v10 + 1);
    v4 = a3;
    v5 = a2;
  }
  if ( *(struct _KTHREAD **)(BugCheckParameter2 + 8) == KeGetCurrentThread() )
  {
    *(_QWORD *)(BugCheckParameter2 + 8) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  if ( P )
  {
    EtwpCoverageSamplerFreeTable(P);
  }
  result = v31;
  v29 = v34;
  _InterlockedAdd((volatile signed __int32 *)(v34 + 1132), v31);
  _InterlockedAdd((volatile signed __int32 *)(v29 + 1136), v7);
  if ( v4 > v7 + v31 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v29 + 1140), v4 - v7 - v31);
  }
  return result;
}
