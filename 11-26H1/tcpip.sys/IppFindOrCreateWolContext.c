/*
 * XREFs of IppFindOrCreateWolContext
 * Callers:
 *     IppAddWolForAddress
 * Callees:
 *     IppTraceWolContext
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     memmove
 */

__int64 __fastcall IppFindOrCreateWolContext(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // r15
  __int64 *v4; // rsi
  size_t v5; // rbp
  char *Pool2; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  unsigned int v9; // edi
  __int64 *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  _OWORD Buf2[4]; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  Buf2[0] = 0LL;
  v4 = *(__int64 **)(*v2 + 40LL);
  v5 = *(unsigned __int16 *)(v4[2] + 6);
  if ( v4 == &Ipv6Global )
  {
    v11 = *(__int64 **)(a1 + 16);
    v12 = v2[113];
    *(_QWORD *)&Buf2[0] = *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte;
    v13 = *v11;
    DWORD2(Buf2[0]) = *(_DWORD *)&in6addr_solicitednodemulticastprefix.u.Word[4];
    BYTE12(Buf2[0]) = in6addr_solicitednodemulticastprefix.u.Byte[12];
    *(_WORD *)((char *)Buf2 + 13) = *(_WORD *)(v13 + 13);
    HIBYTE(Buf2[0]) = *(_BYTE *)(v13 + 15);
    while ( (_QWORD *)v12 != v2 + 113 )
    {
      if ( !memcmp((const void *)(v12 + 20), Buf2, v5) && *(_DWORD *)(v12 + 68) < *(_DWORD *)(v12 + 72) )
      {
        *a2 = v12;
        return 0LL;
      }
      v12 = *(_QWORD *)v12;
    }
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'owpI');
  v8 = (__int64)Pool2;
  if ( Pool2 )
  {
    v9 = 0;
    if ( v4 == &Ipv6Global )
    {
      memmove(Pool2 + 20, Buf2, v5);
    }
    *a2 = v8;
    *(_DWORD *)(v8 + 72) = (v4 == &Ipv6Global) + 1;
    *(_QWORD *)(v8 + 8) = v8;
    *(_QWORD *)v8 = v8;
  }
  else
  {
    v9 = -1073741670;
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"WOL context (IPNG)");
    }
  }
  if ( (unk_140236829 & 2) != 0 )
  {
    IppTraceWolContext((__int64)v2, v8, 0, v9);
  }
  return v9;
}
