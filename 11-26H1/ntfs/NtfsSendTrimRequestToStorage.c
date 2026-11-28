/*
 * XREFs of NtfsSendTrimRequestToStorage @ 0x140232940
 * Callers:
 *     NtfsFileLevelTrim @ 0x140282088 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x14000D200 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsAcquireRange @ 0x140014940 (NtfsAcquireRange.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

__int64 __fastcall NtfsSendTrimRequestToStorage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        LARGE_INTEGER *a5,
        _DWORD *a6,
        __int64 a7,
        unsigned int *Src,
        char a9)
{
  _DWORD *v11; // r14
  __int64 v12; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdx
  LARGE_INTEGER *v16; // rbx
  LARGE_INTEGER v17; // rdx
  __int64 v18; // r13
  __int64 v19; // rax
  int v20; // r12d
  _DEVICE_OBJECT *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rbx
  __int64 v25; // rax
  int v26; // eax
  unsigned int v27; // ebx
  unsigned int v29; // r8d
  __int64 v30; // r8
  _DEVICE_OBJECT *v32; // [rsp+48h] [rbp-90h]
  __int64 v33; // [rsp+50h] [rbp-88h]
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+70h] [rbp-68h] BYREF

  v11 = 0LL;
  v12 = a7;
  v14 = *a4;
  v15 = v14 + *(unsigned int *)(v14 + 20);
  v16 = (LARGE_INTEGER *)(v15 + 16LL * (unsigned int)*a6);
  *(_DWORD *)(v14 + 24) = 16 * *a6;
  if ( Src )
  {
    v11 = (_DWORD *)(v15 + *(unsigned int *)(*a4 + 24) + 16LL);
    memmove(v11, Src, 32LL * Src[4] + 24);
    if ( a9 )
    {
      v30 = 8LL * (unsigned int)(v11[4] - 1);
      NtfsAcquireRange(a1, a3, *(_QWORD *)&v11[v30 + 10], *(_QWORD *)&v11[v30 + 12], 52, (__int64)(Src + 6));
      Src[4] = 1;
    }
    else
    {
      Src[4] = 0;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(a7 + 48));
  v16[1] = *a5;
  *v16 = KeQueryPerformanceCounter(0LL);
  v18 = *a4;
  v19 = a7;
  if ( Src )
    v19 = (__int64)v11;
  v33 = v19;
  v20 = *(_DWORD *)(v18 + 20) + *(_DWORD *)(v18 + 24);
  v21 = *(_DEVICE_OBJECT **)(a2 + 224);
  v32 = v21;
  LOBYTE(v17.LowPart) = *((_BYTE *)v21 + 76);
  v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IoAllocateIrpEx)(v21, (LARGE_INTEGER)v17.QuadPart, 0LL);
  v23 = v22;
  if ( !v22 )
  {
    v27 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x121298u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_29;
    v29 = 1184933;
    goto LABEL_44;
  }
  v24 = *(_QWORD *)(v22 + 184);
  *(_BYTE *)(v24 - 72) = 14;
  *(_DWORD *)(v24 - 64) = 0;
  *(_DWORD *)(v24 - 56) = v20;
  *(_DWORD *)(v24 - 48) = 2987012;
  if ( v20 )
  {
    *(_QWORD *)(v22 + 24) = v18;
  }
  else
  {
    *(_DWORD *)(v22 + 16) = 0;
    *(_QWORD *)(v22 + 112) = 0LL;
  }
  *(_QWORD *)(v22 + 152) = KeGetCurrentThread();
  PriorityInfo.Size = 16;
  *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo((PIRP)v22, 0LL, *(PETHREAD *)(v22 + 152), &PriorityInfo) >= 0 )
    IoSetIoPriorityHint((PIRP)v23, PriorityInfo.IoPriority);
  *(_BYTE *)(v24 - 70) |= 0x10u;
  *(_QWORD *)(v24 - 32) = v32;
  v25 = *(_QWORD *)(v23 + 184);
  *(_QWORD *)(v23 + 72) = 0LL;
  *(_QWORD *)(v23 + 80) = 0LL;
  *(_QWORD *)(v25 - 16) = NtfsAsyncFileLevelTrimCompletionRoutine;
  *(_QWORD *)(v25 - 8) = v33;
  *(_BYTE *)(v25 - 69) = -32;
  v26 = NtfsCallStorageDriver(a1, v32, (_IRP *)v23, a2, 0LL, 0LL, 0LL);
  v27 = v26;
  if ( v26 >= 0 )
  {
    *a4 = 0LL;
    *a6 = 0;
    a5->QuadPart = 0LL;
    goto LABEL_13;
  }
  *(_DWORD *)(v23 + 48) = v26;
  IofCompleteRequest((PIRP)v23, 1);
  if ( NtfsStatusDebugFlags
    && v27 < 0xFFFFFFED
    && v27 != -1073741802
    && v27 != -1073741807
    && v27 + 2147483643 > 1
    && v27 != -1073741608 )
  {
    v29 = 1184966;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, v27, v29);
  }
LABEL_29:
  if ( *(int *)(a7 + 56) >= 0 )
  {
    if ( NtfsStatusDebugFlags
      && v27 < 0xFFFFFFED
      && v27 != -1073741802
      && v27 != -1073741807
      && v27 + 2147483643 > 1
      && v27 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v27, 0x12724Bu);
    }
    *(_DWORD *)(a7 + 56) = v27;
  }
  if ( Src )
    v12 = (__int64)v11;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, v12);
LABEL_13:
  if ( NtfsStatusDebugFlags
    && v27
    && v27 != 294
    && v27 - 298 > 1
    && v27 < 0xFFFFFFED
    && v27 != -1073741608
    && v27 != -1073741802
    && v27 != -1073741807
    && v27 + 2147483643 > 1
    && v27 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v27, 0x127269u);
  }
  return v27;
}
