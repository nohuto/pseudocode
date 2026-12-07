/*
 * XREFs of ?ndisNicActiveHandleCleanup@@YAXPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@@Z
 * Callers:
 *     ndisDispatchRequest
 * Callees:
 *     ?ndisAoAcActiveRefSubtract@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@K@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisNicQuietCheckRef@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     McTemplateK0xqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_qDL
 */

void __fastcall ndisNicActiveHandleCleanup(struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *a1)
{
  __int64 v2; // rdi
  char v3; // si
  KIRQL v4; // al
  struct _NDIS_M_DRIVER_BLOCK *v5; // r14
  KIRQL v6; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v8; // r12
  KIRQL v9; // al
  __int64 v10; // rbx
  KIRQL v11; // al
  KIRQL v12; // si
  __int64 v13; // rdx
  struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT **v14; // rcx
  int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  char v19[8]; // [rsp+28h] [rbp-30h]
  __int64 v20; // [rsp+30h] [rbp-28h]

  v2 = *((_QWORD *)a1 + 4);
  if ( *((_DWORD *)a1 + 6) && v2 )
  {
    v3 = 0;
    v4 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    v5 = ndisMiniDriverList;
    while ( 2 )
    {
      if ( v5 )
      {
        KeReleaseSpinLock(&ndisMiniDriverListLock, v4);
        v6 = KeAcquireSpinLockRaiseToDpc(&v5->Ref.SpinLock);
        MiniportQueue = v5->MiniportQueue;
        v8 = v6;
        do
        {
          if ( !MiniportQueue )
          {
            break;
          }
          if ( MiniportQueue == (_NDIS_MINIPORT_BLOCK *)v2 )
          {
            v3 = 1;
            if ( (unsigned __int8)ndisReferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v2, 3u) )
            {
              goto LABEL_12;
            }
            if ( (*(_DWORD *)(v2 + 120) & 0x80200020) != 0 )
            {
              KeReleaseSpinLock(&v5->Ref.SpinLock, v8);
              v4 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
              goto LABEL_10;
            }
            if ( (*(_DWORD *)(v2 + 124) & 0x1084110) == 0
              && *(_DWORD *)(v2 + 1520) == 1
              && *(_DWORD *)(v2 + 3868) == 1
              && (unsigned __int8)ndisReferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v2, 3u) )
            {
LABEL_12:
              KeReleaseSpinLock(&v5->Ref.SpinLock, v8);
              v9 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
              KeReleaseSpinLock(&ndisMiniDriverListLock, v9);
              v10 = *(_QWORD *)(v2 + 4456);
              v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v10);
              v12 = v11;
              if ( *((_QWORD *)a1 + 4) )
              {
                v13 = *((_QWORD *)a1 + 1);
                if ( *(struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT **)(v13 + 8) != (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)((char *)a1 + 8)
                  || (v14 = (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT **)*((_QWORD *)a1 + 2),
                      *v14 != (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)((char *)a1 + 8)) )
                {
                  __fastfail(3u);
                }
                *v14 = (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)v13;
                *(_QWORD *)(v13 + 8) = v14;
                --*(_DWORD *)(v10 + 24);
                v15 = *((_DWORD *)a1 + 7);
                if ( v15 > 0 )
                {
                  ndisAoAcActiveRefSubtract(v10, *((_DWORD *)a1 + 6), v15);
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_qDL(
                      WPP_GLOBAL_Control->AutoLogContext,
                      v16,
                      0xEu,
                      0x28u,
                      (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
                      v2,
                      *((_DWORD *)a1 + 6),
                      *(_DWORD *)(v10 + 52));
                  }
                  if ( (byte_140123043 & 4) != 0 )
                  {
                    LODWORD(v20) = *(_DWORD *)(v10 + 52);
                    *(_DWORD *)v19 = 0;
                    LODWORD(MessageGuid) = *((_DWORD *)a1 + 6);
                    McTemplateK0xqqq_EtwWriteTransfer(
                      v17,
                      (const EVENT_DESCRIPTOR *)"@(",
                      (const GUID *)(v2 + 4008),
                      *(_QWORD *)(v2 + 4024),
                      MessageGuid,
                      *(_QWORD *)v19,
                      v20);
                  }
                }
                KeReleaseSpinLock((PKSPIN_LOCK)v10, v12);
                ndisNicQuietCheckRef((struct _NDIS_FILTER_BLOCK *)v2);
                ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v2, 3u);
              }
              else
              {
                KeReleaseSpinLock((PKSPIN_LOCK)v10, v11);
                ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v2, 3u);
              }
              return;
            }
          }
          MiniportQueue = MiniportQueue->NextMiniport;
        }
        while ( !v3 );
        KeReleaseSpinLock(&v5->Ref.SpinLock, v8);
        v4 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
        v5 = v5->NextDriver;
        if ( !v3 )
        {
          continue;
        }
      }
      break;
    }
LABEL_10:
    KeReleaseSpinLock(&ndisMiniDriverListLock, v4);
  }
}
