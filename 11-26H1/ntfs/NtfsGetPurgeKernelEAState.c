/*
 * XREFs of NtfsGetPurgeKernelEAState @ 0x140218320
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x140024890 (NtfsAcquireFileForCcFlush.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsAcquireFileForModWrite @ 0x1400346A0 (NtfsAcquireFileForModWrite.c)
 *     NtfsPrepareMdlWriteA @ 0x1400DD210 (NtfsPrepareMdlWriteA.c)
 *     NtfsCopyWriteA @ 0x14015AEF0 (NtfsCopyWriteA.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1401CF8B8 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsPerformOptimisticFlush @ 0x140217FC0 (NtfsPerformOptimisticFlush.c)
 *     NtfsFileLevelTrim @ 0x140282088 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x140161DA0 (NtfsMapExistingEas.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

bool __fastcall NtfsGetPurgeKernelEAState(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rcx
  struct _ERESOURCE *v4; // rcx
  int v6; // edi
  ULONG_PTR v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int *v11; // r14
  unsigned int v12; // r15d
  int v13; // edx
  __int64 v14; // rax
  struct _ERESOURCE *v15; // rcx
  __int64 v16; // [rsp+0h] [rbp-418h] BYREF
  char v17; // [rsp+50h] [rbp-3C8h]
  char v18; // [rsp+51h] [rbp-3C7h]
  int v19; // [rsp+54h] [rbp-3C4h]
  char v20; // [rsp+58h] [rbp-3C0h]
  PVOID Bcb; // [rsp+60h] [rbp-3B8h] BYREF
  unsigned int v22; // [rsp+68h] [rbp-3B0h]
  __int64 v23[3]; // [rsp+70h] [rbp-3A8h] BYREF
  __int128 v24; // [rsp+88h] [rbp-390h] BYREF
  unsigned int *v25; // [rsp+98h] [rbp-380h]
  STRING String2; // [rsp+A0h] [rbp-378h] BYREF
  unsigned int *v27; // [rsp+B0h] [rbp-368h]
  __int64 *v28; // [rsp+B8h] [rbp-360h]
  _QWORD v29[12]; // [rsp+C0h] [rbp-358h] BYREF
  _OWORD v30[2]; // [rsp+120h] [rbp-2F8h] BYREF
  __int64 v31; // [rsp+140h] [rbp-2D8h]
  _QWORD v32[82]; // [rsp+150h] [rbp-2C8h] BYREF

  v28 = &v16;
  v23[1] = a1;
  memset(v30, 0, sizeof(v30));
  v31 = 0LL;
  memset(v32, 0, sizeof(v32));
  v24 = 0LL;
  v25 = 0LL;
  String2 = 0LL;
  memset(v29, 0, 0x58uLL);
  v2 = *(_DWORD *)(a1 + 4);
  if ( (v2 & 0x18020181) != 0
    || (v2 & 8) != 0 && (*(_DWORD *)(a1 + 176) & 0x40000) == 0
    || (*(_DWORD *)(a1 + 176) & 0x30000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x18020181) == 0 )
    {
      if ( *(_WORD *)a1 == 1794 )
        v3 = a1;
      else
        v3 = *(_QWORD *)(a1 + 184);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 104) + 64LL), 1u);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
      *(_DWORD *)(a1 + 4) |= 0x10000000u;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
      if ( *(_WORD *)a1 == 1794 )
        v4 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 104) + 64LL);
      else
        v4 = *(struct _ERESOURCE **)(a1 + 8);
      ExReleaseResourceLite(v4);
    }
    return 0;
  }
  else
  {
    v23[2] = (__int64)v32;
    Bcb = 0LL;
    v17 = 0;
    v18 = 0;
    v6 = 0x10000000;
    v19 = 0x10000000;
    v7 = NtfsInitializeTopLevelIrp((__int64)v30, 3, *(_QWORD *)(a1 + 96));
    v23[0] = (__int64)v32;
    memset(v32, 0, sizeof(v32));
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v23) )
      *(_WORD *)(v23[0] + 2) = 656;
    v8 = *(_QWORD *)(a1 + 96);
    v32[13] = v8;
    if ( v8 && (*(_DWORD *)(v8 + 24) & 0x20000) != 0 )
      v32[2] |= 0x100000uLL;
    else
      v32[2] &= ~0x100000uLL;
    KeEnterCriticalRegion();
    NtfsUpdateIrpContextWithTopLevel((__int64)v32, v7);
    if ( *(_WORD *)a1 == 1794 )
      v9 = a1;
    else
LABEL_29:
      v9 = *(_QWORD *)(a1 + 184);
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v9 + 104) + 64LL), 1u);
    v18 = 1;
    v17 = 1;
    if ( NtfsLookupInFileRecord((__int64)v32, a1, (_DWORD *)(a1 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
    {
      v10 = *(unsigned __int16 *)(v29[0] + 20LL);
      LODWORD(v24) = *(unsigned __int16 *)(v10 + v29[0]);
      WORD2(v24) = *(_WORD *)(v10 + v29[0] + 2);
      DWORD2(v24) = *(_DWORD *)(v10 + v29[0] + 4);
      v11 = (unsigned int *)NtfsMapExistingEas((__int64)v32, a1, &Bcb, (_DWORD *)&v24 + 3);
      v25 = v11;
      v12 = 0;
      v22 = 0;
      v27 = v11;
      while ( v12 < HIDWORD(v24) && *v11 && v12 + *v11 <= HIDWORD(v24) )
      {
        v13 = *((unsigned __int8 *)v11 + 5);
        if ( v12 + v13 + 8 > HIDWORD(v24) )
        {
          v19 = 0;
          v20 = 1;
          local_unwind_0((__int64)v28, (__int64)&loc_1402188C3);
          goto LABEL_29;
        }
        String2.Length = *((unsigned __int8 *)v11 + 5);
        String2.MaximumLength = v13;
        String2.Buffer = (PCHAR)(v11 + 2);
        if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
        {
          v6 = 0x20000000;
          v19 = 0x20000000;
          break;
        }
        v14 = *v11;
        v12 += v14;
        v22 = v12;
        v11 = (unsigned int *)((char *)v11 + v14);
        v27 = v11;
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v29[2] )
    {
      CcUnpinData((PVOID)v29[2]);
      v29[2] = 0LL;
    }
    if ( v29[5] )
    {
      CcUnpinData((PVOID)v29[5]);
      v29[5] = 0LL;
    }
    if ( v29[9] )
    {
      CcUnpinData((PVOID)v29[9]);
      v29[9] = 0LL;
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
    *(_DWORD *)(a1 + 4) |= v6;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
    if ( *(_WORD *)a1 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 104) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(a1 + 8);
    ExReleaseResourceLite(v15);
    NtfsCleanupIrpContext((__int64)v32, 0);
    KeLeaveCriticalRegion();
    return (v6 & 0x20000000) != 0;
  }
}
