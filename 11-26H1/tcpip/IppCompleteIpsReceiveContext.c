/*
 * XREFs of IppCompleteIpsReceiveContext @ 0x14005F500
 * Callers:
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x14005D620 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x140060060 (IppIndicatePacketsToIpsServiceChain.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1400606E0 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x14008CA40 (IppIndicateArpPacketsToIpsServiceChain.c)
 * Callees:
 *     IpIpsProviderClonePacket @ 0x14001AF40 (IpIpsProviderClonePacket.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppIpsL2ForwardPackets @ 0x14006F144 (IppIpsL2ForwardPackets.c)
 *     IppIpsL3ForwardPackets @ 0x14006F768 (IppIpsL3ForwardPackets.c)
 *     IppIpsInjectPackets @ 0x1400D7588 (IppIpsInjectPackets.c)
 *     IppIpsProviderDropPackets @ 0x1400F1E84 (IppIpsProviderDropPackets.c)
 *     Feature_3336659256__private_IsEnabledDeviceUsageNoInline @ 0x140192130 (Feature_3336659256__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall IppCompleteIpsReceiveContext(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // r14
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // rdx
  char v9; // al
  void *v10; // rcx
  int v11; // ecx
  int v12; // r9d
  bool v13; // zf
  __int64 *v14; // r15
  struct _NET_BUFFER_LIST *v15; // rcx
  __int64 v16; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  volatile signed __int64 *v18; // rcx
  int v19; // ecx
  __int128 v20; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+50h] [rbp-38h]
  struct _NET_BUFFER_LIST *v22; // [rsp+90h] [rbp+8h] BYREF
  __int64 v23; // [rsp+98h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = a2;
  v20 = 0LL;
  v21 = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  v22 = 0LL;
  v6 = *(_QWORD *)(**(_QWORD **)(v5 + 8) + 40LL);
  do
  {
    v23 = 0LL;
    v7 = *(_QWORD *)(a1 + 24) + 56LL * v4;
    v8 = *(_QWORD *)(v7 + 8);
    if ( !v8 )
      goto LABEL_5;
    v9 = *(_BYTE *)(v7 + 52);
    if ( (v9 & 0xC) != 0 )
    {
      *v3 = v8;
      v3 = *(_QWORD **)(v7 + 16);
      goto LABEL_5;
    }
    v11 = *(_DWORD *)(v7 + 48);
    switch ( v11 )
    {
      case 0:
        v12 = 932;
        goto LABEL_15;
      case 1:
        v13 = *(_QWORD *)(v7 + 32) == 0LL;
        goto LABEL_17;
      case 2:
        v13 = *(_DWORD *)(v7 + 36) == 0;
LABEL_17:
        if ( v13 )
          goto LABEL_14;
        goto LABEL_18;
    }
    if ( v11 == 3 && !*(_DWORD *)(v7 + 36) )
    {
LABEL_14:
      v12 = 933;
LABEL_15:
      *((_QWORD *)&v20 + 1) = *(_QWORD *)(v7 + 8);
      IppIpsProviderDropPackets(v6 + 19544, a1, (unsigned int)&v20, v12, -536854159);
      goto LABEL_5;
    }
LABEL_18:
    if ( (v9 & 2) == 0 )
    {
      v14 = &v23;
      if ( v11 != 3 )
      {
        while ( 1 )
        {
          v15 = *(struct _NET_BUFFER_LIST **)(v7 + 8);
          *(_QWORD *)(v7 + 8) = v15->Link.Alignment;
          v13 = (v15->Flags & 0x20000000) == 0;
          v15->Link.Alignment = 0LL;
          if ( v13 )
          {
            v22 = v15;
          }
          else
          {
            IpIpsProviderClonePacket(*(NDIS_HANDLE **)(v7 + 24), a1, v15, 0LL, 0, 0, 0, &v22);
            v15 = v22;
            if ( !v22 )
              goto LABEL_23;
          }
          *v14 = (__int64)v15;
          v14 = (__int64 *)v15;
LABEL_23:
          if ( !*(_QWORD *)(v7 + 8) )
          {
            v8 = v23;
            break;
          }
        }
      }
    }
    v16 = *(unsigned int *)(v7 + 48);
    if ( (_DWORD)v16 == 1 )
    {
      IppIpsL3ForwardPackets(v16, v8, !(*(_BYTE *)(v7 + 52) & 1), *(_QWORD *)(v7 + 32));
      if ( (Feature_3336659256__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_3336659256__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_3336659256__private_IsEnabledDeviceUsageNoInline();
      if ( IsEnabledDeviceUsageNoInline )
      {
        v18 = *(volatile signed __int64 **)(v7 + 32);
        if ( *(_DWORD *)v18 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v18);
LABEL_31:
          *(_QWORD *)(v7 + 32) = 0LL;
          goto LABEL_5;
        }
        if ( *(_DWORD *)v18 != 1701736521 )
          goto LABEL_31;
        IppDereferenceNeighbor(v18);
        *(_QWORD *)(v7 + 32) = 0LL;
      }
    }
    else
    {
      v19 = v16 - 2;
      if ( v19 )
      {
        if ( v19 == 1 )
          IppIpsInjectPackets(
            1,
            v8,
            a1,
            *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
            *(_DWORD *)(v7 + 32),
            *(_DWORD *)(v7 + 36),
            (*(_BYTE *)(v7 + 52) & 0x20) != 0);
      }
      else
      {
        IppIpsL2ForwardPackets(
          *(_QWORD *)(v7 + 24),
          v8,
          a1,
          (*(_BYTE *)(v7 + 52) & 0x10) == 0,
          *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
          v7 + 32);
      }
    }
LABEL_5:
    ++v4;
  }
  while ( v4 <= *(unsigned __int16 *)(a1 + 36) );
  v10 = *(void **)(a1 + 24);
  if ( v10 != (void *)(a1 + 48) )
    ExFreePoolWithTag(v10, 0);
}
