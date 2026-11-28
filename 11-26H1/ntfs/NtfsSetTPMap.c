/*
 * XREFs of NtfsSetTPMap @ 0x1400BA15C
 * Callers:
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsPreAllocateClusters @ 0x140148740 (NtfsPreAllocateClusters.c)
 *     NtfsReserveClusters @ 0x1401D22A0 (NtfsReserveClusters.c)
 *     NtfsIsNoSpaceForReserve @ 0x14021A5F0 (NtfsIsNoSpaceForReserve.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0iiiii_EtwWriteTransfer @ 0x140043598 (McTemplateU0iiiii_EtwWriteTransfer.c)
 *     NtfsUpdateTPInfo @ 0x1400C37E8 (NtfsUpdateTPInfo.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1402282EC (NtfsDeviceIoControlAsync3.c)
 */

__int64 __fastcall NtfsSetTPMap(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // r12
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v8; // rsi
  signed int v9; // ebx
  __int64 v10; // r13
  unsigned __int64 v11; // rbx
  __int64 v12; // r15
  unsigned __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // r12d
  __int64 v20; // rax
  _OWORD *v21; // rax
  int v22; // r9d
  PIRP v23; // r15
  unsigned int v24; // edx
  int v25; // eax
  __int64 v26; // rdx
  unsigned int v27; // ecx
  ULONG v28; // r11d
  __int64 v29; // r10
  __int64 v30; // r15
  __int64 v31; // r12
  __int64 v32; // rax
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-C0h]
  ULONG v35; // [rsp+60h] [rbp-98h]
  _OWORD *Entry; // [rsp+68h] [rbp-90h]
  __int64 v37; // [rsp+70h] [rbp-88h]
  PIRP Irp; // [rsp+78h] [rbp-80h] BYREF
  __int64 v39; // [rsp+80h] [rbp-78h]
  __int64 v40; // [rsp+88h] [rbp-70h]
  ULONG StartingIndex[2]; // [rsp+90h] [rbp-68h]
  struct _KEVENT Event; // [rsp+98h] [rbp-60h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-48h]
  ULONG NumberToSet; // [rsp+100h] [rbp+8h]

  v4 = a4;
  v5 = a3;
  v6 = a2;
  v37 = a2;
  v8 = *(_QWORD *)(a1 + 104);
  Entry = 0LL;
  v9 = -1073741697;
  v39 = a3;
  v10 = a3;
  if ( !a3 )
    return 0LL;
  while ( v10 > 0 )
  {
    v11 = v6 << *(_BYTE *)(v8 + 488);
    v12 = v5 << *(_BYTE *)(v8 + 488);
    v13 = *(_QWORD *)(v8 + 8184);
    if ( v11 < v13 )
      v14 = 0LL;
    else
      v14 = (v13 != 0) + (unsigned int)((v11 - v13) / *(_QWORD *)(v8 + 8152));
    *(_QWORD *)StartingIndex = v14;
    v15 = v12 + v11 - 1;
    if ( v15 < v13 )
      v16 = 0LL;
    else
      v16 = (v13 != 0) + (unsigned int)((v15 - v13) / *(_QWORD *)(v8 + 8152));
    v40 = v16;
    NumberToSet = v16 - v14 + 1;
    v35 = RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v8 + 8136), v14, NumberToSet);
    if ( !v35 )
    {
      v9 = 0;
LABEL_11:
      v10 -= v5;
      v43 = v10;
      v6 = v5 + v37;
      v37 += v5;
      if ( v10 < v5 )
        v5 = v10;
      goto LABEL_13;
    }
    memset(&Event, 0, sizeof(Event));
    Irp = 0LL;
    v19 = v4 & 1;
    if ( !v19 )
    {
      v20 = *(_QWORD *)(a1 + 16);
      if ( (v20 & 0x80u) != 0LL
        && v39 == v5
        && (v20 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200) != 0 )
      {
        McTemplateU0iiiii_EtwWriteTransfer(
          v18,
          v17,
          v37,
          v5,
          *(_QWORD *)(v8 + 288),
          *(_QWORD *)(v8 + 296),
          *(_QWORD *)(v8 + 304));
      }
    }
    v21 = Entry;
    if ( !Entry )
    {
      v21 = ExAllocateFromLookasideListEx(&NtfsTPMapLookasideList);
      Entry = v21;
    }
    *v21 = 0LL;
    v21[1] = 0LL;
    v21[2] = 0LL;
    *(_DWORD *)v21 = 28;
    *((_DWORD *)v21 + 1) = -2147483636;
    *((_DWORD *)v21 + 5) = 32;
    *((_DWORD *)v21 + 6) = 16;
    *((_QWORD *)v21 + 4) = v11;
    *((_QWORD *)v21 + 5) = v12;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    LODWORD(NumberOfBytes) = 48;
    v9 = NtfsDeviceIoControlAsync3(
           a1,
           *(_QWORD *)(v8 + 224),
           v8,
           v22,
           (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
           (__int64)&Event,
           Entry,
           NumberOfBytes,
           0,
           1,
           0LL,
           (__int64)&Irp);
    if ( v9 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v23 = Irp;
      v24 = *((_DWORD *)Irp + 12);
      if ( NtfsStatusDebugFlags
        && v24 != 294
        && v24
        && v24 - 298 > 1
        && v24 < 0xFFFFFFED
        && v24 != -1073741608
        && v24 != -1073741802
        && v24 != -1073741807
        && v24 + 2147483643 > 1
        && v24 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v24, 0x45A8Du);
      }
      v9 = *((_DWORD *)v23 + 12);
      IoFreeIrp(v23);
      Irp = 0LL;
      if ( v9 != -1073741637 )
      {
        v25 = *(_DWORD *)(v8 + 8164);
        if ( (v25 & 2) == 0 )
          *(_DWORD *)(v8 + 8164) = v25 | 2;
        if ( v9 == -1073740703 )
        {
          v26 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          ++*(_DWORD *)(v26 + *(_QWORD *)(v8 + 808) + 504);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x45A9Cu);
          v9 = -1073741697;
        }
      }
    }
    if ( (int)(v9 + 0x80000000) < 0 || v9 == -1073741637 )
    {
      if ( (a4 & 2) == 0 )
      {
        v27 = *(_DWORD *)(v8 + 8136);
        v28 = v35;
        if ( (_DWORD)v40 == v27 - 1 && v27 > 1 && !_bittest64(*(const signed __int64 **)(v8 + 8144), (unsigned int)v40) )
        {
          v28 = v35 - 1;
          *(_QWORD *)(v8 + 288) += *(_QWORD *)(v8 + 0x2000) / (unsigned __int64)*(unsigned int *)(v8 + 356);
        }
        *(_QWORD *)(v8 + 288) += *(_DWORD *)(v8 + 8160) * v28;
        v29 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
        *(_QWORD *)(v29 + *(_QWORD *)(v8 + 808) + 600) += v28;
        RtlSetBits((PRTL_BITMAP)(v8 + 8136), StartingIndex[0], NumberToSet);
      }
      v9 = 0;
    }
    if ( v9 >= 0 )
      goto LABEL_11;
    if ( v5 <= 1 )
      goto LABEL_54;
    v5 /= 2LL;
    v6 = v37;
LABEL_13:
    v4 = a4;
  }
  v19 = v4 & 1;
LABEL_54:
  if ( v10 )
  {
    v5 = v39;
    if ( !v19 )
    {
      v30 = *(_QWORD *)(v8 + 288);
      v31 = v30 + *(_QWORD *)(v8 + 304) - *(_QWORD *)(v8 + 328) - *(_QWORD *)(v8 + 296);
      if ( v31 >= v39 )
      {
        *(_QWORD *)(a1 + 16) |= 0x80uLL;
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 285446LL);
      }
      if ( (*(_DWORD *)(v8 + 8164) & 1) != 0 )
      {
        NtfsUpdateTPInfo(a1);
        v32 = *(_QWORD *)(v8 + 288);
        if ( v32 > v30 && v31 + v32 - v30 >= v5 )
        {
          *(_QWORD *)(a1 + 16) |= 0x80uLL;
          NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 285467LL);
        }
      }
    }
  }
  else
  {
    v9 = 0;
  }
  if ( Entry )
    ExFreeToLookasideListEx(&NtfsTPMapLookasideList, Entry);
  if ( !v10 )
    return 0LL;
  if ( v9 == -1073741697 )
    NtfsAllocateDiskFullContext(a1, v5 << *(_BYTE *)(v8 + 488), 0x26F00045B33LL);
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 8168));
  if ( NtfsStatusDebugFlags
    && v9 != 294
    && v9
    && (unsigned int)(v9 - 298) > 1
    && (unsigned int)v9 < 0xFFFFFFED
    && v9 != -1073741608
    && v9 != -1073741802
    && v9 != -1073741807
    && (unsigned int)(v9 + 2147483643) > 1
    && v9 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v9, 0x45B38u);
  }
  return (unsigned int)v9;
}
