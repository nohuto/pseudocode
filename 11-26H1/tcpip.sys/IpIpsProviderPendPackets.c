/*
 * XREFs of IpIpsProviderPendPackets
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IpIpsAcquireClientRundownProtectionEx
 *     IppReferenceNeighborEx
 *     McTemplateK0z_EtwWriteTransfer
 *     WPP_SF_S
 *     WPP_SF_Sd
 */

__int64 __fastcall IpIpsProviderPendPackets(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // rax
  ULONG v5; // ebx
  __int64 v9; // r8
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  _QWORD *Pool2; // rax
  _QWORD *v13; // rsi
  __int64 v14; // r8
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx

  v4 = *(_QWORD **)(a3 + 8);
  v5 = 0;
  if ( *(_DWORD *)a2 == 1767067721 )
  {
    while ( v4 )
    {
      v4 = (_QWORD *)*v4;
      ++v5;
    }
    if ( !IpIpsAcquireClientRundownProtectionEx(a1, v5) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x800000) == 0 )
      {
        return 3221225635LL;
      }
      v11 = 59;
      goto LABEL_29;
    }
    *(_DWORD *)(a2 + 32) += v5;
  }
  else
  {
    *a4 = 0LL;
    while ( v4 )
    {
      v4 = (_QWORD *)*v4;
      ++v5;
    }
    if ( !IpIpsAcquireClientRundownProtectionEx(a1, v5) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x800000) == 0 )
      {
        return 3221225635LL;
      }
      v11 = 58;
LABEL_29:
      WPP_SF_Sd(v10->Logger, v11, v9, (const wchar_t *)(a1 + 28), -1073741661);
      return 3221225635LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'pSPI');
    v13 = Pool2;
    if ( !Pool2 )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v5);
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v14,
          L"IPS injection context (IPNG)");
      }
      return 3221225626LL;
    }
    *(_DWORD *)Pool2 = 1767067721;
    v16 = *(_QWORD *)(a2 + 8);
    Pool2[1] = v16;
    *((_DWORD *)Pool2 + 8) = v5;
    v17 = *(_QWORD *)(a2 + 24);
    v18 = 56LL * *(unsigned __int16 *)(a2 + 32);
    Pool2[2] = *(_QWORD *)(v18 + v17 + 24);
    Pool2[3] = *(_QWORD *)(v18 + v17 + 32);
    *((_BYTE *)Pool2 + 37) = *(_BYTE *)(v18 + v17 + 52);
    *((_BYTE *)Pool2 + 36) = (*(_BYTE *)(a2 + 40) & 4) != 0;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v16 + 64)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v19 = Pool2[3];
    if ( v19 )
    {
      if ( *(_DWORD *)v19 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v19 + 32), 1);
      }
      else if ( *(_DWORD *)v19 == 1701736521 )
      {
        IppReferenceNeighborEx(v19, 1);
      }
    }
    *a4 = v13;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_S(
      WPP_GLOBAL_Control->Logger,
      0x3Cu,
      (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
      (const wchar_t *)(a1 + 28));
  }
  return 0LL;
}
