/*
 * XREFs of IppInternalQueryAncillaryData
 * Callers:
 *     InetAllocateAndQueryAncillaryDataAf
 *     InetQueryAncillaryDataAf
 *     IpNlpQueryAncillaryData
 *     Ipv4pHandleEchoRequest
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppFillDestinationCmsg
 *     IppFillHopLimitCmsg
 *     IppFillPacketInfoCmsg
 *     IppFillRoutingHeaderCmsg
 *     IppGetAncillaryDataLength
 *     IppInspectFillReceiveIcmpErrorCmsg
 *     IppInspectFillRedirectContextCmsg
 *     IppInspectFillRedirectRecordsCmsg
 */

__int64 __fastcall IppInternalQueryAncillaryData(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  __int64 v8; // r13
  __int64 v9; // rdx
  int v10; // ebx
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int8 HopLimit; // al
  int v20; // eax
  unsigned __int8 v21; // al
  __int64 v22; // rdx
  int v23; // ecx
  int v24; // eax
  unsigned int v25; // ecx
  __int64 v26; // [rsp+40h] [rbp-10h]
  __int64 v27; // [rsp+90h] [rbp+40h]

  v8 = 0LL;
  if ( (*(_BYTE *)(a2 + 16) & 8) == 0 )
  {
    v8 = a2;
  }
  if ( !a3 )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)((-(__int64)((*(_BYTE *)(a2 + 16) & 8) != 0) & 0xFFFFFFFFFFFFFF48uLL) + a2 + 216);
  v10 = *(_DWORD *)(a3 + 44);
  v26 = v9;
  if ( !a5 )
  {
    return IppGetAncillaryDataLength(a1, a3, a2, (*(_BYTE *)(a2 + 16) & 8) != 0, a4);
  }
  v12 = v9 + 8;
  v27 = v9 + 8;
  if ( (v10 & 0x80000) != 0 )
  {
    result = IppFillPacketInfoCmsg(
               a1,
               **(const IN6_ADDR ***)(v9 + 16),
               *(_DWORD *)(*(_QWORD *)v12 + 8LL),
               *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(*(_QWORD *)(v9 + 16)
                                                                                                 + 8LL),
               1,
               &a5,
               a4);
    if ( (int)result < 0 )
    {
      return result;
    }
    v12 = v27;
    v9 = v26;
  }
  else
  {
    v27 = v9 + 8;
  }
  if ( (v10 & 8) != 0 )
  {
    result = IppFillPacketInfoCmsg(
               a1,
               **(const IN6_ADDR ***)(v9 + 16),
               *(_DWORD *)(*(_QWORD *)v12 + 8LL),
               scopeid_unspecified.0,
               0,
               &a5,
               a4);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  if ( (v10 & 0x40) != 0 )
  {
    result = IppFillDestinationCmsg(a1, **(const void ***)(v26 + 16), &a5, a4);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v13 = 24LL;
  v14 = 20LL;
  if ( (v10 & 0x8000) != 0 )
  {
    if ( *a4 < 0x18 )
    {
      return 3221225507LL;
    }
    v9 = a5;
    v15 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 272LL);
    *(_DWORD *)(a5 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v9 + 12) = 47;
    *(_QWORD *)v9 = 20LL;
    *(_DWORD *)(v9 + 16) = v15;
    *a4 -= 24;
    a5 = v9 + 24;
  }
  if ( (v10 & 0x20) != 0 )
  {
    if ( *a4 < 0x18 )
    {
      return 3221225507LL;
    }
    v9 = a5;
    v16 = *(_DWORD *)(*(_QWORD *)v27 + 8LL);
    *(_DWORD *)(a5 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v9 + 12) = 24;
    *(_QWORD *)v9 = 20LL;
    *(_DWORD *)(v9 + 16) = v16;
    *a4 -= 24;
    a5 = v9 + 24;
  }
  if ( (v10 & 0x10000) != 0 )
  {
    if ( *a4 < 0x18 )
    {
      return 3221225507LL;
    }
    v17 = a5;
    v9 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 3;
    *(_DWORD *)(a5 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v17 + 12) = 50;
    *(_QWORD *)v17 = 20LL;
    *(_DWORD *)(v17 + 16) = v9;
    *a4 -= 24;
    a5 = v17 + 24;
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !IsEnabledDeviceUsageNoInline
    || (v10 & 0x10) == 0
    || (HopLimit = NetioPhGetHopLimit(*(_QWORD *)(a2 + 72)),
        result = IppFillHopLimitCmsg(*(_DWORD *)(a1 + 24), HopLimit, &a5, (int *)a4),
        (int)result >= 0) )
  {
    if ( (*(_BYTE *)(a2 + 16) & 8) != 0 )
    {
      return 0LL;
    }
    v20 = (Feature_5988_5730__private_featureState & 0x10) != 0
        ? Feature_5988_5730__private_featureState & 1
        : Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    if ( v20
      || (v10 & 0x10) == 0
      || (result = IppFillHopLimitCmsg(
                     *(_DWORD *)(a1 + 24),
                     *(_BYTE *)(*(unsigned __int16 *)(a1 + 44) + *(_QWORD *)(v8 + 280)),
                     &a5,
                     (int *)a4),
          (int)result >= 0) )
    {
      if ( (v10 & 0x4000) == 0 )
      {
        goto LABEL_39;
      }
      v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(a1 + 352))(
              *(_QWORD *)(v8 + 280),
              v9,
              v13,
              v14);
      if ( *a4 >= 0x18 )
      {
        v22 = a5;
        v23 = *(_DWORD *)(a1 + 24);
        *(_DWORD *)(a5 + 8) = v23;
        *(_QWORD *)v22 = 20LL;
        *(_DWORD *)(v22 + 12) = v23 != 0 ? 39 : 3;
        *(_DWORD *)(v22 + 16) = v21;
        *a4 -= 24;
        a5 = v22 + 24;
LABEL_39:
        if ( (v10 & 0x400) == 0
          || (result = IppFillRoutingHeaderCmsg(*(_DWORD *)(a1 + 24), v8, &a5, a4), (int)result >= 0) )
        {
          if ( (v10 & 0x20000) == 0
            || (*(_BYTE *)(v8 + 16) & 1) == 0
            || (result = IppInspectFillRedirectRecordsCmsg(
                           *(unsigned int *)(a1 + 24),
                           *(NET_BUFFER_LIST **)(a2 + 8),
                           &a5,
                           (int *)a4),
                (int)result >= 0) )
          {
            if ( (v10 & 0x40000) == 0
              || (*(_BYTE *)(v8 + 16) & 1) == 0
              || (result = IppInspectFillRedirectContextCmsg(
                             *(unsigned int *)(a1 + 24),
                             *(NET_BUFFER_LIST **)(a2 + 8),
                             &a5,
                             (int *)a4),
                  (int)result >= 0) )
            {
              if ( (v10 & 0x400000) != 0 && (*(_BYTE *)(v8 + 184) & 1) != 0 )
              {
                v24 = IppInspectFillReceiveIcmpErrorCmsg(*(_DWORD *)(a1 + 24), v8, &a5, a4);
                v25 = 0;
                if ( v24 < 0 )
                {
                  return (unsigned int)v24;
                }
                return v25;
              }
              return 0LL;
            }
          }
        }
        return result;
      }
      return 3221225507LL;
    }
  }
  return result;
}
