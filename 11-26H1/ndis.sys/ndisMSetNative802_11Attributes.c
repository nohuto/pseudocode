/*
 * XREFs of ?ndisMSetNative802_11Attributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_NATIVE_802_11_ATTRIBUTES@@@Z
 * Callers:
 *     NdisMSetMiniportAttributes
 * Callees:
 *     Duplicate802_11AttachAttributesCommon
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisMSetNative802_11Attributes(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_MINIPORT_ADAPTER_NATIVE_802_11_ATTRIBUTES *a2)
{
  unsigned int v4; // edi
  NDIS_STATUS MessageGuid; // [rsp+20h] [rbp-38h]
  unsigned int v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x7Fu,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a1);
  }
  if ( a1->MediaSpecificAttributes )
  {
    return (unsigned int)-1073676267;
  }
  else
  {
    LOBYTE(v7) = 0;
    LOBYTE(MessageGuid) = 0;
    v4 = Duplicate802_11AttachAttributesCommon(
           _byteswap_ushort(*(_WORD *)&a1->DriverHandle->MajorNdisVersion),
           (__int128 *)a2,
           (__int64)NdisAllocateMemoryWithTag,
           1835091022LL,
           MessageGuid,
           0LL,
           v7,
           0LL,
           &v8);
    if ( v4 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0x80u,
          (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
          a1);
      }
    }
    else
    {
      a1->MediaSpecificAttributes = (_NDIS_OBJECT_HEADER *)v8;
    }
  }
  return v4;
}
