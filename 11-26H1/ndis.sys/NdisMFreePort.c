/*
 * XREFs of NdisMFreePort
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisFindPortByPortNumber@@YAPEAU_NDIS_PORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDL
 */

NDIS_STATUS __stdcall NdisMFreePort(NDIS_HANDLE NdisMiniportHandle, NDIS_PORT_NUMBER PortNumber)
{
  NDIS_STATUS v2; // edi
  struct _NDIS_PORT_BLOCK *PortByPortNumber; // rax
  unsigned int v6; // edx
  struct _NDIS_PORT_BLOCK *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // r9
  NDIS_PORT_NUMBER v12; // edx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rax
  KIRQL v15; // dl
  __int64 v16; // rdx
  __int64 v18; // [rsp+30h] [rbp-28h]
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  NewIrql = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x17u,
      0xCu,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      NdisMiniportHandle,
      PortNumber);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle, &NewIrql);
  PortByPortNumber = ndisFindPortByPortNumber((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle, PortNumber);
  v7 = PortByPortNumber;
  if ( PortByPortNumber )
  {
    if ( PortByPortNumber->PortPnPState == NdisPortPnPStateAllocated )
    {
      v8 = *((_QWORD *)NdisMiniportHandle + 342);
      v9 = v6 >> 3;
      if ( v8
        && *((_DWORD *)NdisMiniportHandle + 686) >= (unsigned int)(v9 + 1)
        && (v10 = *(unsigned __int8 *)(v9 + v8), v11 = (unsigned int)v9, v12 = PortNumber & 7, _bittest(&v10, v12)) )
      {
        *(_BYTE *)(v11 + v8) = v10 & ~(1 << v12);
        Flink = v7->Link.Flink;
        if ( (struct _NDIS_PORT_BLOCK *)v7->Link.Flink->Blink != v7
          || (Blink = v7->Link.Blink, (struct _NDIS_PORT_BLOCK *)Blink->Flink != v7) )
        {
          __fastfail(3u);
        }
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        --*((_DWORD *)NdisMiniportHandle + 687);
        ExFreePoolWithTag(v7, 0);
      }
      else
      {
        v2 = -1073741811;
      }
    }
    else
    {
      v2 = -1071448018;
    }
  }
  else
  {
    v2 = -1071448019;
  }
  v15 = NewIrql;
  *((_QWORD *)NdisMiniportHandle + 65) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)NdisMiniportHandle + 12, v15);
  if ( !v2 )
  {
    ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle, 0x64u);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v18) = PortNumber;
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      v16,
      0x17u,
      0xDu,
      (LPGUID)&WPP_82edb36cecd534540cfb01a6d1688083_Traceguids,
      NdisMiniportHandle,
      v18,
      v2);
  }
  return v2;
}
