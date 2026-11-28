/*
 * XREFs of NtfsIssueBypassIo @ 0x14015A850
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIoContext @ 0x14001B920 (NtfsInitializeIoContext.c)
 *     NtfsSetIoContextAsync @ 0x14001BC10 (NtfsSetIoContextAsync.c)
 *     NtfsFillIrpBuffer @ 0x14001BCFC (NtfsFillIrpBuffer.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 *     NtfsGetScbFileSizes @ 0x14015AE14 (NtfsGetScbFileSizes.c)
 */

char __fastcall NtfsIssueBypassIo(__int64 a1, __int64 a2, char a3, __int64 a4, int *a5)
{
  __int64 v5; // r13
  __int64 v6; // rsi
  int v7; // ebx
  char v8; // r15
  __int64 v9; // r12
  _BYTE *v10; // rax
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  signed __int64 v14; // r9
  __int64 v15; // r12
  __int64 v16; // r9
  __int16 v17; // ax
  __int64 v18; // rbx
  ULONG_PTR v19; // rax
  char v21; // [rsp+59h] [rbp-C7h]
  char v22; // [rsp+5Ah] [rbp-C6h]
  unsigned int v23; // [rsp+60h] [rbp-C0h]
  int v24[2]; // [rsp+68h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+70h] [rbp-B0h]
  signed __int64 v26; // [rsp+78h] [rbp-A8h]
  __int64 v27; // [rsp+80h] [rbp-A0h]
  __int64 v28; // [rsp+88h] [rbp-98h]
  __int64 v29; // [rsp+90h] [rbp-90h]
  __int64 v30; // [rsp+98h] [rbp-88h]
  __int128 v31; // [rsp+A0h] [rbp-80h] BYREF
  signed __int64 v32; // [rsp+B0h] [rbp-70h]
  _BYTE v33[32]; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v34; // [rsp+D8h] [rbp-48h]
  __int64 v35; // [rsp+128h] [rbp+8h]
  int v36; // [rsp+128h] [rbp+8h]

  v5 = a2;
  memset(v33, 0, sizeof(v33));
  v34 = 0LL;
  v6 = 0LL;
  *(_QWORD *)v24 = 0LL;
  v7 = -1073741823;
  v28 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v21 = 0;
  v22 = 0;
  v8 = 0;
  --*(_BYTE *)(a2 + 67);
  v9 = *(_QWORD *)(a2 + 184);
  v10 = (_BYTE *)(v9 - 72);
  *(_QWORD *)(a2 + 184) = v9 - 72;
  *(_QWORD *)(v9 - 72 + 40) = a1;
  v11 = *(_QWORD *)(a4 + 24);
  v27 = v11;
  v28 = v11;
  if ( v11 )
  {
    v12 = *(_QWORD *)(a4 + 32);
    v13 = *(_QWORD *)(v11 + 192);
  }
  else
  {
    v13 = 0LL;
    v12 = 0LL;
  }
  v29 = v13;
  v30 = v12;
  v25 = v12;
  v35 = v13;
  v14 = *(_QWORD *)(v9 - 48);
  v26 = v14;
  v15 = *(unsigned int *)(v9 - 64);
  v23 = v15;
  if ( *v10 != 3
    || (*(_DWORD *)(v11 + 512) & 0x1000000) != 0
    || (*(_DWORD *)(v11 + 200) & 8) != 0
    || (*(_DWORD *)(v13 + 4) & 1) == 0
    || v12 && (*(_DWORD *)(v12 + 8) & 0x80u) != 0
    || 0x7FFFFFFFFFFFFFFFLL - v14 < v15
    || *(_QWORD *)(v11 + 528) )
  {
LABEL_33:
    v7 = -1073741637;
    goto LABEL_41;
  }
  KeEnterCriticalRegion();
  v22 = 1;
  v21 = NtfsAcquirePagingShared(0LL, v11, 1u, 0LL);
  v17 = *(_WORD *)(v11 + 460);
  if ( v17 < 0 )
  {
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v35 + 11784) + 24LL, 0LL);
    *(_BYTE *)(v11 + 6) |= 0x20u;
    ExReleasePushLockEx(*(_QWORD *)(v35 + 11784) + 24LL, 0LL);
    v7 = -1073740604;
    goto LABEL_41;
  }
  if ( *(_DWORD *)(v11 + 448) || (v17 & 0x80FF) != 0 || *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) )
  {
    v7 = -1073741245;
    goto LABEL_41;
  }
  NtfsGetScbFileSizes(v11, &v31, 0LL, v16);
  if ( v26 >= *((__int64 *)&v31 + 1) )
  {
    v7 = -1073741807;
LABEL_38:
    v8 = 1;
    goto LABEL_41;
  }
  if ( v26 + v15 > *((__int64 *)&v31 + 1) )
    LODWORD(v15) = DWORD2(v31) - v26;
  if ( !(_DWORD)v15 )
  {
    v7 = 0;
    goto LABEL_38;
  }
  if ( v26 + (unsigned int)v15 > v32 )
    goto LABEL_41;
  if ( v23 != (_DWORD)v15 )
    v23 = -*(_DWORD *)(v35 + 364) & (v15 + *(_DWORD *)(v35 + 364) - 1);
  v7 = NtfsInitializeIrpContextInternal((_IRP *)v5, a3, 0, (__int64 *)v24);
  if ( v7 < 0 )
  {
    v6 = *(_QWORD *)v24;
    goto LABEL_41;
  }
  v18 = v35;
  v19 = NtfsInitializeTopLevelIrp((__int64)v33, 0, v35);
  v6 = *(_QWORD *)v24;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v24, v19);
  if ( v6 != *(_QWORD *)(v6 + 144) )
    goto LABEL_33;
  NtfsInitializeIoContext(v6, 0LL, 0);
  if ( *(_BYTE *)(v35 + 10496) )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(v6 + 208) + 80LL) = KeQueryPerformanceCounter(0LL);
    v36 = 0;
    HIBYTE(v36) = a3 & 1 | 0x10;
    **(_DWORD **)(v6 + 208) |= v36;
  }
  NtfsSetIoContextAsync(v6, v11, v15, v25, *(struct _KTHREAD **)(v11 + 16), 0);
  if ( (*(_DWORD *)(v18 + 1356) & 1) != 0
    && ExAcquireRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v18 + 11784) + 32LL)) )
  {
    **(_DWORD **)(v6 + 208) |= 0x1000u;
  }
  v7 = NtfsNonCachedIo(v6, (__int64 *)v5, v11, v26, v23, 0);
  v8 = 1;
  if ( a3 )
  {
    *(_QWORD *)(v5 + 56) = (unsigned int)v15;
    if ( v23 > (unsigned int)v15 )
      NtfsFillIrpBuffer(v6, v5, v23 - v15, v15, 0);
  }
  else
  {
    v21 = 0;
    *(_QWORD *)(v6 + 208) = 0LL;
    *(_DWORD *)(v6 + 12) &= 0x7FFFFFEFu;
    v5 = 0LL;
  }
LABEL_41:
  if ( v21 )
  {
    if ( *(_WORD *)v11 != 1794 )
      v11 = *(_QWORD *)(v11 + 184);
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
  }
  if ( v8 )
  {
    *a5 = v7;
  }
  else
  {
    ++*(_BYTE *)(v5 + 67);
    *(_QWORD *)(v5 + 184) += 72LL;
    v5 = 0LL;
    v7 = 0;
  }
  if ( NtfsStatusDebugFlags
    && v7
    && v7 != 294
    && (unsigned int)(v7 - 298) > 1
    && (unsigned int)v7 < 0xFFFFFFED
    && v7 != -1073741608
    && v7 != -1073741802
    && v7 != -1073741807
    && (unsigned int)(v7 + 2147483643) > 1
    && v7 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(v6, v7, 0x480CEFu);
  }
  NtfsExtendedCompleteRequestInternal(v6, v5, v7, v5 != 0, v7 >= 0);
  if ( v22 )
    KeLeaveCriticalRegion();
  return v8;
}
