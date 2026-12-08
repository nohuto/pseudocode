/*
 * XREFs of ndisNsiQueuedIfBlockRodChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIfDeleteStackEntries@@YAXPEAU_NDIS_IF_BLOCK@@@Z
 *     ?ndisIfFreeIfIndex@@YAXK@Z
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 *     ?NETWORKBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_NETWORK_BLOCK@@@Z
 *     Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 *     NdisDereferenceWithTag
 *     NdisFreeRefCount
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisNsiQueuedIfBlockRodChangeNotification(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  KIRQL v4; // si
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  struct NDIS_REFCOUNT_HANDLE__ *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  _KEVENT *v15; // rcx
  _KEVENT *v16; // rcx
  _QWORD v17[2]; // [rsp+30h] [rbp-38h] BYREF
  int v18; // [rsp+40h] [rbp-28h]
  int v19; // [rsp+44h] [rbp-24h]

  v2 = *(_QWORD *)(a2 + 80);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x22u,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      *(_QWORD *)(a2 + 80));
  }
  v17[1] = *(_QWORD *)(a2 + 88);
  v18 = *(_DWORD *)(a2 + 96);
  v19 = *(_DWORD *)(a2 + 100);
  v17[0] = 1LL;
  ndisNsiNotifyClientInterfaceChange((struct _NDIS_IF_BLOCK *)v2, 0, (__int64)v17, 1);
  v4 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  NdisDereferenceWithTag(*(_QWORD *)(v2 + 1432), 0xAu);
  if ( (*(_DWORD *)(v2 + 1304))-- == 1 )
  {
    ndisIfDeleteStackEntries((struct _NDIS_IF_BLOCK *)v2);
    v6 = *(_QWORD *)(v2 + 1232);
    if ( *(_QWORD *)(v6 + 8) != v2 + 1232 )
    {
      goto LABEL_22;
    }
    v7 = *(_QWORD **)(v2 + 1240);
    if ( *v7 != v2 + 1232 )
    {
      goto LABEL_22;
    }
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    v8 = *(_QWORD *)(v2 + 1248);
    if ( *(_QWORD *)(v8 + 8) != v2 + 1248
      || (v9 = *(_QWORD **)(v2 + 1256), *v9 != v2 + 1248)
      || (*v9 = v8, *(_QWORD *)(v8 + 8) = v9, v10 = *(_QWORD *)(v2 + 1264), *(_QWORD *)(v10 + 8) != v2 + 1264)
      || (v11 = *(_QWORD **)(v2 + 1272), *v11 != v2 + 1264) )
    {
LABEL_22:
      __fastfail(3u);
    }
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    NETWORKBLOCK_DECREMENT_REF(*(struct _NDIS_IF_NETWORK_BLOCK **)(v2 + 1368));
    ndisIfFreeIfIndex(*(_DWORD *)(v2 + 4));
    v12 = *(struct NDIS_REFCOUNT_HANDLE__ **)(v2 + 1432);
    --ndisInterfaceCount;
    NdisFreeRefCount(v12);
    v13 = *(void **)(v2 + 1424);
    *(_QWORD *)(v2 + 1432) = 0LL;
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
      *(_QWORD *)(v2 + 1424) = 0LL;
    }
    v14 = *(void **)(v2 + 1280);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
      *(_QWORD *)(v2 + 1280) = 0LL;
      *(_QWORD *)(v2 + 1288) = 0LL;
    }
    v15 = *(_KEVENT **)(v2 + 1384);
    if ( v15 )
    {
      KeSetEvent(v15, 0, 0);
    }
    if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
    {
      v16 = *(_KEVENT **)(v2 + 1496);
      if ( v16 )
      {
        KeSetEvent(v16, 0, 0);
      }
    }
    ExFreePoolWithTag((PVOID)v2, 0);
  }
  KeReleaseSpinLock(&ndisIfListLock, v4);
  ExFreePoolWithTag((PVOID)a2, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x23u,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids);
  }
}
