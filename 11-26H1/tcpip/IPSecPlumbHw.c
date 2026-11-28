/*
 * XREFs of IPSecPlumbHw @ 0x140271A00
 * Callers:
 *     <none>
 * Callees:
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     ReferenceRemove @ 0x14011616C (ReferenceRemove.c)
 *     WPP_SF_DDd @ 0x1401840D0 (WPP_SF_DDd.c)
 *     IPSecIsRunningOnXboxOne @ 0x14019F574 (IPSecIsRunningOnXboxOne.c)
 *     IPSecTraceSa @ 0x1402683F8 (IPSecTraceSa.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1402688CC (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeRefOffloadParams @ 0x1402689F4 (IPSecDeRefOffloadParams.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x14027297C (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecTaskOffloadAddSa @ 0x140273D80 (IPSecTaskOffloadAddSa.c)
 *     IPSecDestroySa @ 0x140276BC4 (IPSecDestroySa.c)
 */

__int64 __fastcall IPSecPlumbHw(__int64 *a1)
{
  __int64 v1; // r14
  __int64 v2; // r15
  __int64 v3; // rdi
  __int64 v5; // r8
  __int64 v6; // rbp
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // ebx
  volatile signed __int32 *v11; // rcx
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+28h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF
  __int64 *v21; // [rsp+88h] [rbp+10h] BYREF

  v21 = a1;
  v1 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0LL;
  v3 = *a1;
  v5 = a1[4];
  v20 = 0LL;
  v6 = *(_QWORD *)(v5 + 16);
  if ( *(_DWORD *)(v3 + 868) == 1 )
  {
    v7 = *(_DWORD *)(v5 + 28);
    v8 = *(_QWORD *)(v5 + 16);
    LOBYTE(v5) = *(_BYTE *)(v5 + 32);
    v9 = IPSecTaskOffloadAddSa(a1[2], v8, v5, *(_DWORD *)(v6 + 80), (__int64)&v20, v7);
    v1 = v20;
    v2 = v9;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 496), &LockHandle);
  v10 = *(_DWORD *)(v3 + 868);
  *(_DWORD *)(v3 + 864) = *((_DWORD *)a1 + 6);
  if ( v2 || v10 != 1 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      LODWORD(v18) = WfpErrorToNtStatus(v2);
      LODWORD(v17) = *(_DWORD *)(v6 + 56);
      WPP_SF_DDd(
        *(_QWORD *)(v12 + 24),
        0xFu,
        (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
        *(_DWORD *)(v3 + 216),
        v17,
        v18,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    }
    IPSecTraceSa(v3);
    *(_DWORD *)(v3 + 868) = 4;
    if ( v10 == 1 )
    {
      IPSecDeRefOffloadParams(v13, (volatile signed __int32 **)(v3 + 896));
      *(_QWORD *)(*(_QWORD *)(v3 + 896) + 8LL) = 0LL;
      *(_QWORD *)(v3 + 896) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 84));
    if ( *(_DWORD *)(v3 + 120) == 4 )
      _InterlockedIncrement(&dword_140232938);
    else
      _InterlockedIncrement(&dword_14023293C);
  }
  else
  {
    *(_DWORD *)(v3 + 868) = 2;
    *(_QWORD *)(v3 + 872) = *(_QWORD *)(v6 + 48);
    *(_QWORD *)(*(_QWORD *)(v3 + 896) + 8LL) = v1;
    *(_DWORD *)(*(_QWORD *)(v3 + 896) + 24LL) = *(_DWORD *)(v6 + 80);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      LODWORD(v17) = *(_DWORD *)(v6 + 56);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
        *(_DWORD *)(v3 + 216),
        v17);
    }
    IPSecTraceSa(v3);
    _InterlockedIncrement((_DWORD *)&xmmword_140232850 + 2);
    v11 = (volatile signed __int32 *)&unk_140232930;
    if ( *(_DWORD *)(v3 + 120) != 4 )
      v11 = (volatile signed __int32 *)&unk_140232934;
    _InterlockedIncrement(v11);
    gIPsecOffloadStats = 1;
    if ( IPSecIsRunningOnXboxOne() )
      IPSecUpcallNotifySaOffloaded(v3);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IPSecDeRefOffloadParams(v14, (volatile signed __int32 **)a1 + 4);
  a1[4] = 0LL;
  if ( !(unsigned int)ReferenceRemove(v15, (volatile signed __int32 *)v3) )
    IPSecDestroySa(v3);
  return IPSecDeallocateOffloadSaAdd((PVOID *)&v21, (PVOID *)a1 + 2);
}
