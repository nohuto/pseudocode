/*
 * XREFs of IppInsertIpsClientToServiceChain @ 0x1400D0214
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1400CE248 (IppInitializeIpsServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1400D0424 (IppUpdateIpsServiceChainsForClient.c)
 *     IpIpsProviderAttachToInterface @ 0x140192740 (IpIpsProviderAttachToInterface.c)
 * Callees:
 *     IpIpsAcquireClientRundownProtection @ 0x14001B244 (IpIpsAcquireClientRundownProtection.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_SD @ 0x140193E24 (WPP_SF_SD_ea_140193E24.c)
 *     WPP_SF_SDd @ 0x140193FF8 (WPP_SF_SDd_ea_140193FF8.c)
 *     WPP_SF_Sd @ 0x1401941EC (WPP_SF_Sd_ea_1401941EC.c)
 */

__int64 __fastcall IppInsertIpsClientToServiceChain(__int64 a1, __int64 *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  int v8; // r8d
  unsigned int v9; // edi
  PDEVICE_OBJECT v10; // rcx
  int v11; // edx
  __int64 *i; // rbx
  __int64 Pool2; // rax
  __int64 v14; // r8
  __int64 *v15; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17,
      (unsigned int)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
      a3 + 28,
      *(_DWORD *)(a1 + 8));
  }
  if ( IpIpsAcquireClientRundownProtection(a3) )
  {
    if ( !a5 || IpIpsAcquireClientRundownProtection(a3) )
    {
      for ( i = (__int64 *)*a2; i != a2 && *((_DWORD *)i + 8) <= a4; i = (__int64 *)*i )
      {
        if ( *((_DWORD *)i + 8) == a4 )
        {
          v9 = -1073740008;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
          {
            WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 20, v8, i[2] + 28, a4, 24);
          }
LABEL_29:
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a3 + 72), 1u);
          if ( a5 )
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a3 + 72), 1u);
          return v9;
        }
      }
      Pool2 = ExAllocatePool2(64LL, 40LL, 1884508233LL);
      if ( !Pool2 )
      {
        v9 = -1073741670;
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v14,
            L"IPS service chain node (IPNG)");
        goto LABEL_29;
      }
      *(_DWORD *)(Pool2 + 32) = a4;
      *(_QWORD *)(Pool2 + 16) = a3;
      *(_QWORD *)(Pool2 + 24) = a5;
      v15 = (__int64 *)i[1];
      if ( (__int64 *)*v15 != i )
        __fastfail(3u);
      *(_QWORD *)Pool2 = i;
      v9 = 0;
      *(_QWORD *)(Pool2 + 8) = v15;
      *v15 = Pool2;
      i[1] = Pool2;
    }
    else
    {
      v9 = -1073741661;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
      {
        v11 = 19;
        goto LABEL_10;
      }
    }
  }
  else
  {
    v9 = -1073741661;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      v11 = 18;
LABEL_10:
      WPP_SF_Sd(*((_QWORD *)v10 + 3), v11, -1073741661, a3 + 28, 163);
    }
  }
  return v9;
}
