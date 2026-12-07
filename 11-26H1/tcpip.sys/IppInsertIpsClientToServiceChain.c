/*
 * XREFs of IppInsertIpsClientToServiceChain
 * Callers:
 *     IpIpsProviderAttachToInterface
 *     IppInitializeIpsServiceChain
 *     IppUpdateIpsServiceChainsForClient
 * Callees:
 *     IpIpsAcquireClientRundownProtection
 *     McTemplateK0z_EtwWriteTransfer
 *     WPP_SF_SD
 *     WPP_SF_Sd
 *     WPP_SF_SDd
 */

__int64 __fastcall IppInsertIpsClientToServiceChain(__int64 a1, __int64 *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v8; // r8
  unsigned int v9; // edi
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  __int64 *i; // rbx
  _DWORD *Pool2; // rax
  __int64 v14; // r8
  __int64 **v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-48h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
  {
    WPP_SF_SD(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
      (const wchar_t *)(a3 + 28),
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
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
          {
            LODWORD(v17) = a4;
            WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x14u, v8, (const wchar_t *)(i[2] + 28), v17, -1073740008);
          }
LABEL_29:
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a3 + 72), 1u);
          if ( a5 )
          {
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a3 + 72), 1u);
          }
          return v9;
        }
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'pSPI');
      if ( !Pool2 )
      {
        v9 = -1073741670;
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v14,
            L"IPS service chain node (IPNG)");
        }
        goto LABEL_29;
      }
      Pool2[8] = a4;
      *((_QWORD *)Pool2 + 2) = a3;
      *((_QWORD *)Pool2 + 3) = a5;
      v15 = (__int64 **)i[1];
      if ( *v15 != i )
      {
        __fastfail(3u);
      }
      *(_QWORD *)Pool2 = i;
      v9 = 0;
      *((_QWORD *)Pool2 + 1) = v15;
      *v15 = (__int64 *)Pool2;
      i[1] = (__int64)Pool2;
    }
    else
    {
      v9 = -1073741661;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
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
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
    {
      v11 = 18;
LABEL_10:
      LODWORD(v17) = -1073741661;
      WPP_SF_Sd(v10->Logger, v11, 3221225635LL, (const wchar_t *)(a3 + 28), v17);
    }
  }
  return v9;
}
