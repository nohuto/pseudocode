/*
 * XREFs of IppInternalQueryAncillaryData @ 0x1400ECC48
 * Callers:
 *     InetQueryAncillaryDataAf @ 0x1400EC9B0 (InetQueryAncillaryDataAf.c)
 *     IpNlpQueryAncillaryData @ 0x1400ECA70 (IpNlpQueryAncillaryData.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1400ECAD0 (InetAllocateAndQueryAncillaryDataAf.c)
 *     Ipv4pHandleEchoRequest @ 0x1400FA310 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     IppFillPacketInfoCmsg @ 0x1400820C0 (IppFillPacketInfoCmsg.c)
 *     IppGetAncillaryDataLength @ 0x14010AF70 (IppGetAncillaryDataLength.c)
 *     IppFillHopLimitCmsg @ 0x1401235EC (IppFillHopLimitCmsg.c)
 *     IppFillRoutingHeaderCmsg @ 0x14013A894 (IppFillRoutingHeaderCmsg.c)
 *     IppFillDestinationCmsg @ 0x140154B8C (IppFillDestinationCmsg.c)
 *     IppInspectFillRedirectRecordsCmsg @ 0x1401555B0 (IppInspectFillRedirectRecordsCmsg.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     IppInspectFillRedirectContextCmsg @ 0x140171D5C (IppInspectFillRedirectContextCmsg.c)
 *     IppInspectFillReceiveIcmpErrorCmsg @ 0x140190678 (IppInspectFillReceiveIcmpErrorCmsg.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppInternalQueryAncillaryData(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  unsigned int *v6; // rsi
  __int64 v8; // r13
  __int64 v9; // rdx
  int v10; // ebx
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  unsigned __int8 v19; // al
  __int64 v20; // rdx
  int v21; // ecx
  int v22; // eax
  unsigned int v23; // ecx
  __int64 v24; // [rsp+40h] [rbp-10h]
  __int64 v25; // [rsp+90h] [rbp+40h]

  v6 = a4;
  v8 = 0LL;
  if ( (*(_BYTE *)(a2 + 16) & 8) == 0 )
    v8 = a2;
  if ( !a3 )
    return 0LL;
  v9 = *(_QWORD *)((-(__int64)((*(_BYTE *)(a2 + 16) & 8) != 0) & 0xFFFFFFFFFFFFFF48uLL) + a2 + 216);
  v10 = *(_DWORD *)(a3 + 44);
  v24 = v9;
  if ( !a5 )
  {
    LOBYTE(a4) = (*(_BYTE *)(a2 + 16) & 8) != 0;
    return IppGetAncillaryDataLength(a1, a3, a2, (_DWORD)a4, (__int64)v6);
  }
  v12 = v9 + 8;
  v25 = v9 + 8;
  if ( (v10 & 0x80000) != 0 )
  {
    result = IppFillPacketInfoCmsg(
               a1,
               **(int ***)(v9 + 16),
               *(_DWORD *)(*(_QWORD *)v12 + 8LL),
               *(_DWORD *)(*(_QWORD *)(v9 + 16) + 8LL),
               1,
               &a5,
               a4);
    if ( (int)result < 0 )
      return result;
    v12 = v25;
    v9 = v24;
  }
  else
  {
    v25 = v9 + 8;
  }
  if ( (v10 & 8) != 0 )
  {
    result = IppFillPacketInfoCmsg(
               a1,
               **(int ***)(v9 + 16),
               *(_DWORD *)(*(_QWORD *)v12 + 8LL),
               scopeid_unspecified.Value,
               0,
               &a5,
               v6);
    if ( (int)result < 0 )
      return result;
  }
  if ( (v10 & 0x40) != 0 )
  {
    result = IppFillDestinationCmsg(a1, **(_QWORD **)(v24 + 16), &a5, v6);
    if ( (int)result < 0 )
      return result;
  }
  v13 = 24LL;
  v14 = 20LL;
  if ( (v10 & 0x8000) != 0 )
  {
    if ( *v6 < 0x18 )
      return 3221225507LL;
    v9 = a5;
    v12 = *(unsigned int *)(*(_QWORD *)(a2 + 8) + 272LL);
    *(_DWORD *)(a5 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v9 + 12) = 47;
    *(_QWORD *)v9 = 20LL;
    *(_DWORD *)(v9 + 16) = v12;
    *v6 -= 24;
    a5 = v9 + 24;
  }
  if ( (v10 & 0x20) != 0 )
  {
    if ( *v6 < 0x18 )
      return 3221225507LL;
    v9 = a5;
    v12 = *(unsigned int *)(*(_QWORD *)v25 + 8LL);
    *(_DWORD *)(a5 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v9 + 12) = 24;
    *(_QWORD *)v9 = 20LL;
    *(_DWORD *)(v9 + 16) = v12;
    *v6 -= 24;
    a5 = v9 + 24;
  }
  if ( (v10 & 0x10000) != 0 )
  {
    if ( *v6 < 0x18 )
      return 3221225507LL;
    v12 = a5;
    v9 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 3;
    *(_DWORD *)(a5 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v12 + 12) = 50;
    *(_QWORD *)v12 = 20LL;
    *(_DWORD *)(v12 + 16) = v9;
    *v6 -= 24;
    a5 = v12 + 24;
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v12, v9, 24LL);
  if ( !IsEnabledDeviceUsageNoInline
    || (v10 & 0x10) == 0
    || (LOBYTE(v16) = NetioPhGetHopLimit(*(_QWORD *)(a2 + 72)),
        result = IppFillHopLimitCmsg(*(unsigned int *)(a1 + 24), v16, &a5, v6),
        (int)result >= 0) )
  {
    if ( (*(_BYTE *)(a2 + 16) & 8) != 0 )
      return 0LL;
    v17 = (Feature_5988_5730__private_featureState & 0x10) != 0
        ? Feature_5988_5730__private_featureState & 1
        : Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v12, v9, v13);
    if ( v17
      || (v10 & 0x10) == 0
      || (v18 = *(_QWORD *)(v8 + 280),
          LOBYTE(v18) = *(_BYTE *)(*(unsigned __int16 *)(a1 + 44) + v18),
          result = IppFillHopLimitCmsg(*(unsigned int *)(a1 + 24), v18, &a5, v6),
          (int)result >= 0) )
    {
      if ( (v10 & 0x4000) == 0 )
        goto LABEL_39;
      v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(a1 + 352))(
              *(_QWORD *)(v8 + 280),
              v9,
              v13,
              v14);
      if ( *v6 >= 0x18 )
      {
        v20 = a5;
        v21 = *(_DWORD *)(a1 + 24);
        *(_DWORD *)(a5 + 8) = v21;
        *(_QWORD *)v20 = 20LL;
        *(_DWORD *)(v20 + 12) = v21 != 0 ? 39 : 3;
        *(_DWORD *)(v20 + 16) = v19;
        *v6 -= 24;
        a5 = v20 + 24;
LABEL_39:
        if ( (v10 & 0x400) == 0
          || (result = IppFillRoutingHeaderCmsg(*(unsigned int *)(a1 + 24), v8, &a5, v6), (int)result >= 0) )
        {
          if ( (v10 & 0x20000) == 0
            || (*(_BYTE *)(v8 + 16) & 1) == 0
            || (result = IppInspectFillRedirectRecordsCmsg(*(unsigned int *)(a1 + 24), *(_QWORD *)(a2 + 8), &a5, v6),
                (int)result >= 0) )
          {
            if ( (v10 & 0x40000) == 0
              || (*(_BYTE *)(v8 + 16) & 1) == 0
              || (result = IppInspectFillRedirectContextCmsg(*(unsigned int *)(a1 + 24), *(_QWORD *)(a2 + 8), &a5, v6),
                  (int)result >= 0) )
            {
              if ( (v10 & 0x400000) != 0 && (*(_BYTE *)(v8 + 184) & 1) != 0 )
              {
                v22 = IppInspectFillReceiveIcmpErrorCmsg(*(unsigned int *)(a1 + 24), v8, &a5, v6);
                v23 = 0;
                if ( v22 < 0 )
                  return (unsigned int)v22;
                return v23;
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
