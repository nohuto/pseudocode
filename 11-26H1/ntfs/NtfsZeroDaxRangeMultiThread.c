/*
 * XREFs of NtfsZeroDaxRangeMultiThread @ 0x1400C618C
 * Callers:
 *     NtfsZeroDaxRange @ 0x1400C5454 (NtfsZeroDaxRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0di_EtwWriteTransfer @ 0x140043FF8 (McTemplateU0di_EtwWriteTransfer.c)
 */

void __fastcall NtfsZeroDaxRangeMultiThread(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char *P,
        __int64 a6,
        int *a7,
        __int64 *a8)
{
  unsigned __int64 v11; // rcx
  char *v12; // r15
  __int64 v13; // rdx
  unsigned __int64 v14; // r12
  char *v15; // r9
  unsigned int v16; // esi
  unsigned int v17; // edi
  unsigned __int64 v18; // r11
  __int64 v19; // r9
  __int64 v20; // rbx
  __int64 *v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // r10
  char *v24; // rcx
  char *v25; // r13
  unsigned int i; // ebx
  char *v27; // rdx
  char *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // [rsp+38h] [rbp-90h]
  unsigned __int64 v32; // [rsp+40h] [rbp-88h]
  unsigned __int64 v33; // [rsp+48h] [rbp-80h]
  unsigned __int64 v34; // [rsp+50h] [rbp-78h]
  unsigned __int64 v35; // [rsp+58h] [rbp-70h]
  unsigned __int64 v36; // [rsp+60h] [rbp-68h]
  _QWORD Event[4]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v38; // [rsp+90h] [rbp-38h]
  char *PoolWithTag; // [rsp+E8h] [rbp+20h]
  char *Pa; // [rsp+F0h] [rbp+28h]

  v11 = (unsigned __int64)&P[-a4];
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  PoolWithTag = 0LL;
  v12 = 0LL;
  if ( a6 )
  {
    v13 = *a8;
    if ( *a8 <= a4 )
    {
      v14 = 0LL;
      v15 = &P[-a4];
    }
    else
    {
      v14 = (unsigned __int64)&P[-a4];
      if ( v13 <= (__int64)P )
        v14 = v13 - a4;
      v15 = 0LL;
      if ( v13 <= (__int64)P )
        v15 = &P[-v13];
    }
  }
  else
  {
    v14 = (unsigned __int64)&P[-a4];
    v15 = 0LL;
  }
  if ( a1 == 1 )
  {
    if ( !v14 )
    {
LABEL_18:
      v16 = 0;
      goto LABEL_19;
    }
    if ( v15 )
      a1 = 2;
  }
  if ( !v14 )
    goto LABEL_18;
  v16 = 1;
  if ( (unsigned int)(v14 * a1 / v11) > 1 )
    v16 = v14 * a1 / v11;
LABEL_19:
  v17 = a1 - v16;
  if ( v16 )
  {
    v32 = v14 % v16;
    v18 = v14 / v16;
    v33 = v18 % (unsigned int)dword_140099E68;
    v31 = v18 - v33;
  }
  if ( v17 )
  {
    v35 = (unsigned __int64)v15 % v17;
    v36 = (unsigned __int64)v15 / v17 % (unsigned int)dword_140099E68;
    v34 = (unsigned __int64)v15 / v17 - v36;
  }
  Pa = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 32LL * a1, 0x3066744Eu);
  if ( v16 )
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 40LL * v16, 0x3066744Eu);
  if ( v17 )
    v12 = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned __int64)v17 << 6, 0x3066744Eu);
  memset(Event, 0, sizeof(Event));
  v38 = 0LL;
  KeInitializeEvent((PRKEVENT)&Event[1], NotificationEvent, 0);
  LODWORD(Event[0]) = a1;
  NtfsAcquireSharedFcb(a2, *(_QWORD *)(a3 + 184), a3, 0);
  v19 = a3;
  *(_QWORD *)(a2 + 544) = a3;
  v20 = 0LL;
  while ( (unsigned int)v20 < v16 )
  {
    v21 = (__int64 *)&PoolWithTag[40 * v20];
    *v21 = a2;
    v21[1] = v19;
    v22 = a4 + v31 * (unsigned int)v20;
    v21[2] = v22;
    v23 = v22 + v31;
    v21[3] = v22 + v31;
    v21[4] = (__int64)Event;
    if ( (_DWORD)v20 == v16 - 1 )
    {
      v21[3] = v23 + v32;
      v21[3] = v23 + v32 + v33 * v16;
    }
    v24 = &Pa[32 * (unsigned int)v20];
    *((_QWORD *)v24 + 2) = NtfsZeroDaxRangeInternalWorker;
    *((_QWORD *)v24 + 3) = v21;
    *(_QWORD *)v24 = 0LL;
    ExQueueWorkItemEx(v24, 0LL, *(unsigned int *)(*(_QWORD *)(v19 + 192) + 11776LL));
    v20 = (unsigned int)(v20 + 1);
    v19 = a3;
  }
  v25 = (char *)(v14 + a4);
  for ( i = 0; i < v17; ++i )
  {
    v27 = &v12[64 * (unsigned __int64)i];
    *(_QWORD *)v27 = a2;
    *((_QWORD *)v27 + 1) = v19;
    *((_QWORD *)v27 + 2) = &v25[v34 * i];
    *((_QWORD *)v27 + 3) = v34;
    *((_QWORD *)v27 + 4) = a6;
    *((_DWORD *)v27 + 10) = *a7;
    *((_QWORD *)v27 + 6) = *a8;
    *((_QWORD *)v27 + 7) = Event;
    if ( i == v17 - 1 )
    {
      *((_QWORD *)v27 + 3) = v34 + v35;
      *((_QWORD *)v27 + 3) = v34 + v35 + v36 * v17;
    }
    v28 = &Pa[32 * i + 32 * v16];
    *((_QWORD *)v28 + 2) = NtfsWriteZerosToPagesWorker;
    *((_QWORD *)v28 + 3) = v27;
    *(_QWORD *)v28 = 0LL;
    ExQueueWorkItemEx(v28, 0LL, *(unsigned int *)(*(_QWORD *)(v19 + 192) + 11776LL));
    v19 = a3;
  }
  KeWaitForSingleObject(&Event[1], Executive, 0, 0, 0LL);
  NtfsReleaseFcbEx(a2, *(_QWORD *)(a3 + 184), 0);
  *(_QWORD *)(a2 + 544) = 0LL;
  if ( (_DWORD)v38 )
  {
    v29 = (unsigned int)v38;
    if ( NtfsStatusDebugFlags
      && ((((_DWORD)v38 - 294) & 0xFFFFFFFA) != 0 || (_DWORD)v38 == 295)
      && (unsigned int)v38 < 0xFFFFFFED
      && (_DWORD)v38 != -1073741608
      && (_DWORD)v38 != -1073741802
      && (_DWORD)v38 != -1073741807
      && (unsigned int)(v38 + 2147483643) > 1
      && (_DWORD)v38 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a2, v38, 0x50D4Au);
      v29 = (unsigned int)v38;
    }
    NtfsRaiseStatusInternal(a2, v29, 0LL, 0LL, 331082LL);
  }
  if ( a6 )
  {
    if ( v17 )
    {
      v30 = (unsigned __int64)(v17 - 1) << 6;
      *a7 = *(_DWORD *)&v12[v30 + 40];
      *a8 = *(_QWORD *)&v12[v30 + 48];
      if ( (*(_DWORD *)(a2 + 16) & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
      {
        McTemplateU0di_EtwWriteTransfer(v30, &cachesup_c3421, *a7);
      }
    }
  }
  ExFreePoolWithTag(Pa, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
}
