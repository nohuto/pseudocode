/*
 * XREFs of ?ndisFreeRefCountStacksInBlock@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 * Callers:
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceMiniportRef@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisDeviceControlHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisIfDereferenceMiniport@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     NdisDereferenceWithTag
 *     ndisQueuedMiniportDpcWorkItem
 * Callees:
 *     ?ndisReleaseStackTrace@@YAXK@Z
 */

void __fastcall ndisFreeRefCountStacksInBlock(struct _NDIS_REFCOUNT_STACK_BLOCK *a1)
{
  ULONG_PTR v2; // rcx

  v2 = *(_DWORD *)a1->References & 0x3FFFFFF;
  if ( (_DWORD)v2 )
  {
    ndisReleaseStackTrace(v2);
    *(_DWORD *)a1->References &= 0xFC000000;
  }
  if ( (*(_DWORD *)a1->Dereferences & 0x3FFFFFF) != 0 )
  {
    ndisReleaseStackTrace(*(_DWORD *)a1->Dereferences & 0x3FFFFFF);
    *(_DWORD *)a1->Dereferences &= 0xFC000000;
  }
  if ( (*(_DWORD *)&a1->References[1] & 0x3FFFFFF) != 0 )
  {
    ndisReleaseStackTrace(*(_DWORD *)&a1->References[1] & 0x3FFFFFF);
    *(_DWORD *)&a1->References[1] &= 0xFC000000;
  }
  if ( (*(_DWORD *)&a1->Dereferences[1] & 0x3FFFFFF) != 0 )
  {
    ndisReleaseStackTrace(*(_DWORD *)&a1->Dereferences[1] & 0x3FFFFFF);
    *(_DWORD *)&a1->Dereferences[1] &= 0xFC000000;
  }
  if ( (*(_DWORD *)&a1->References[2] & 0x3FFFFFF) != 0 )
  {
    ndisReleaseStackTrace(*(_DWORD *)&a1->References[2] & 0x3FFFFFF);
    *(_DWORD *)&a1->References[2] &= 0xFC000000;
  }
  if ( (*(_DWORD *)&a1->Dereferences[2] & 0x3FFFFFF) != 0 )
  {
    ndisReleaseStackTrace(*(_DWORD *)&a1->Dereferences[2] & 0x3FFFFFF);
    *(_DWORD *)&a1->Dereferences[2] &= 0xFC000000;
  }
  if ( (*(_DWORD *)&a1->References[3] & 0x3FFFFFF) != 0 )
  {
    ndisReleaseStackTrace(*(_DWORD *)&a1->References[3] & 0x3FFFFFF);
    *(_DWORD *)&a1->References[3] &= 0xFC000000;
  }
  if ( (*(_DWORD *)&a1->Dereferences[3] & 0x3FFFFFF) != 0 )
  {
    ndisReleaseStackTrace(*(_DWORD *)&a1->Dereferences[3] & 0x3FFFFFF);
    *(_DWORD *)&a1->Dereferences[3] &= 0xFC000000;
  }
  if ( (*(_DWORD *)&a1->References[4] & 0x3FFFFFF) != 0 )
  {
    ndisReleaseStackTrace(*(_DWORD *)&a1->References[4] & 0x3FFFFFF);
    *(_DWORD *)&a1->References[4] &= 0xFC000000;
  }
  if ( (*(_DWORD *)&a1->Dereferences[4] & 0x3FFFFFF) != 0 )
  {
    ndisReleaseStackTrace(*(_DWORD *)&a1->Dereferences[4] & 0x3FFFFFF);
    *(_DWORD *)&a1->Dereferences[4] &= 0xFC000000;
  }
  if ( (*(_DWORD *)&a1->References[5] & 0x3FFFFFF) != 0 )
  {
    ndisReleaseStackTrace(*(_DWORD *)&a1->References[5] & 0x3FFFFFF);
    *(_DWORD *)&a1->References[5] &= 0xFC000000;
  }
  if ( (*(_DWORD *)&a1->Dereferences[5] & 0x3FFFFFF) != 0 )
  {
    ndisReleaseStackTrace(*(_DWORD *)&a1->Dereferences[5] & 0x3FFFFFF);
    *(_DWORD *)&a1->Dereferences[5] &= 0xFC000000;
  }
}
