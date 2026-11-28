/*
 * XREFs of Endpoint_CalculateMaximumTransferSize @ 0x14000BB5C
 * Callers:
 *     _UcxEndpointCreate @ 0x14000B490 (_UcxEndpointCreate.c)
 * Callees:
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline @ 0x140016384 (Feature_EUSB2__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall Endpoint_CalculateMaximumTransferSize(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  unsigned int v4; // ebx
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // ebx
  __int64 v8; // r8

  v3 = *(int *)(a2 + 16);
  if ( (_DWORD)v3 == 3 )
  {
    v4 = *(unsigned __int16 *)(a2 + 24);
    if ( *(_DWORD *)(a1 + 8) < 0x250u )
      v4 = (*(_WORD *)(a2 + 24) & 0x7FF) * ((v3 & (v4 >> 11)) + 1);
    v5 = *(_DWORD *)(a1 + 268) - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( !v6 )
      {
        if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
          && !*(_WORD *)(a2 + 24)
          && *(_BYTE *)(a2 + 154) == 18 )
        {
          return *(unsigned int *)(a2 + 157);
        }
        return v4 << 10;
      }
      if ( v6 == 1 )
      {
        if ( *(char *)(a2 + 30) >= 0 )
          v4 = *(unsigned __int16 *)(a2 + 31);
        else
          v4 = *(_DWORD *)(a2 + 149);
        return v4 << 10;
      }
    }
    return v4 << 8;
  }
  v8 = *(int *)(a1 + 268);
  v7 = *((_DWORD *)*(&g_EndpointMaximumTransferSizeTable + v8) + v3);
  if ( (_DWORD)v3 == 1 && (unsigned int)v8 <= 1 && g_Allow64KLowOrFullSpeedControlTransfersFlag )
    return 0x10000;
  return v7;
}
