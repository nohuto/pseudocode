/*
 * XREFs of NtfsUpdateTPInfo @ 0x1400C37E8
 * Callers:
 *     NtfsSetTPMap @ 0x1400BA15C (NtfsSetTPMap.c)
 *     NtfsInitializeClusterAllocation @ 0x14013A104 (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsSyncTPMap @ 0x1400C35A0 (NtfsSyncTPMap.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1402282EC (NtfsDeviceIoControlAsync3.c)
 */

void __fastcall NtfsUpdateTPInfo(__int64 a1, char a2)
{
  __int64 v3; // rsi
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // r12
  unsigned int v6; // ebx
  char v7; // r15
  size_t v8; // rax
  _DWORD *Src; // rdi
  int v10; // r9d
  signed int v11; // ebx
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // r13
  __int64 v15; // rax
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // r8
  unsigned __int128 v18; // rtt
  unsigned int v19; // eax
  ULONG v20; // ebx
  unsigned __int64 v21; // rax
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-D0h]
  PIRP Irp; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD *v24; // [rsp+70h] [rbp-98h]
  PULONG PoolWithTag; // [rsp+78h] [rbp-90h]
  __int64 v26; // [rsp+80h] [rbp-88h]
  unsigned __int64 v27; // [rsp+88h] [rbp-80h]
  unsigned __int64 v28; // [rsp+90h] [rbp-78h]
  size_t Size; // [rsp+98h] [rbp-70h]
  unsigned __int64 v30; // [rsp+A0h] [rbp-68h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-48h]
  char v33; // [rsp+110h] [rbp+8h]
  unsigned int v35; // [rsp+120h] [rbp+18h]
  unsigned __int64 v36; // [rsp+128h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 104);
  v24 = 0LL;
  PoolWithTag = 0LL;
  v26 = *(_QWORD *)(v3 + 8152);
  v4 = 0LL;
  v36 = 0LL;
  v27 = (*(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488)) + 1LL;
  v5 = v27;
  v6 = ((((unsigned int)((-v26 & (v26 + v27 - 1)) / v26) + 7) >> 3) + 3) & 0xFFFFFFFC;
  v7 = 0;
  v33 = 0;
  memset(&Event, 0, sizeof(Event));
  Irp = 0LL;
  while ( 1 )
  {
LABEL_2:
    v35 = v6 + 80;
    v8 = v6 + 80;
    if ( v6 + 80 < 0x40 )
      v8 = 64LL;
    Size = v8;
    Src = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v8, 0x4D44744Eu);
    v24 = Src;
    if ( Src )
      break;
    v6 >>= 1;
    if ( !v6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x45B9Du);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 285597LL);
    }
  }
  while ( 1 )
  {
    memset(Src, 0, Size);
    *Src = 28;
    Src[1] = -2147483643;
    Src[3] = 32;
    Src[4] = 16;
    Src[8] = 1;
    Src[9] = 16;
    Src[11] = 40;
    if ( v7 )
    {
      Src[5] = 48;
      Src[6] = 16;
      *((_QWORD *)Src + 6) = v4;
      *((_QWORD *)Src + 7) = v5;
    }
    else
    {
      Src[2] |= 1u;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    LODWORD(NumberOfBytes) = 64;
    v11 = NtfsDeviceIoControlAsync3(
            a1,
            *(_QWORD *)(v3 + 224),
            v3,
            v10,
            (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
            (__int64)&Event,
            Src,
            NumberOfBytes,
            v35,
            1,
            0LL,
            (__int64)&Irp);
    if ( v11 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v11 = *((_DWORD *)Irp + 12);
      IoFreeIrp(Irp);
      Irp = 0LL;
    }
    if ( v11 == -1073741789 )
    {
      v5 >>= 1;
      v28 = v5;
      if ( !v5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x45BEAu);
        NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 285674LL);
      }
      goto LABEL_20;
    }
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v11 < 0xFFFFFFED
        && v11 != -1073741802
        && v11 != -1073741807
        && (unsigned int)(v11 + 2147483643) > 1
        && v11 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v11, 0x45BF3u);
      }
      NtfsRaiseStatusInternal(a1, (unsigned int)v11, 0LL, 0LL, 285683LL);
    }
    v12 = (unsigned int)Src[7];
    if ( (unsigned int)v12 < 0x24 || (v13 = Src[8], v13 < 0x20) || (unsigned int)v12 + v13 > v35 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x45BFFu);
      NtfsRaiseStatusInternal(a1, 3221225859LL, 0LL, 0LL, 285695LL);
    }
    v14 = (__int64)Src + v12;
    if ( v7 )
    {
      v15 = *(_QWORD *)(v14 + 8);
      if ( v15 != v26 )
      {
        v26 = *(_QWORD *)(v14 + 8);
        v32 = v15;
        v4 = 0LL;
        v36 = 0LL;
        v30 = 0LL;
        v5 = v27;
        v28 = v27;
        v7 = 0;
        v6 = ((((unsigned int)((-v15 & (v15 + v27 - 1)) / v15) + 7) >> 3) + 3) & 0xFFFFFFFC;
        ExFreePoolWithTag(Src, 0);
        v24 = 0LL;
        goto LABEL_2;
      }
    }
    if ( !a2 || v33 )
      break;
    *(_DWORD *)(v3 + 8164) |= 1u;
    RtlClearAllBits((PRTL_BITMAP)(v3 + 8136));
    RtlSetBit((PRTL_BITMAP)(v3 + 8136), 0);
    *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8184) / (unsigned __int64)*(unsigned int *)(v3 + 356);
    v33 = 1;
LABEL_52:
    NtfsSyncTPMap(a1, v36, v14);
    *(_DWORD *)(v3 + 8164) &= ~1u;
    v4 = *(_QWORD *)(v14 + 16) + *(_QWORD *)(v14 + 8) * *(unsigned int *)(v14 + 24) + v36;
    v36 = v4;
    v30 = v4;
    if ( v4 >= v27 )
      goto LABEL_55;
    if ( v5 + v4 > v27 )
    {
      v5 = v27 - v4;
      v28 = v27 - v4;
    }
LABEL_20:
    v7 = 1;
  }
  if ( v36 )
    goto LABEL_52;
  v16 = *(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488);
  v17 = *(_QWORD *)(v3 + 8184);
  if ( v17 == -1LL )
  {
    v17 = *(_QWORD *)(v14 + 16);
    *(_QWORD *)(v3 + 8184) = v17;
    *(_QWORD *)(v3 + 8176) = v17;
  }
  if ( !(v17 % *(unsigned int *)(v3 + 356)) )
  {
    if ( v16 < v17 )
    {
      v19 = 0;
    }
    else
    {
      *(_QWORD *)&v18 = v16 - v17;
      *((_QWORD *)&v18 + 1) = v17 % *(unsigned int *)(v3 + 356);
      v19 = (v17 != 0) + (unsigned int)(v18 / *(unsigned __int64 *)(v3 + 8152));
    }
    v20 = v19 + 1;
    PoolWithTag = (PULONG)ExAllocatePoolWithTag(
                            (POOL_TYPE)(PoolType | 0x410),
                            (((v19 + 8) >> 3) + 3) & 0xFFFFFFFC,
                            0x4D42744Eu);
    RtlInitializeBitMap((PRTL_BITMAP)(v3 + 8136), PoolWithTag, v20);
    PoolWithTag = 0LL;
    v21 = *(_QWORD *)(v3 + 8184);
    if ( v20 <= 1 )
    {
      if ( v16 < v21 )
        v21 = v16;
      *(_QWORD *)(v3 + 8184) = v21;
    }
    else
    {
      *(_QWORD *)(v3 + 0x2000) = (v16 - v21) % *(_QWORD *)(v3 + 8152);
    }
    RtlSetBit((PRTL_BITMAP)(v3 + 8136), 0);
    *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8184) / (unsigned __int64)*(unsigned int *)(v3 + 356);
    goto LABEL_52;
  }
LABEL_55:
  ExFreePoolWithTag(Src, 0);
}
