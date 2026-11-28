/*
 * XREFs of IppFindOrCreateWolContext @ 0x140117744
 * Callers:
 *     IppAddWolForAddress @ 0x140116FE0 (IppAddWolForAddress.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTraceWolContext @ 0x140117A44 (IppTraceWolContext.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppFindOrCreateWolContext(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // r15
  __int64 *v4; // rsi
  size_t v5; // rbp
  __int64 Pool2; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  unsigned int v9; // edi
  __int64 *v11; // rax
  __int64 *v12; // rbx
  __int64 v13; // rcx
  __int128 Buf2; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]

  v2 = *(_QWORD **)(a1 + 8);
  Buf2 = 0LL;
  v4 = *(__int64 **)(*v2 + 40LL);
  v5 = *(unsigned __int16 *)(v4[2] + 6);
  if ( v4 == &Ipv6Global )
  {
    v11 = *(__int64 **)(a1 + 16);
    v12 = (__int64 *)v2[113];
    *(_QWORD *)&Buf2 = *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte;
    v13 = *v11;
    DWORD2(Buf2) = *(_DWORD *)&in6addr_solicitednodemulticastprefix.u.Word[4];
    BYTE12(Buf2) = in6addr_solicitednodemulticastprefix.u.Byte[12];
    *(_WORD *)((char *)&Buf2 + 13) = *(_WORD *)(v13 + 13);
    HIBYTE(Buf2) = *(_BYTE *)(v13 + 15);
    while ( v12 != v2 + 113 )
    {
      if ( !memcmp((char *)v12 + 20, &Buf2, v5) && *((_DWORD *)v12 + 17) < *((_DWORD *)v12 + 18) )
      {
        *a2 = (__int64)v12;
        return 0LL;
      }
      v12 = (__int64 *)*v12;
    }
  }
  Pool2 = ExAllocatePool2(64LL, 96LL, 1870098505LL);
  v8 = Pool2;
  if ( Pool2 )
  {
    v9 = 0;
    if ( v4 == &Ipv6Global )
      memmove((void *)(Pool2 + 20), &Buf2, v5);
    *a2 = v8;
    *(_DWORD *)(v8 + 72) = (v4 == &Ipv6Global) + 1;
    *(_QWORD *)(v8 + 8) = v8;
    *(_QWORD *)v8 = v8;
  }
  else
  {
    v9 = -1073741670;
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"WOL context (IPNG)");
  }
  if ( (byte_140236829 & 2) != 0 )
    IppTraceWolContext(v2, v8, 0LL, v9, Buf2, *((_QWORD *)&Buf2 + 1), v15);
  return v9;
}
