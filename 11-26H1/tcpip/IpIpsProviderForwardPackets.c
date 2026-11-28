/*
 * XREFs of IpIpsProviderForwardPackets @ 0x1400F1C10
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     IppAllocateIpsPacketChain @ 0x1400F1DC0 (IppAllocateIpsPacketChain.c)
 *     IppIpsProviderDropPackets @ 0x1400F1E84 (IppIpsProviderDropPackets.c)
 *     IppInjectIpsPackets @ 0x1400F2008 (IppInjectIpsPackets.c)
 *     WPP_SF_S @ 0x140135F08 (WPP_SF_S.c)
 *     Feature_3336659256__private_IsEnabledDeviceUsageNoInline @ 0x140192130 (Feature_3336659256__private_IsEnabledDeviceUsageNoInline.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderForwardPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // r15d
  __int64 IpsPacketChain; // rax
  __int64 v10; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // r9
  PDEVICE_OBJECT *result; // rax

  v5 = a4;
  if ( *(_DWORD *)a2 == 1767067721 )
  {
    LOBYTE(a4) = 1;
    return (PDEVICE_OBJECT *)IppInjectIpsPackets(a1, a2, a3, a4, v5, a5);
  }
  else
  {
    IpsPacketChain = IppAllocateIpsPacketChain(a2);
    v10 = IpsPacketChain;
    if ( IpsPacketChain )
    {
      *(_BYTE *)IpsPacketChain = 0;
      *(_QWORD *)(IpsPacketChain + 8) = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(IpsPacketChain + 16) = *(_QWORD *)(a3 + 16);
      *(_QWORD *)(IpsPacketChain + 32) = a5;
      *(_QWORD *)(IpsPacketChain + 24) = a1;
      *(_DWORD *)(IpsPacketChain + 48) = 1;
      *(_BYTE *)(IpsPacketChain + 52) = 0;
      if ( (Feature_3336659256__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_3336659256__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_3336659256__private_IsEnabledDeviceUsageNoInline();
      if ( IsEnabledDeviceUsageNoInline )
      {
        v12 = *(_QWORD *)(v10 + 32);
        if ( v12 )
        {
          if ( (v5 & 4) == 0 )
          {
            if ( *(_DWORD *)v12 == 1634496585 )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)(v12 + 32), 1);
            }
            else if ( *(_DWORD *)v12 == 1701736521 )
            {
              IppReferenceNeighborEx(v12, 1);
            }
          }
        }
      }
      v13 = *(_QWORD *)(a2 + 24);
      v14 = 56LL * *(unsigned __int16 *)(a2 + 32);
      v15 = *(_BYTE *)(v10 + 52) ^ ((*(_BYTE *)(v14 + v13 + 52) | v5) ^ *(_BYTE *)(v10 + 52)) & 1;
      *(_BYTE *)(v10 + 52) = v15;
      *(_BYTE *)(v10 + 52) = ((v5 & 4) != 0 ? 4 : 0) | (v15 ^ ((*(_BYTE *)(v14 + v13 + 52) | ((v5 & 2) != 0 ? 2 : 0)) ^ v15) & 2) & 0xFB;
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_S(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   49LL,
                                   &WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
                                   a1 + 28);
      }
    }
    else
    {
      return (PDEVICE_OBJECT *)IppIpsProviderDropPackets(a1, a2, a3, 3, -536854158);
    }
  }
  return result;
}
