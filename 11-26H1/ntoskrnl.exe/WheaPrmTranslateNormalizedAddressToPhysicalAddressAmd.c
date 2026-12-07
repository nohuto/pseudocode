/*
 * XREFs of WheaPrmTranslateNormalizedAddressToPhysicalAddressAmd
 * Callers:
 *     <none>
 * Callees:
 *     WheapPrmInvokeHandler
 */

NTSTATUS WheaPrmTranslateNormalizedAddressToPhysicalAddressAmd(
        UINT64 NormalizedAddress,
        UINT8 SocketNumber,
        UINT64 UmcBankInstanceId,
        PUINT64 PhysicalAddress)
{
  NTSTATUS result; // eax
  UINT64 v6; // [rsp+30h] [rbp-28h] BYREF
  UINT8 v7; // [rsp+38h] [rbp-20h]
  UINT64 v8; // [rsp+39h] [rbp-1Fh]
  unsigned __int64 *v9; // [rsp+41h] [rbp-17h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v6 = NormalizedAddress;
  v7 = SocketNumber;
  v9 = (unsigned __int64 *)&v11;
  v8 = UmcBankInstanceId;
  v10 = 0LL;
  v11 = -1LL;
  result = WheapPrmInvokeHandler(
             &AMD_NORMALIZED_TO_SPA_PRM_HANDLER_GUID,
             (__int64)&v6,
             25LL,
             (__int64)PhysicalAddress,
             (__int64)&v10);
  if ( result >= 0 )
  {
    if ( v10 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    else
    {
      *PhysicalAddress = *v9;
    }
  }
  return result;
}
