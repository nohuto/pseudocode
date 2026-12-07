/*
 * XREFs of IppAllocateIpsPacketChain
 * Callers:
 *     IpIpsProviderForwardPackets
 *     IpIpsProviderInjectPackets
 *     IpIpsProviderL2ForwardPackets
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     WPP_SF_d
 */

char *__fastcall IppAllocateIpsPacketChain(__int64 a1)
{
  __int64 v1; // r8
  int v3; // ecx
  char *Pool2; // rdi
  unsigned int v5; // eax
  __int64 v6; // rax
  __int64 v8; // r8
  void *v9; // rcx
  unsigned int v10; // ecx
  __int64 v11; // rdx

  v1 = *(unsigned __int16 *)(a1 + 38);
  v3 = *(unsigned __int16 *)(a1 + 36);
  if ( v3 != (_DWORD)v1 - 1 )
  {
    Pool2 = *(char **)(a1 + 24);
    LOWORD(v5) = v3;
LABEL_3:
    v6 = (unsigned __int16)(v5 + 1);
    *(_WORD *)(a1 + 36) = v6;
    return &Pool2[56 * v6];
  }
  if ( (unsigned __int16)v1 <= 0xFF7Fu )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 56 * v1 + 7168, 'pSPI');
    if ( Pool2 )
    {
      memmove(Pool2, *(const void **)(a1 + 24), 56LL * *(unsigned __int16 *)(a1 + 38));
      v9 = *(void **)(a1 + 24);
      if ( v9 != (void *)(a1 + 48) )
      {
        ExFreePoolWithTag(v9, 0);
      }
      v10 = 0;
      do
      {
        v11 = 56LL * v10;
        if ( !*(_QWORD *)&Pool2[v11 + 8] )
        {
          *(_QWORD *)&Pool2[v11 + 16] = &Pool2[v11 + 8];
        }
        v5 = *(unsigned __int16 *)(a1 + 36);
        ++v10;
      }
      while ( v10 <= v5 );
      *(_QWORD *)(a1 + 24) = Pool2;
      *(_WORD *)(a1 + 38) += 128;
      goto LABEL_3;
    }
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"IPS packet chain (IPNG)");
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 2u
         && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids, v1);
  }
  return 0LL;
}
