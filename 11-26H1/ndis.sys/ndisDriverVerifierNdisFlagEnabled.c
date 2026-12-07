/*
 * XREFs of ?ndisDriverVerifierNdisFlagEnabled@@YA_NXZ
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisDriverVerifierNdisFlagEnabledForCaller@@YA_NPEAX@Z
 *     ?ndisMReenumerateFailedAdapterInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNblTrackerReadConfiguration@@YAXXZ
 *     NdisFRegisterFilterDriver
 *     NdisOpenAdapterEx
 * Callees:
 *     <none>
 */

bool ndisDriverVerifierNdisFlagEnabled(void)
{
  ULONG VerifierFlags; // [rsp+30h] [rbp+8h] BYREF

  VerifierFlags = 0;
  return !MmIsVerifierEnabled(&VerifierFlags) && (VerifierFlags & 0x200000) != 0;
}
