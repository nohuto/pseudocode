/*
 * XREFs of IppInjectIpsPackets
 * Callers:
 *     IpIpsProviderForwardPackets
 *     IpIpsProviderReturnPackets
 * Callees:
 *     __security_check_cookie
 *     IpIpsAcquireServiceChainRundownProtection
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     IppFindAnySubInterfaceOnInterface
 *     IppIndicatePacketsToIpsServiceChain
 *     IppReceivePackets
 *     memset
 *     WPP_SF_dS
 */

void __fastcall IppInjectIpsPackets(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, __int64 a6)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // rax
  ULONG v12; // edi
  void *AnySubInterfaceOnInterface; // rsi
  unsigned int v14; // r14d
  signed __int32 v15; // r14d
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // al
  __int64 v19; // rax
  char v20; // dl
  __int64 v21; // r13
  _QWORD *v22; // r12
  __int64 v23; // rcx
  ULONG v24; // r14d
  volatile signed __int64 *v25; // rcx
  _QWORD *v27; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v28[61]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v28, 0, 0x3C4uLL);
  v11 = *(_QWORD **)(a3 + 8);
  v12 = 0;
  AnySubInterfaceOnInterface = 0LL;
  v27 = 0LL;
  if ( v11 )
  {
    do
    {
      v11 = (_QWORD *)*v11;
      v24 = v12++;
    }
    while ( v11 );
    v14 = ~v24;
  }
  else
  {
    v14 = 0;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_dS(WPP_GLOBAL_Control->Logger, v9, v10, v12, a1 + 28);
  }
  v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), v14);
  v16 = *(_QWORD *)(a3 + 16);
  v17 = *(_QWORD *)(a3 + 8);
  *((_QWORD *)&v28[0] + 1) = *(_QWORD *)(a2 + 8);
  v18 = *(_BYTE *)(a2 + 36) & 1;
  *(_QWORD *)&v28[6] = 0x800000000LL;
  LODWORD(v28[0]) = 1918062665;
  BYTE8(v28[2]) = (4 * v18) | 1;
  v19 = a6;
  *((_QWORD *)&v28[1] + 1) = &v28[3];
  *(_QWORD *)&v28[2] = 0x1000000000FFFFLL;
  HIDWORD(v28[2]) = 0;
  *(_QWORD *)&v28[3] = 0LL;
  *((_QWORD *)&v28[3] + 1) = v17;
  *(_QWORD *)&v28[1] = a1;
  v28[4] = v16;
  v28[5] = 0LL;
  if ( a6 )
  {
    *((_QWORD *)&v28[4] + 1) = a1;
  }
  else
  {
    *((_QWORD *)&v28[4] + 1) = *(_QWORD *)(a2 + 16);
    v19 = *(_QWORD *)(a2 + 24);
  }
  *(_QWORD *)&v28[5] = v19;
  v20 = *(_BYTE *)(a2 + 37) ^ ((a5 | *(_BYTE *)(a2 + 37)) ^ *(_BYTE *)(a2 + 37)) & 1;
  BYTE4(v28[6]) = (v20 ^ ((v20 | ((a5 & 2) != 0 ? 2 : 0)) ^ v20) & 2) & 0xFB | ((a5 & 4) != 0 ? 4 : 0);
  if ( a4 )
  {
    BYTE4(v28[6]) = (v20 ^ ((v20 | ((a5 & 2) != 0 ? 2 : 0)) ^ v20) & 2) & 0xF3 | ((a5 & 4) != 0 ? 4 : 0);
  }
  v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 96LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v21) )
  {
    IppIndicatePacketsToIpsServiceChain(*(_QWORD *)(a2 + 8), (__int64 *)&v27, 0LL, v28, 0, 0);
    v22 = v27;
    if ( v27 )
    {
      if ( (BYTE4(v28[6]) & 4) == 0
        || !a6
        || (AnySubInterfaceOnInterface = (void *)IppFindAnySubInterfaceOnInterface(*(_QWORD *)(*(_QWORD *)&v28[5] + 8LL)),
            (v23 = (__int64)AnySubInterfaceOnInterface) == 0) )
      {
        v23 = *(_QWORD *)(a2 + 8);
      }
      IppReceivePackets(v23, v22, 0, 1);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v21 + 16), 1u);
  }
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v12);
  if ( v15 == v12 )
  {
    IppDereferenceSubInterface(*(PVOID *)(a2 + 8));
    v25 = *(volatile signed __int64 **)(a2 + 24);
    if ( v25 )
    {
      if ( *(_DWORD *)v25 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v25);
      }
      else if ( *(_DWORD *)v25 == 1701736521 )
      {
        IppDereferenceNeighbor(v25);
      }
    }
    ExFreePoolWithTag((PVOID)a2, 0);
  }
  if ( AnySubInterfaceOnInterface )
  {
    IppDereferenceSubInterface(AnySubInterfaceOnInterface);
  }
}
