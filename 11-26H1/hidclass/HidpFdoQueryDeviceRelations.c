/*
 * XREFs of HidpFdoQueryDeviceRelations @ 0x18001A570
 * Callers:
 *     HidpFdoPnp @ 0x18003E66C (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqc @ 0x180007580 (WPP_RECORDER_AND_TRACE_SF_qdqqc.c)
 *     HidpStartAllPingPongs @ 0x1800104F4 (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18001240C (HidpFdoUpdatePdosInStableState.c)
 *     CancelAllPingPongIrps @ 0x180013D90 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcL @ 0x180015CA4 (WPP_RECORDER_AND_TRACE_SF_qqcL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqcd @ 0x180016DD8 (WPP_RECORDER_AND_TRACE_SF_qqcd.c)
 *     HidpWppDumpFdo @ 0x18001AEE8 (HidpWppDumpFdo.c)
 *     HidpCollectionFreeUnreadReports @ 0x18001D1D4 (HidpCollectionFreeUnreadReports.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqc @ 0x180021370 (WPP_RECORDER_AND_TRACE_SF_qqc.c)
 *     AllCollectionPDOsRemoved @ 0x1800225C0 (AllCollectionPDOsRemoved.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcq @ 0x1800245DC (WPP_RECORDER_AND_TRACE_SF_qdqqcq.c)
 *     HidpPdoRecreateCollectionPdo @ 0x18003B580 (HidpPdoRecreateCollectionPdo.c)
 *     HidpFdoCreateCollectionPdos @ 0x18003EA04 (HidpFdoCreateCollectionPdos.c)
 *     CopyDeviceRelations @ 0x18003EDE0 (CopyDeviceRelations.c)
 */

__int64 __fastcall HidpFdoQueryDeviceRelations(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r14d
  __int64 v4; // rsi
  unsigned int v5; // r12d
  char v6; // r15
  __int64 v7; // r13
  signed __int32 v8; // ebx
  char v9; // bp
  char v10; // dl
  PVOID v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  unsigned int *v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rbx
  int v17; // edx
  int v18; // r8d
  __int64 v19; // r10
  int v20; // edx
  int v21; // r8d
  __int64 Pool2; // rbx
  PVOID v23; // rcx
  PVOID v24; // rcx
  __int64 v25; // r15
  KIRQL v26; // bl
  char v27; // dl
  __int64 v28; // rbx
  _DWORD *v29; // roff
  char v30; // dl
  int v31; // edx
  int v32; // r8d
  int v34; // [rsp+20h] [rbp-98h]
  __int64 v35; // [rsp+28h] [rbp-90h]
  int v36; // [rsp+30h] [rbp-88h]
  int v37; // [rsp+38h] [rbp-80h]
  __int64 v38; // [rsp+50h] [rbp-68h]
  __int64 v39; // [rsp+58h] [rbp-60h]
  int v40; // [rsp+60h] [rbp-58h]
  __int64 v41; // [rsp+70h] [rbp-48h]
  char v42; // [rsp+C0h] [rbp+8h]
  int CollectionPdos; // [rsp+D0h] [rbp+18h]
  __int64 v44; // [rsp+D8h] [rbp+20h] BYREF

  v3 = 0;
  v4 = a1 + 32;
  v5 = 0;
  CollectionPdos = 0;
  v6 = 0;
  v42 = 0;
  v7 = a2;
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 616), 0, 0);
  v9 = 1;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || (v10 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    v10 = 0;
  }
  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qqcL(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v10,
      a3,
      *(_QWORD *)(a1 + 704),
      v34,
      v35,
      v36,
      v37);
  if ( !v8 )
  {
    *(_BYTE *)(v4 + 588) = 0;
    CancelAllPingPongIrps(v4);
    Pool2 = ExAllocatePool2(256LL, 16LL, 1130654024LL);
    if ( Pool2 )
    {
      v23 = *(PVOID *)(v4 + 272);
      if ( v23 && v23 != MmBadPointer )
        ExFreePoolWithTag(v23, 0);
      *(_QWORD *)(v4 + 272) = MmBadPointer;
      *(_DWORD *)Pool2 = 0;
      *(_QWORD *)(Pool2 + 8) = 0LL;
      *(_QWORD *)(v7 + 56) = Pool2;
    }
    v24 = *(PVOID *)(v4 + 152);
    if ( v24 && v24 != MmBadPointer && *(_DWORD *)(v4 + 168) )
    {
      do
      {
        v25 = *(_QWORD *)(v4 + 152) + 424LL * v3;
        if ( *(_DWORD *)(v25 + 12) == 2 )
        {
          v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v25 + 40));
          HidpCollectionFreeUnreadReports(v4, v25);
          KeReleaseSpinLock((PKSPIN_LOCK)(v25 + 40), v26);
        }
        ++v3;
      }
      while ( v3 < *(_DWORD *)(v4 + 168) );
    }
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 2284), 0, 0) )
      HidpWppDumpFdo(v4);
    if ( !*(_BYTE *)(v4 + 2289) )
      HidpFdoUpdatePdosInStableState(v4, 1);
    *(_BYTE *)(v4 + 2289) = 0;
    goto LABEL_80;
  }
  v11 = *(PVOID *)(v4 + 272);
  if ( v11 && v11 != MmBadPointer )
  {
    v6 = 1;
    v42 = 1;
    goto LABEL_12;
  }
  LOBYTE(a2) = 0;
  if ( v11 )
  {
    v42 = 0;
    if ( v11 != MmBadPointer )
      goto LABEL_12;
    v42 = 0;
  }
  CollectionPdos = HidpFdoCreateCollectionPdos(v4, a2, a3);
  v5 = CollectionPdos;
  if ( CollectionPdos >= 0 )
  {
LABEL_12:
    *(_BYTE *)(v4 + 588) = 1;
    HidpStartAllPingPongs(v4, 2);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 1984));
    v12 = CopyDeviceRelations(*(_QWORD *)(v4 + 272));
    v41 = v12;
    v13 = v12;
    if ( v12 )
    {
      v14 = *(unsigned int **)(v4 + 272);
      if ( *v14 )
      {
        v15 = v12;
        do
        {
          v16 = *(_QWORD *)(*(_QWORD *)&v14[2 * v3 + 2] + 64LL);
          if ( *(_BYTE *)(v16 + 104) )
          {
            v44 = 0LL;
            if ( (int)HidpPdoRecreateCollectionPdo(v16 + 32, &v44) < 0 )
            {
              *(_BYTE *)(v16 + 104) = 0;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
                || (v27 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
              {
                v27 = 0;
              }
              if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v40) = 7;
                HIDWORD(v39) = HIDWORD(v7);
                v38 = *(_QWORD *)(v16 + 80);
                WPP_RECORDER_AND_TRACE_SF_qdqqc(
                  (__int64)WPP_GLOBAL_Control->AttachedDevice,
                  v27,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  *(_QWORD *)(v4 + 672),
                  3u,
                  v35,
                  0x23u,
                  (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids);
              }
            }
            else
            {
              v19 = v44;
              *(_BYTE *)(v16 + 105) = 1;
              *(_QWORD *)(v15 + 8LL * v3 + 8) = *(_QWORD *)(v19 + 48);
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
                || (LOBYTE(v17) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
              {
                LOBYTE(v17) = 0;
              }
              if ( (_BYTE)v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v18) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                WPP_RECORDER_AND_TRACE_SF_qdqqcq(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v17,
                  v18,
                  *(_QWORD *)(v4 + 672),
                  v34,
                  v35,
                  v36,
                  v37,
                  *(_QWORD *)(*(_QWORD *)(v16 + 96) + 32LL),
                  *(_DWORD *)(v16 + 40),
                  *(_QWORD *)(v16 + 80),
                  v7,
                  v40,
                  *(_QWORD *)(v19 + 48));
              }
            }
          }
          v28 = v3;
          ObfReferenceObject(*(PVOID *)(*(_QWORD *)(v4 + 272) + 8LL * v3++ + 8));
          v29 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 272) + 8 * v28 + 8) + 48LL);
          *v29 &= ~0x80u;
          v14 = *(unsigned int **)(v4 + 272);
        }
        while ( v3 < *v14 );
        v5 = CollectionPdos;
        v6 = v42;
        v13 = v41;
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 1984));
    if ( v13 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
        || (v30 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        v30 = 0;
      }
      if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v39) = **(_DWORD **)(v4 + 272);
        LOBYTE(v38) = 7;
        WPP_RECORDER_AND_TRACE_SF_qqcd(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v30,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(v4 + 672),
          4u,
          4u,
          0x24u,
          (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
          *(_QWORD *)v4,
          v7,
          v38,
          v39);
      }
    }
    *(_BYTE *)(v4 + 2289) = 1;
    if ( v6 && (unsigned __int8)AllCollectionPDOsRemoved(v4) )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
        || (LOBYTE(v31) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        LOBYTE(v31) = 0;
      }
      if ( (_BYTE)v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v32) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qqc(WPP_GLOBAL_Control->AttachedDevice, v31, v32, *(_QWORD *)(v4 + 672), 4);
      }
      HidpFdoUpdatePdosInStableState(v4, 1);
    }
    *(_QWORD *)(v7 + 56) = v13;
LABEL_80:
    if ( !*(_QWORD *)(v7 + 56) )
      return (unsigned int)-1073741670;
    return v5;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
  {
    v9 = 0;
  }
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v20) = v9;
    LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->AttachedDevice,
      v20,
      v21,
      *(_QWORD *)(v4 + 672),
      2,
      2,
      33,
      (__int64)&WPP_d9dd846f07263e7a3c0abd40de918bdf_Traceguids,
      *(_QWORD *)v4);
  }
  return v5;
}
