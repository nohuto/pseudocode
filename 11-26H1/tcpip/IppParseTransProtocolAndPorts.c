/*
 * XREFs of IppParseTransProtocolAndPorts @ 0x140114ECC
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x140114C98 (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x14010B320 (IppInspectSkipNetworkLayerHeaders.c)
 *     Feature_3498295611__private_IsEnabledDeviceUsageNoInline @ 0x140171D04 (Feature_3498295611__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

int __fastcall IppParseTransProtocolAndPorts(
        int a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _WORD *a5,
        _WORD *a6,
        _DWORD *a7)
{
  struct _NET_BUFFER *v7; // rbx
  int result; // eax
  char v10; // cl
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG v12; // edx
  struct _NET_BUFFER *v13; // rcx
  __int64 *p_Storage; // r8
  _WORD *v15; // rax
  __int16 v16; // ax
  int v17; // eax
  int v18; // eax
  unsigned __int8 *DataBuffer; // rax
  _BYTE v20[4]; // [rsp+40h] [rbp-40h] BYREF
  ULONG v21; // [rsp+44h] [rbp-3Ch] BYREF
  int v22; // [rsp+48h] [rbp-38h] BYREF
  __int64 Storage; // [rsp+50h] [rbp-30h] BYREF
  __int128 v24; // [rsp+58h] [rbp-28h] BYREF
  int v25; // [rsp+68h] [rbp-18h]

  v7 = *(struct _NET_BUFFER **)(a2 + 8);
  *a4 = 0;
  v25 = 0;
  *a5 = 0;
  v20[0] = 0;
  v21 = 0;
  Storage = 0LL;
  v24 = 0LL;
  v22 = 0;
  *a6 = 0;
  result = IppInspectSkipNetworkLayerHeaders(a1, v7, 1u, 0, 0LL, 0LL, v20, &v21);
  if ( result < 0 )
  {
    *a7 = 1;
    return result;
  }
  v10 = v20[0];
  *a4 = v20[0];
  if ( v10 == 17 )
  {
    if ( v7->DataLength < 8 )
      goto LABEL_28;
    if ( (Feature_3498295611__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_3498295611__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_3498295611__private_IsEnabledDeviceUsageNoInline();
    v12 = 8;
    v13 = v7;
    if ( IsEnabledDeviceUsageNoInline )
    {
      p_Storage = &Storage;
      goto LABEL_10;
    }
    goto LABEL_12;
  }
  if ( v10 != 6 )
  {
    if ( v10 != 1 && v10 != 58 )
      return NetioRetreatNetBuffer(v7, v21, 0);
    if ( v7->DataLength < 4 )
      goto LABEL_28;
    if ( (Feature_3498295611__private_featureState & 0x10) != 0 )
      v18 = Feature_3498295611__private_featureState & 1;
    else
      v18 = Feature_3498295611__private_IsEnabledDeviceUsageNoInline();
    if ( v18 )
    {
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v7, 4u, &v22, 2u, 0);
      if ( !DataBuffer )
        goto LABEL_28;
    }
    else
    {
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v7, 4u, 0LL, 2u, 0);
    }
    *a5 = *DataBuffer;
    v16 = DataBuffer[1];
    goto LABEL_32;
  }
  if ( v7->DataLength >= 0x14 )
  {
    if ( (Feature_3498295611__private_featureState & 0x10) != 0 )
      v17 = Feature_3498295611__private_featureState & 1;
    else
      v17 = Feature_3498295611__private_IsEnabledDeviceUsageNoInline();
    v12 = 20;
    v13 = v7;
    if ( v17 )
    {
      p_Storage = (__int64 *)&v24;
LABEL_10:
      v15 = NdisGetDataBuffer(v13, v12, p_Storage, 2u, 0);
      if ( v15 )
      {
LABEL_11:
        *a5 = *v15;
        v16 = v15[1];
LABEL_32:
        *a6 = v16;
        return NetioRetreatNetBuffer(v7, v21, 0);
      }
      goto LABEL_28;
    }
LABEL_12:
    v15 = NdisGetDataBuffer(v13, v12, 0LL, 2u, 0);
    goto LABEL_11;
  }
LABEL_28:
  *a7 = 1;
  return NetioRetreatNetBuffer(v7, v21, 0);
}
