/*
 * XREFs of TcpGetTimeWaitTcbConnectionObject @ 0x14013CEE0
 * Callers:
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 * Callees:
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x14015EA20 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall TcpGetTimeWaitTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v6; // edx
  _OWORD *v7; // rax
  _OWORD *v8; // rax
  __int64 v9; // rax

  if ( (unsigned int)(a2 - 3) >= 2 )
  {
    result = 3221225659LL;
    *(_DWORD *)(a3 + 24) = 0;
    *(_DWORD *)(a3 + 40) = 0;
    *(_DWORD *)(a3 + 8) = 0;
    return result;
  }
  if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
  v6 = *(_DWORD *)(a3 + 40);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( v6 >= 0x20 )
    {
      v7 = *(_OWORD **)(a3 + 32);
      *(_DWORD *)(a3 + 40) = 32;
      *v7 = 0LL;
      v7[1] = 0LL;
    }
    if ( *(_DWORD *)(a3 + 24) < 0x14u )
      return 0LL;
    *(_DWORD *)(a3 + 24) = 20;
  }
  else
  {
    if ( v6 >= 0x20 )
    {
      v8 = *(_OWORD **)(a3 + 32);
      *(_DWORD *)(a3 + 40) = 32;
      *v8 = 0LL;
      v8[1] = 0LL;
    }
    if ( *(_DWORD *)(a3 + 24) < 0x18u )
      return 0LL;
    *(_DWORD *)(a3 + 24) = 24;
  }
  v9 = *(_QWORD *)(a3 + 16);
  *(_DWORD *)(v9 + 12) = 6;
  *(_DWORD *)(v9 + 8) = 0;
  *(_BYTE *)(v9 + 4) = 1;
  *(_DWORD *)v9 = 11;
  return 0LL;
}
