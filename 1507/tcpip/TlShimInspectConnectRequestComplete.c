/*
 * XREFs of TlShimInspectConnectRequestComplete @ 0x1C0137E00
 * Callers:
 *     <none>
 * Callees:
 *     TlShimFixupRedirectRecord @ 0x1C0137960 (TlShimFixupRedirectRecord.c)
 *     TlShimInjectRedirectedPacket @ 0x1C01379A4 (TlShimInjectRedirectedPacket.c)
 */

unsigned __int64 __fastcall TlShimInspectConnectRequestComplete(
        __int64 a1,
        int a2,
        char a3,
        _WORD *a4,
        const UCHAR *a5,
        int a6,
        _QWORD *a7)
{
  __int64 v7; // rbp
  _WORD *v11; // rsi
  size_t Size; // [rsp+30h] [rbp-38h]
  size_t NumberOfBytes; // [rsp+40h] [rbp-28h]

  v7 = *(_QWORD *)(a1 + 136);
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      v11 = a7;
      TlShimFixupRedirectRecord(*(_QWORD *)(a1 + 136), a7, (__int64 *)(a1 + 184));
    }
    else
    {
      v11 = 0LL;
    }
    if ( !a3 )
      a5 = (const UCHAR *)(a1 + 8);
    LODWORD(NumberOfBytes) = *(_DWORD *)(a1 + 168);
    LODWORD(Size) = *(_DWORD *)(a1 + 152);
    TlShimInjectRedirectedPacket(
      a5,
      a4,
      v11,
      *(NET_BUFFER_LIST **)a1,
      v7,
      *(void **)(a1 + 144),
      Size,
      *(void **)(a1 + 160),
      NumberOfBytes,
      *(COMPARTMENT_ID *)(a1 + 172),
      *(IPPROTO *)(a1 + 176));
  }
  return AlepDestroyRedirectCallbackContext((void **)a1);
}
