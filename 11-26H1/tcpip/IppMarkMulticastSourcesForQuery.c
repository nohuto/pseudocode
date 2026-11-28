/*
 * XREFs of IppMarkMulticastSourcesForQuery @ 0x14012B9F0
 * Callers:
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x14001B630 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindLocalMulticastSource @ 0x140192058 (IppFindLocalMulticastSource.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppMarkMulticastSourcesForQuery(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r15
  char v4; // r14
  unsigned int v7; // ebp
  size_t v8; // r13
  __int64 *v10; // rax
  const void *v11; // r12
  __int64 LocalMulticastSource; // rbx
  __int64 Pool3; // rax
  __int64 v14; // r8
  _OWORD v15[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+80h] [rbp+8h]
  __int64 v17; // [rsp+90h] [rbp+18h]

  v17 = a3;
  v3 = a1 + 104;
  v4 = 0;
  v7 = 0;
  v16 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 6LL);
  v15[0] = 0LL;
  while ( v7 < a2 )
  {
    v11 = (const void *)(a3 + v7 * (unsigned int)v8);
    LocalMulticastSource = IppFindLocalMulticastSource(v3, v11, (unsigned int)v8);
    if ( !LocalMulticastSource )
    {
      if ( !*(_DWORD *)(a1 + 120) )
        goto LABEL_18;
      if ( *(_DWORD *)(a1 + 132) > 0x3E8u )
        return 3221225626LL;
      v15[0] = 1uLL;
      Pool3 = ExAllocatePool3(64LL, *(unsigned __int16 *)(v16 + 56), 1735290953LL, v15, 1);
      LocalMulticastSource = Pool3;
      if ( !Pool3 )
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v14,
            L"multicast marking source (IPNG)");
        return 3221225626LL;
      }
      memmove((void *)(Pool3 + 32), v11, v8);
      v10 = *(__int64 **)(a1 + 112);
      if ( *v10 != v3 )
        __fastfail(3u);
      *(_QWORD *)LocalMulticastSource = v3;
      *(_QWORD *)(LocalMulticastSource + 8) = v10;
      *v10 = LocalMulticastSource;
      *(_QWORD *)(a1 + 112) = LocalMulticastSource;
    }
    v4 = 1;
    if ( !*(_BYTE *)(LocalMulticastSource + 28) )
    {
      *(_BYTE *)(LocalMulticastSource + 28) = 1;
      ++*(_DWORD *)(a1 + 132);
    }
LABEL_18:
    a3 = v17;
    ++v7;
  }
  if ( v4 )
    return 0LL;
  else
    return a2 != 0 ? 0xC0000001 : 0;
}
