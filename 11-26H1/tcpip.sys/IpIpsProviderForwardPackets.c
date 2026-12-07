/*
 * XREFs of IpIpsProviderForwardPackets
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference
 *     Feature_3336659256__private_IsEnabledDeviceUsageNoInline
 *     IppAllocateIpsPacketChain
 *     IppInjectIpsPackets
 *     IppIpsProviderDropPackets
 *     IppReferenceNeighborEx
 *     WPP_SF_S
 */

void __fastcall IpIpsProviderForwardPackets(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  char *IpsPacketChain; // rax
  char *v10; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // r9

  if ( *(_DWORD *)a2 == 1767067721 )
  {
    IppInjectIpsPackets(a1, a2, a3, 1, a4, a5);
  }
  else
  {
    IpsPacketChain = IppAllocateIpsPacketChain(a2);
    v10 = IpsPacketChain;
    if ( IpsPacketChain )
    {
      *IpsPacketChain = 0;
      *((_QWORD *)IpsPacketChain + 1) = *(_QWORD *)(a3 + 8);
      *((_QWORD *)IpsPacketChain + 2) = *(_QWORD *)(a3 + 16);
      *((_QWORD *)IpsPacketChain + 4) = a5;
      *((_QWORD *)IpsPacketChain + 3) = a1;
      *((_DWORD *)IpsPacketChain + 12) = 1;
      IpsPacketChain[52] = 0;
      if ( (Feature_3336659256__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_3336659256__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_3336659256__private_IsEnabledDeviceUsageNoInline();
      }
      if ( IsEnabledDeviceUsageNoInline )
      {
        v12 = *((_QWORD *)v10 + 4);
        if ( v12 )
        {
          if ( (a4 & 4) == 0 )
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
      v15 = v10[52] ^ ((*(_BYTE *)(v14 + v13 + 52) | a4) ^ v10[52]) & 1;
      v10[52] = v15;
      v10[52] = ((a4 & 4) != 0 ? 4 : 0) | (v15 ^ ((*(_BYTE *)(v14 + v13 + 52) | ((a4 & 2) != 0 ? 2 : 0)) ^ v15) & 2) & 0xFB;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        WPP_SF_S(
          WPP_GLOBAL_Control->Logger,
          0x31u,
          (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
          (const wchar_t *)(a1 + 28));
      }
    }
    else
    {
      IppIpsProviderDropPackets(a1, a2, a3, 3, -536854158);
    }
  }
}
