/*
 * XREFs of NdisMMapIoSpace
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisTranslateResources@@YAHPEAU_NDIS_MINIPORT_BLOCK@@HT_LARGE_INTEGER@@PEAT2@PEAPEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@@Z
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLLL
 */

NDIS_STATUS __stdcall NdisMMapIoSpace(
        PVOID *VirtualAddress,
        NDIS_HANDLE MiniportAdapterHandle,
        NDIS_PHYSICAL_ADDRESS PhysicalAddress,
        UINT Length)
{
  SIZE_T v4; // rbp
  NDIS_STATUS v9; // ebx
  PVOID v10; // rax
  __int64 v11; // [rsp+30h] [rbp-48h]
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v12; // [rsp+50h] [rbp-28h] BYREF
  PHYSICAL_ADDRESS PhysicalAddressa; // [rsp+88h] [rbp+10h] BYREF

  v4 = Length;
  PhysicalAddressa.QuadPart = 0LL;
  v12 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLLL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)MiniportAdapterHandle,
      1u,
      0x18u,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      MiniportAdapterHandle,
      PhysicalAddress.HighPart,
      PhysicalAddress.LowPart,
      Length);
  }
  if ( (*((_DWORD *)MiniportAdapterHandle + 922) & 0x10) != 0 )
  {
    *VirtualAddress = 0LL;
    return -1073741670;
  }
  else
  {
    if ( (unsigned int)ndisTranslateResources(
                         (struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle,
                         3,
                         PhysicalAddress,
                         &PhysicalAddressa,
                         &v12) )
    {
      v9 = -1073741823;
    }
    else
    {
      v10 = MmMapIoSpaceEx(PhysicalAddressa, v4, 0x204u);
      *VirtualAddress = v10;
      v9 = v10 == 0LL ? 0xC000009A : 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v11) = v9;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x19u,
        (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
        MiniportAdapterHandle,
        v11);
    }
    return v9;
  }
}
