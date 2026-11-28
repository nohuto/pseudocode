/*
 * XREFs of Ipv6pAddRoutingHeader @ 0x1401A9500
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall Ipv6pAddRoutingHeader(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rdx
  _BYTE *v5; // rdi
  __int64 v8; // r14
  __int64 Pool3; // rax
  __int64 v10; // r8
  char *v11; // rsi
  size_t v13; // rbx
  _QWORD v14[9]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 50);
  v5 = *(_BYTE **)(a1 + 80);
  v15 = 0LL;
  v14[1] = 0LL;
  v14[0] = 1LL;
  *v5 = a4;
  v5[1] = ((unsigned __int16)v4 >> 3) - 1;
  v5[3] = 0;
  v8 = (unsigned int)v4;
  Pool3 = ExAllocatePool3(66LL, v4, 1735290953LL, v14, 1);
  v11 = (char *)Pool3;
  if ( Pool3 )
  {
    *(_QWORD *)Pool3 = *(_QWORD *)v5;
    *(_BYTE *)(Pool3 + 3) = v5[1] >> 1;
    *(_QWORD *)(a1 + 248) = v5 + 8;
    v13 = 16 * ((unsigned int)*(unsigned __int8 *)(Pool3 + 3) - 1);
    memmove((void *)(Pool3 + 8), v5 + 24, v13);
    *(_OWORD *)&v11[v13 + 8] = *(_OWORD *)(a1 + 232);
    RtlCopyBufferToMdl(v11, *(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 16), v8, &v15);
    ExFreePoolWithTag(v11, 0);
    return 0LL;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"IPv6 new header (IPNG)");
    return 3221225626LL;
  }
}
