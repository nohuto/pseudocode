/*
 * XREFs of IPSecPlumbHw
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeallocateOffloadSaAdd
 *     IPSecDeRefOffloadParams
 *     IPSecDestroySa
 *     IPSecIsRunningOnXboxOne
 *     IPSecTaskOffloadAddSa
 *     IPSecTraceSa
 *     IPSecUpcallNotifySaOffloaded
 *     ReferenceRemove
 *     WfpErrorToNtStatus
 *     WPP_SF_Dd
 *     WPP_SF_DDd
 */

__int64 __fastcall IPSecPlumbHw(__int64 *a1)
{
  LPCGUID v1; // r14
  __int64 v2; // r15
  __int64 v3; // rdi
  __int64 v5; // r8
  __int64 v6; // rbp
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned __int32 v10; // edx
  int v11; // ebx
  volatile signed __int32 *v12; // rcx
  __int64 v13; // r10
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  LPCGUID v21; // [rsp+80h] [rbp+8h] BYREF
  __int64 *v22; // [rsp+88h] [rbp+10h] BYREF

  v22 = a1;
  v1 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0LL;
  v3 = *a1;
  v5 = a1[4];
  v21 = 0LL;
  v6 = *(_QWORD *)(v5 + 16);
  if ( *(_DWORD *)(v3 + 868) == 1 )
  {
    v7 = *(_DWORD *)(v5 + 28);
    v8 = *(_QWORD *)(v5 + 16);
    LOBYTE(v5) = *(_BYTE *)(v5 + 32);
    v9 = IPSecTaskOffloadAddSa((WPP_TRACE_CONTROL_BLOCK *)a1[2], v8, v5, *(_DWORD *)(v6 + 80), &v21, v7);
    v1 = v21;
    v2 = v9;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 496), &LockHandle);
  v11 = *(_DWORD *)(v3 + 868);
  *(_DWORD *)(v3 + 864) = *((_DWORD *)a1 + 6);
  if ( v2 || v11 != 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      LODWORD(v19) = WfpErrorToNtStatus(v2);
      LODWORD(v18) = *(_DWORD *)(v6 + 56);
      WPP_SF_DDd(
        *(_QWORD *)(v13 + 24),
        0xFu,
        (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
        *(_DWORD *)(v3 + 216),
        v18,
        v19,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    }
    IPSecTraceSa(v3, v10);
    *(_DWORD *)(v3 + 868) = 4;
    if ( v11 == 1 )
    {
      IPSecDeRefOffloadParams(v14, (volatile signed __int32 **)(v3 + 896));
      *(_QWORD *)(*(_QWORD *)(v3 + 896) + 8LL) = 0LL;
      *(_QWORD *)(v3 + 896) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 84));
    if ( *(_DWORD *)(v3 + 120) == 4 )
    {
      _InterlockedIncrement(&dword_140232938);
    }
    else
    {
      _InterlockedIncrement(&dword_14023293C);
    }
  }
  else
  {
    *(_DWORD *)(v3 + 868) = 2;
    *(_QWORD *)(v3 + 872) = *(_QWORD *)(v6 + 48);
    *(_QWORD *)(*(_QWORD *)(v3 + 896) + 8LL) = v1;
    *(_DWORD *)(*(_QWORD *)(v3 + 896) + 24LL) = *(_DWORD *)(v6 + 80);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      LODWORD(v18) = *(_DWORD *)(v6 + 56);
      WPP_SF_Dd(
        WPP_GLOBAL_Control->Logger,
        0xEu,
        (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids,
        *(_DWORD *)(v3 + 216),
        v18);
    }
    IPSecTraceSa(v3, v10);
    _InterlockedIncrement((_DWORD *)&xmmword_140232850 + 2);
    v12 = (volatile signed __int32 *)&unk_140232930;
    if ( *(_DWORD *)(v3 + 120) != 4 )
    {
      v12 = (volatile signed __int32 *)&unk_140232934;
    }
    _InterlockedIncrement(v12);
    gIPsecOffloadStats = 1;
    if ( IPSecIsRunningOnXboxOne((__int64)v12, (__int64)&unk_140232934) )
    {
      IPSecUpcallNotifySaOffloaded((volatile signed __int32 *)v3);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IPSecDeRefOffloadParams(v15, (volatile signed __int32 **)a1 + 4);
  a1[4] = 0LL;
  if ( !(unsigned int)ReferenceRemove(v16, (volatile signed __int32 *)v3) )
  {
    IPSecDestroySa(v3);
  }
  return IPSecDeallocateOffloadSaAdd((PVOID *)&v22, (PVOID *)a1 + 2);
}
