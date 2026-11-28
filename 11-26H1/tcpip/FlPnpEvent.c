/*
 * XREFs of FlPnpEvent @ 0x1401232BC
 * Callers:
 *     Fl6tPnpEvent @ 0x140123230 (Fl6tPnpEvent.c)
 *     Fl48PnpEvent @ 0x140123260 (Fl48PnpEvent.c)
 *     Fl68PnpEvent @ 0x140123290 (Fl68PnpEvent.c)
 *     Fl4tPnpEvent @ 0x1401B2BD0 (Fl4tPnpEvent.c)
 * Callees:
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x140104958 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 *     FlpGetFirstClientInterface @ 0x1401053A0 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x140105B30 (FlpGetNextClientInterface.c)
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 *     FlpRestartPnpEvent @ 0x140106664 (FlpRestartPnpEvent.c)
 *     FlpReinitializePacketProviderInterface @ 0x140107008 (FlpReinitializePacketProviderInterface.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x140128554 (McTemplateK0qsq_EtwWriteTransfer.c)
 *     FlpUninitializePacketProviderInterface @ 0x140128B90 (FlpUninitializePacketProviderInterface.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlPnpEvent(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  _DWORD *v5; // r14
  unsigned int v6; // r15d
  int v7; // ecx
  char v8; // si
  int v9; // r12d
  int v10; // ecx
  int v11; // ecx
  int *v12; // rdi
  int v13; // eax
  int v14; // ecx
  struct _NDIS_RW_LOCK_EX *v15; // rcx
  int v16; // r8d
  __int64 v17; // rdx
  void *v18; // rdx
  struct _NDIS_RW_LOCK_EX *v19; // rcx
  __int64 i; // rdi
  unsigned int v21; // eax
  _QWORD v23[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v24; // [rsp+50h] [rbp-29h]
  __int64 v25; // [rsp+58h] [rbp-21h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v26[2]; // [rsp+60h] [rbp-19h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+E0h] [rbp+67h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(v26, 0, 40);
  if ( !a1 )
    return 0LL;
  v4 = *(_QWORD *)(a1 + 32);
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
    return 0LL;
  v5 = (_DWORD *)(a2 + 8);
  v6 = 0;
  v7 = *(_DWORD *)(a2 + 8);
  v8 = 0;
  v9 = 0;
  if ( v7 <= 7 )
  {
    if ( v7 == 7 )
      goto LABEL_9;
    if ( v7 )
    {
      v10 = v7 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
LABEL_8:
          if ( (unsigned int)(v11 - 1) > 1 )
            goto LABEL_23;
        }
      }
LABEL_9:
      v8 = 1;
      goto LABEL_23;
    }
    v12 = *(int **)(a2 + 16);
    v8 = 1;
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
    v13 = *(_DWORD *)(a1 + 196);
    if ( *v12 == 1 )
    {
      *(_DWORD *)(a1 + 196) = v13 & 0xFFFFFFFB;
      FlpFlushQueuedPmRemoveOidsUnderLock(a1, (__int64)&LockState);
    }
    else
    {
      *(_DWORD *)(a1 + 196) = v13 | 4;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
    v9 = *v12;
LABEL_23:
    if ( (byte_140236822 & 4) != 0 )
      McTemplateK0qqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_FRAMING_PNP_EVENT,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 1096),
        *(_WORD *)(v4 + 92),
        *(_DWORD *)(a1 + 1104),
        *v5,
        v9);
    goto LABEL_25;
  }
  v14 = v7 - 8;
  if ( v14 )
  {
    v11 = v14 - 1;
    if ( v11 )
      goto LABEL_8;
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
    v15 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
    *(_DWORD *)(a1 + 196) &= ~2u;
    NdisReleaseRWLock(v15, &LockState);
    FlpReinitializePacketProviderInterface(a1);
    v17 = *(_QWORD *)(a2 + 16);
    if ( v17 )
      FlpRestartPnpEvent(a1, v17);
    if ( (byte_140236822 & 4) == 0 )
      goto LABEL_25;
    v18 = &FRAMING_NDIS_RESTART_V1;
    goto LABEL_22;
  }
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
  v19 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
  *(_DWORD *)(a1 + 196) |= 2u;
  NdisReleaseRWLock(v19, &LockState);
  FlpUninitializePacketProviderInterface(a1);
  if ( (byte_140236822 & 4) != 0 )
  {
    v18 = &FRAMING_NDIS_PAUSE_V1;
LABEL_22:
    McTemplateK0qsq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v18,
      v16,
      *(_DWORD *)(a1 + 1096),
      (__int64)&unk_1401E7888,
      *(_DWORD *)(a1 + 1104));
    goto LABEL_23;
  }
LABEL_25:
  if ( v8 )
  {
    v23[1] = v5;
    v23[0] = FlPnpEventComplete;
    v24 = *(_QWORD *)(a1 + 296);
    v25 = *(_QWORD *)(a1 + 1208);
    for ( i = FlpGetFirstClientInterface(a1, v26); i; i = (__int64)FlpGetNextClientInterface(a1, v26) )
    {
      v24 = *(_QWORD *)(i + 136);
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 56), 1u) )
      {
        v21 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 216) + 8LL) + 56LL))(v23);
        if ( *(_BYTE *)(i + 80) )
          v6 = v21;
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 56), 1u);
      }
      FlpDereferenceClientInterface((volatile signed __int32 *)i);
    }
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
  return v6;
}
