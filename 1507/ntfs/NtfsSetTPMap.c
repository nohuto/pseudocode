/*
 * XREFs of NtfsSetTPMap @ 0x1C01650AC
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00B5AFC (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00E8678 (NtfsIsNoSpaceForReserve.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0129FA8 (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_xxxxx @ 0x1C00338A8 (WPP_SF_xxxxx.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00DA6D4 (NtfsDeviceIoControlAsync3.c)
 *     NtfsUpdateTPInfo @ 0x1C016595C (NtfsUpdateTPInfo.c)
 */

__int64 __fastcall NtfsSetTPMap(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v7; // rbx
  _DWORD *v8; // r12
  __int64 v9; // r15
  bool v11; // zf
  char v12; // cl
  __int64 v13; // r14
  unsigned __int64 v14; // r8
  ULONG v15; // r9d
  unsigned __int64 v16; // rax
  ULONG v17; // r13d
  int v18; // edx
  __int64 *v19; // rcx
  __int64 v20; // rdx
  int v21; // r14d
  int v22; // eax
  ULONG CurrentProcessorNumber; // eax
  unsigned int v24; // ecx
  BOOLEAN v25; // al
  ULONG v26; // r8d
  __int64 v27; // r13
  __int64 v28; // r14
  __int64 v29; // rdi
  __int64 v30; // rax
  unsigned __int32 v31; // [rsp+50h] [rbp-B8h]
  ULONG v32; // [rsp+54h] [rbp-B4h]
  int NumberToSet; // [rsp+58h] [rbp-B0h]
  ULONG StartingIndex; // [rsp+68h] [rbp-A0h]
  _DWORD *v35; // [rsp+70h] [rbp-98h]
  PIRP Irp; // [rsp+78h] [rbp-90h] BYREF
  __int64 v37; // [rsp+80h] [rbp-88h]
  __int64 v38; // [rsp+88h] [rbp-80h]
  __int64 v39; // [rsp+90h] [rbp-78h]
  __int64 v40; // [rsp+98h] [rbp-70h]
  __int64 *v41; // [rsp+A0h] [rbp-68h]
  __int64 v42; // [rsp+A8h] [rbp-60h]
  struct _KEVENT Event; // [rsp+B0h] [rbp-58h] BYREF
  ULONG v44; // [rsp+110h] [rbp+8h]
  __int64 v45; // [rsp+118h] [rbp+10h]
  __int64 v46; // [rsp+120h] [rbp+18h]

  v46 = a3;
  v45 = a2;
  v4 = a3;
  v5 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v8 = 0LL;
  v35 = 0LL;
  v31 = -1073741697;
  v37 = a3;
  v9 = a3;
  v38 = a3;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v11 = v9 == 0;
    if ( v9 <= 0 )
      break;
    v12 = *(_BYTE *)(v7 + 472);
    v13 = v5 << v12;
    v40 = v5 << v12;
    v39 = v4 << v12;
    v42 = v4 << v12;
    v14 = *(_QWORD *)(v7 + 8144);
    if ( v5 << v12 < v14 )
      v15 = 0;
    else
      v15 = (v14 != 0) + (unsigned int)((v13 - v14) / *(_QWORD *)(v7 + 8112));
    v44 = v15;
    StartingIndex = v15;
    v16 = (v4 << v12) + v13 - 1;
    if ( v16 < v14 )
      v17 = 0;
    else
      v17 = (v14 != 0) + (unsigned int)((v16 - v14) / *(_QWORD *)(v7 + 8112));
    NumberToSet = v17 - v15 + 1;
    v32 = RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v7 + 8096), v15, NumberToSet);
    if ( !v32 )
    {
      v31 = 0;
      goto LABEL_43;
    }
    if ( (a4 & 1) == 0 )
    {
      v18 = *(_DWORD *)(a1 + 12);
      if ( (v18 & 0x80u) != 0
        && v37 == v4
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v18 & 0x100000) == 0 )
      {
        WPP_SF_xxxxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
    }
    if ( !v8 )
    {
      v8 = ExAllocateFromNPagedLookasideList(&NtfsTPMapLookasideList);
      v35 = v8;
    }
    memset(v8, 0, 0x30uLL);
    *v8 = 28;
    v8[1] = -2147483636;
    v8[5] = 32;
    v8[6] = 16;
    v19 = (__int64 *)((char *)v8 + (unsigned int)v8[5]);
    v41 = v19;
    *v19 = v13;
    v19[1] = v39;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v21 = NtfsDeviceIoControlAsync3(
            *(_QWORD *)(v7 + 208),
            v20,
            (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
            (__int64)&Event,
            (__int64)v8,
            0x30u,
            0,
            1,
            0LL,
            &Irp);
    v31 = v21;
    if ( v21 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v21 = *((_DWORD *)Irp + 12);
      v31 = v21;
      IoFreeIrp(Irp);
      Irp = 0LL;
      if ( v21 != -1073741637 )
      {
        v22 = *(_DWORD *)(v7 + 8124);
        if ( (v22 & 2) == 0 )
          *(_DWORD *)(v7 + 8124) = v22 | 2;
        if ( v21 == -1073740703 )
        {
          CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
          ++*(_DWORD *)(576LL * (CurrentProcessorNumber % NtfsNumberProcessors) + *(_QWORD *)(v7 + 816) + 504);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741697, 279108);
          v21 = -1073741697;
          v31 = -1073741697;
          v4 = v46;
          v8 = v35;
          v9 = v38;
          StartingIndex = v44;
        }
      }
    }
    a2 = 0x80000000LL;
    if ( (int)(v21 + 0x80000000) < 0 || v21 == -1073741637 )
    {
      if ( (a4 & 2) == 0 )
      {
        v24 = *(_DWORD *)(v7 + 8096);
        if ( v17 == v24 - 1 && v24 > 1 )
        {
          v25 = RtlTestBit((PRTL_BITMAP)(v7 + 8096), v17);
          v26 = v32;
          if ( !v25 )
          {
            v26 = v32 - 1;
            *(_QWORD *)(v7 + 272) += *(_QWORD *)(v7 + 8152) / (unsigned __int64)*(unsigned int *)(v7 + 340);
          }
        }
        else
        {
          v26 = v32;
        }
        *(_QWORD *)(v7 + 272) += v26 * *(_DWORD *)(v7 + 8120);
        RtlSetBits((PRTL_BITMAP)(v7 + 8096), StartingIndex, NumberToSet);
      }
      v21 = 0;
      v31 = 0;
    }
    if ( v21 >= 0 )
    {
LABEL_43:
      v9 -= v4;
      v38 = v9;
      v5 = v4 + v45;
      v45 += v4;
      if ( v9 < v4 )
        v4 = v9;
      v46 = v4;
    }
    else
    {
      if ( v4 <= 1 )
      {
        v11 = v9 == 0;
        break;
      }
      a2 = v4 % 2;
      v4 /= 2LL;
      v46 = v4;
      v5 = v45;
    }
  }
  if ( v11 )
  {
    v31 = 0;
  }
  else
  {
    v27 = v37;
    if ( (a4 & 1) == 0 )
    {
      v28 = *(_QWORD *)(v7 + 272);
      v29 = v28 + *(_QWORD *)(v7 + 288) - *(_QWORD *)(v7 + 312) - *(_QWORD *)(v7 + 280);
      if ( v29 >= v37 )
      {
        *(_DWORD *)(a1 + 12) |= 0x80u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 279209);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 279209LL);
      }
      if ( (*(_DWORD *)(v7 + 8124) & 1) != 0 )
      {
        LOBYTE(a2) = 1;
        NtfsUpdateTPInfo(a1, a2);
        v30 = *(_QWORD *)(v7 + 272);
        if ( v30 > v28 && v30 - v28 + v29 >= v27 )
        {
          *(_DWORD *)(a1 + 12) |= 0x80u;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741608, 279230);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 279230LL);
        }
      }
    }
  }
  if ( v8 )
    ExFreeToNPagedLookasideList(&NtfsTPMapLookasideList, v8);
  if ( !v9 )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 8128));
  if ( (_BYTE)NtfsStatusDebugFlags && v31 )
    NtfsStatusTraceAndDebugInternal(0LL, v31, 279252);
  return v31;
}
