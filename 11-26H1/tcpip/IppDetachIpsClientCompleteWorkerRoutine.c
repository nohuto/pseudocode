/*
 * XREFs of IppDetachIpsClientCompleteWorkerRoutine @ 0x140193430
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateIpsServiceChainsForClient @ 0x1400D0424 (IppUpdateIpsServiceChainsForClient.c)
 *     TcpipUpdateUroDisabledMask @ 0x14012E8F4 (TcpipUpdateUroDisabledMask.c)
 *     WPP_SF_S @ 0x140135F08 (WPP_SF_S.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x140193AC8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 */

void __fastcall IppDetachIpsClientCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  __int64 v2; // rdi
  int v4; // r8d
  _QWORD *v5; // rcx
  PVOID *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // ecx
  struct _IO_WORKITEM *v11; // rcx
  void *v12; // rcx
  struct _NDIS_GENERIC_OBJECT *v13; // rcx
  void *v14; // rcx

  v2 = *((_QWORD *)Context + 2);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
      (const wchar_t *)Context + 14);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2 + 19632, 0LL);
  --*(_DWORD *)(v2 + 19656);
  v5 = *(_QWORD **)Context;
  if ( *(PVOID *)(*(_QWORD *)Context + 8LL) != Context || (v6 = (PVOID *)*((_QWORD *)Context + 1), *v6 != Context) )
    __fastfail(3u);
  *v6 = v5;
  v5[1] = v6;
  IppUpdateIpsServiceChainsForClient((__int64)Context, 0, v4);
  if ( *(_QWORD *)(v2 + 19640) == v2 + 19640 )
  {
    if ( (int *)v2 == &Ipv4Global )
    {
      v9 = 4;
LABEL_12:
      TcpipUpdateUroDisabledMask(v9, 0);
      goto LABEL_13;
    }
    if ( (__int64 *)v2 == &Ipv6Global )
    {
      v9 = 5;
      goto LABEL_12;
    }
  }
LABEL_13:
  if ( !*((_BYTE *)Context + 63) && (*(_DWORD *)(v2 + 19660))-- == 1 )
  {
    IppIpsNotifyNlClientsOnAllInterfaces(Context, v7, v8);
    if ( (int *)v2 == &Ipv4Global )
    {
      _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 4u);
    }
    else if ( (__int64 *)v2 == &Ipv6Global )
    {
      _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 5u);
    }
  }
  ExReleasePushLockExclusiveEx(v2 + 19632, 0LL);
  KeLeaveCriticalRegion();
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9));
  ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9));
  v11 = (struct _IO_WORKITEM *)*((_QWORD *)Context + 15);
  *((_QWORD *)Context + 9) = 0LL;
  IoFreeWorkItem(v11);
  v12 = (void *)*((_QWORD *)Context + 13);
  *((_QWORD *)Context + 15) = 0LL;
  NdisFreeNetBufferListPool(v12);
  v13 = (struct _NDIS_GENERIC_OBJECT *)*((_QWORD *)Context + 12);
  *((_QWORD *)Context + 13) = 0LL;
  NdisFreeGenericObject(v13);
  v14 = (void *)*((_QWORD *)Context + 14);
  *((_QWORD *)Context + 12) = 0LL;
  NmrProviderDetachClientComplete(v14);
}
