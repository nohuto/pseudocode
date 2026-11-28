/*
 * XREFs of IPSecPlumbHw @ 0x1C0207B50
 * Callers:
 *     <none>
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C00B4E94 (WfpErrorToNtStatus.c)
 *     IPSecIsRunningOnXboxOne @ 0x1C00B4F68 (IPSecIsRunningOnXboxOne.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     WPP_SF_DDd @ 0x1C0174EA8 (WPP_SF_DDd_ea_1C0174EA8.c)
 *     IPSecDeRefSa @ 0x1C01FDAA4 (IPSecDeRefSa.c)
 *     IPSecTraceSa @ 0x1C01FEF20 (IPSecTraceSa.c)
 *     IPSecDeRefOffloadParams @ 0x1C020765C (IPSecDeRefOffloadParams.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C0207684 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C020924C (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecTaskOffloadAddSa @ 0x1C020A670 (IPSecTaskOffloadAddSa.c)
 */

__int64 __fastcall IPSecPlumbHw(__int64 *a1)
{
  __int64 v1; // rbx
  volatile signed __int32 **v2; // r12
  __int64 v3; // rax
  __int64 v4; // r13
  __int64 v5; // r15
  __int64 v7; // rdi
  __int64 v8; // rax
  bool v9; // zf
  BOOL v10; // r14d
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-30h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v18; // [rsp+90h] [rbp+40h] BYREF
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF
  __int64 *v20; // [rsp+A0h] [rbp+50h] BYREF

  v1 = *a1;
  v2 = (volatile signed __int32 **)(a1 + 4);
  v3 = a1[4];
  v4 = 0LL;
  v5 = 0LL;
  v20 = a1;
  v19 = 0LL;
  v18 = (volatile signed __int32 *)v1;
  v7 = *(_QWORD *)(v3 + 16);
  if ( *(_DWORD *)(v1 + 828) == 1 )
  {
    v8 = IPSecTaskOffloadAddSa(a1[2], *(_QWORD *)(v3 + 16), *(_BYTE *)(v3 + 32), *(_DWORD *)(v7 + 64), (__int64)&v19);
    v5 = v19;
    v4 = v8;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 456), &LockHandle);
  v9 = *(_DWORD *)(v1 + 828) == 1;
  *(_DWORD *)(v1 + 824) = *((_DWORD *)a1 + 6);
  v10 = !v9;
  if ( v4 || !v9 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      WfpErrorToNtStatus(v4);
      WPP_SF_DDd(*(_QWORD *)(v11 + 24));
    }
    IPSecTraceSa(v1);
    *(_DWORD *)(v1 + 828) = 4;
    if ( !v10 )
    {
      IPSecDeRefOffloadParams(v12, (volatile signed __int32 **)(v1 + 856));
      *(_QWORD *)(*(_QWORD *)(v1 + 856) + 8LL) = 0LL;
      *(_QWORD *)(v1 + 856) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 68));
    if ( *((_DWORD *)v18 + 30) == 4 )
      _InterlockedIncrement(&dword_1C01C2B58);
    else
      _InterlockedIncrement(&dword_1C01C2B5C);
  }
  else
  {
    *(_DWORD *)(v1 + 828) = 2;
    *(_QWORD *)(v1 + 832) = *(_QWORD *)(v7 + 48);
    *(_QWORD *)(*(_QWORD *)(v1 + 856) + 8LL) = v5;
    *(_DWORD *)(*(_QWORD *)(v1 + 856) + 24LL) = *(_DWORD *)(v7 + 64);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      LODWORD(v16) = *(_DWORD *)(*(_QWORD *)(v7 + 56) + 8LL);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_684fe9d061d6bf4d29ea373b99ce4ba5_Traceguids,
        *(_DWORD *)(v1 + 216),
        v16);
    }
    IPSecTraceSa(v1);
    _InterlockedAdd(&dword_1C01C2A78, 1u);
    if ( *((_DWORD *)v18 + 30) == 4 )
      _InterlockedAdd(&dword_1C01C2B50, 1u);
    else
      _InterlockedAdd(&dword_1C01C2B54, 1u);
    gIPsecOffloadStats = 1;
    if ( IPSecIsRunningOnXboxOne() )
      IPSecUpcallNotifySaOffloaded(v18);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IPSecDeRefOffloadParams(v13, v2);
  *v2 = 0LL;
  IPSecDeRefSa(v14, &v18);
  return IPSecDeallocateOffloadSaAdd((PVOID *)&v20, (PVOID *)a1 + 2);
}
