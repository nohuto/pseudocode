/*
 * XREFs of IPsecAreTunnelEndpointsSameAsIPHeader @ 0x140282C78
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

_BOOL8 __fastcall IPsecAreTunnelEndpointsSameAsIPHeader(__int64 a1, int a2, __int64 a3)
{
  int v6; // ecx
  __int64 v7; // rax
  size_t v8; // rdi
  char *v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  _QWORD v14[13]; // [rsp+20h] [rbp-68h] BYREF

  memset(v14, 0, 0x40uLL);
  if ( a2 )
  {
    HIDWORD(v14[0]) = *(_DWORD *)(a3 + 1068);
    v14[1] = *(_QWORD *)(a3 + 1072);
    LODWORD(v14[2]) = *(_DWORD *)(a3 + 1080);
  }
  else
  {
    HIDWORD(v14[0]) = _byteswap_ulong(*(_DWORD *)(a3 + 1068));
  }
  v6 = *(_DWORD *)(a3 + 120);
  v7 = 1072LL;
  v8 = 4LL;
  if ( v6 != 4 )
    v7 = 1084LL;
  if ( a2 )
  {
    v9 = (char *)&v14[2] + 4;
    *(_QWORD *)((char *)&v14[2] + 4) = *(_QWORD *)(v7 + a3);
    v10 = 1080LL;
    if ( v6 != 4 )
      v10 = 1092LL;
    *(_QWORD *)((char *)&v14[3] + 4) = *(_QWORD *)(v10 + a3);
  }
  else
  {
    v9 = (char *)&v14[1];
    LODWORD(v14[1]) = _byteswap_ulong(*(_DWORD *)(v7 + a3));
  }
  v11 = 16LL;
  if ( a2 )
    v8 = 16LL;
  v12 = 12LL;
  if ( a2 )
    v12 = 8LL;
  if ( memcmp((const void *)(a1 + v12), (char *)v14 + 4, v8) )
    return 0LL;
  if ( a2 )
    v11 = 24LL;
  return memcmp((const void *)(a1 + v11), v9, v8) == 0;
}
