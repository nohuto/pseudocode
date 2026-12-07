/*
 * XREFs of ?ndisNsiSetNetworkInfo@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?COMPARTMENTBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 *     ?ndisGetNsiClientInfo@@YAXPEAU_NDIS_NSI_CLIENT_INFO@@@Z
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIsCompartmentAccessibleByClient@@YAEPEBU_NDIS_IF_COMPARTMENT_BLOCK@@PEBU_NDIS_NSI_CLIENT_INFO@@E@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?NETWORKBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_NETWORK_BLOCK@@@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 *     ndisIfReleaseSiteId
 *     ndisNsiChangeNetworkInfo
 *     ndisNsiNotifyClientNetworkChange
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisNsiSetNetworkInfo(struct _NM_REQUEST_SET_PARAMETER *a1)
{
  unsigned int v1; // edi
  char v2; // r15
  KIRQL v4; // r12
  unsigned int v5; // ebx
  __int64 v6; // rsi
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // rax
  __int64 v8; // rsi
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // r10
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  struct _NDIS_IF_COMPARTMENT_BLOCK *v14; // r10
  __int64 v15; // rcx
  _QWORD *v16; // rax
  KIRQL v17; // bl
  unsigned int v18; // eax
  int v19; // edx
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h]
  _KEVENT Event; // [rsp+60h] [rbp-A0h] BYREF
  char v25[528]; // [rsp+80h] [rbp-80h] BYREF

  v1 = 0;
  v2 = 0;
  LODWORD(v21) = 0;
  v23 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v22 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x10u,
      (LPGUID)&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids,
      a1);
  }
  ndisGetNsiClientInfo((struct _NDIS_NSI_CLIENT_INFO *)&v22);
  KeEnterCriticalRegion();
  v4 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  memset(v25, 0, sizeof(v25));
  if ( *((_DWORD *)a1 + 6) != 16
    || *((_DWORD *)a1 + 8)
    || (v5 = *((_DWORD *)a1 + 12), v6 = *((unsigned int *)a1 + 13), (unsigned int)v6 + v5 > 0x210)
    || (unsigned int)v6 + v5 < v5 )
  {
    v1 = -1073741808;
    goto LABEL_30;
  }
  memmove(&v25[v6], *((const void **)a1 + 5), v5);
  if ( !(_DWORD)v6 )
  {
LABEL_8:
    v1 = -1073741811;
LABEL_30:
    KeReleaseSpinLock(&ndisIfListLock, v4);
    goto LABEL_31;
  }
  if ( (unsigned int)v6 <= 4 )
  {
    if ( v5 < 4 )
    {
      goto LABEL_8;
    }
    v2 = 1;
  }
  NetworkBlock = ndisIfFindNetworkBlock(*((const struct _GUID **)a1 + 2));
  v8 = (__int64)NetworkBlock;
  if ( !NetworkBlock
    || !ndisIsCompartmentAccessibleByClient(
          *((const struct _NDIS_IF_COMPARTMENT_BLOCK **)NetworkBlock + 6),
          (const struct _NDIS_NSI_CLIENT_INFO *)&v22,
          1) )
  {
    goto LABEL_8;
  }
  if ( v2 )
  {
    CompartmentBlock = ndisIfFindCompartmentBlock(*(unsigned int *)&v25[4]);
  }
  if ( !CompartmentBlock )
  {
    goto LABEL_8;
  }
  v10 = *((_DWORD *)a1 + 14);
  if ( !v10 )
  {
    v18 = ndisNsiChangeNetworkInfo(v8, (__int64)v25, *((_DWORD *)a1 + 12), *((_DWORD *)a1 + 13), (int *)&v21);
    v19 = v21;
    v1 = v18;
    if ( (_DWORD)v21 )
    {
      ++*(_DWORD *)(v8 + 76);
      *((_QWORD *)&v22 + 1) = *((_QWORD *)a1 + 5);
      HIDWORD(v23) = *((_DWORD *)a1 + 13);
      LODWORD(v23) = v19;
      *(_QWORD *)&v22 = 0LL;
      KeReleaseSpinLock(&ndisIfListLock, v4);
      ndisNsiNotifyClientNetworkChange(v8, 0, (__int64)&v22);
      v4 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      NETWORKBLOCK_DECREMENT_REF((struct _NDIS_IF_NETWORK_BLOCK *)v8);
    }
    goto LABEL_30;
  }
  if ( v10 != 3 )
  {
    goto LABEL_8;
  }
  if ( *(_QWORD *)(v8 + 56) != v8 + 56 )
  {
    goto LABEL_8;
  }
  v11 = *(_DWORD *)(v8 + 72);
  if ( (v11 & 1) != 0 )
  {
    goto LABEL_8;
  }
  *(_DWORD *)(v8 + 72) = v11 | 1;
  v12 = *(_QWORD *)(v8 + 16);
  if ( *(_QWORD *)(v12 + 8) != v8 + 16 )
  {
    goto LABEL_26;
  }
  v13 = *(_QWORD **)(v8 + 24);
  if ( *v13 != v8 + 16
    || (--dword_1401256E4,
        *v13 = v12,
        *(_QWORD *)(v12 + 8) = v13,
        ndisIfReleaseSiteId(*(_DWORD *)(v8 + 88)),
        COMPARTMENTBLOCK_DECREMENT_REF(v14),
        v15 = *(_QWORD *)v8,
        *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8)
    || (v16 = *(_QWORD **)(v8 + 8), *v16 != v8) )
  {
LABEL_26:
    __fastfail(3u);
  }
  *v16 = v15;
  *(_QWORD *)(v15 + 8) = v16;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  *(_QWORD *)(v8 + 608) = &Event;
  KeReleaseSpinLock(&ndisIfListLock, v4);
  ndisNsiNotifyClientNetworkChange(v8, 2, 0LL);
  v17 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  NETWORKBLOCK_DECREMENT_REF((struct _NDIS_IF_NETWORK_BLOCK *)v8);
  KeReleaseSpinLock(&ndisIfListLock, v17);
  ndisWaitForKernelObject(&Event);
  *(_QWORD *)(v8 + 608) = 0LL;
  ExFreePoolWithTag((PVOID)v8, 0);
LABEL_31:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x11u,
      (LPGUID)&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids,
      a1,
      v1);
  }
  KeLeaveCriticalRegion();
  return v1;
}
