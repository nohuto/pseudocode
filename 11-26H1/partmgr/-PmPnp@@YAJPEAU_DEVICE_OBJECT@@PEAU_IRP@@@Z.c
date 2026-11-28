/*
 * XREFs of ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140024700
 * Callers:
 *     <none>
 * Callees:
 *     ?PmQueryPnpDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140005C28 (-PmQueryPnpDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000644C (-PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140007418 (-PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000752C (-PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000C344 (-PmDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000C7D4 (-PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140024888 (-PmRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002853C (-PmSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

int __fastcall PmPnp(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbp
  __int64 v3; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // r8
  NTSTATUS v8; // r14d
  char v9; // al
  int v10; // eax
  _IRP *v11; // rdx
  int RemovalRelations; // eax
  int v13; // edi
  int result; // eax

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, File, 1u, 0x20u);
  v8 = v6;
  if ( v6 < 0 )
  {
    *((_DWORD *)a2 + 12) = v6;
    IofCompleteRequest(a2, 0);
    return v8;
  }
  else
  {
    v9 = *(_BYTE *)(v3 + 1);
    if ( v9 == 7 )
    {
      v10 = *(_DWORD *)(v3 + 8);
      v11 = a2;
      if ( v10 )
      {
        if ( v10 == 3 )
        {
          RemovalRelations = PmQueryRemovalRelations(a1, (NTSTATUS *)a2, v7);
        }
        else
        {
LABEL_5:
          ++*((_BYTE *)a2 + 67);
          *((_QWORD *)a2 + 23) += 72LL;
          RemovalRelations = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), v11);
        }
      }
      else
      {
        RemovalRelations = PmQueryBusRelations(a1, a2);
      }
LABEL_6:
      v13 = RemovalRelations;
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, 0x20u);
      return v13;
    }
    else
    {
      switch ( v9 )
      {
        case 0:
          return PmStartDevice((struct _DEVICE_EXTENSION **)a1, a2);
        case 1:
          RemovalRelations = PmQueryRemoveDevice(a1, a2);
          goto LABEL_6;
        case 2:
          result = PmRemoveDevice(a1, a2);
          break;
        case 20:
          RemovalRelations = PmQueryPnpDeviceState(a1, a2);
          goto LABEL_6;
        case 22:
          RemovalRelations = PmDeviceUsageNotification(a1, a2);
          goto LABEL_6;
        case 23:
          RemovalRelations = PmSurpriseRemoval(a1, a2);
          goto LABEL_6;
        default:
          v11 = a2;
          goto LABEL_5;
      }
    }
  }
  return result;
}
