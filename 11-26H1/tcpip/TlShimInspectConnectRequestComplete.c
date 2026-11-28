/*
 * XREFs of TlShimInspectConnectRequestComplete @ 0x140126080
 * Callers:
 *     <none>
 * Callees:
 *     AlepDestroyRedirectCallbackContext @ 0x1400A9780 (AlepDestroyRedirectCallbackContext.c)
 *     TlShimInjectRedirectedPacket @ 0x14012615C (TlShimInjectRedirectedPacket.c)
 *     TlShimFixupRedirectRecord @ 0x1401370C8 (TlShimFixupRedirectRecord.c)
 */

__int64 __fastcall TlShimInspectConnectRequestComplete(
        __int64 a1,
        int a2,
        char a3,
        __int64 a4,
        void *a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // rsi
  void *v9; // rcx
  __int64 result; // rax
  size_t Size; // [rsp+30h] [rbp-38h]
  size_t v12; // [rsp+40h] [rbp-28h]

  if ( a2 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 272);
    if ( a3 )
    {
      TlShimFixupRedirectRecord(*(_QWORD *)(a1 + 272), a7, a1 + 320);
      v9 = a5;
    }
    else
    {
      v9 = (void *)(a1 + 136);
    }
    LODWORD(v12) = *(_DWORD *)(a1 + 304);
    LODWORD(Size) = *(_DWORD *)(a1 + 288);
    result = TlShimInjectRedirectedPacket(
               v9,
               v8,
               *(void **)(a1 + 280),
               Size,
               *(void **)(a1 + 296),
               v12,
               (COMPARTMENT_ID)*(_DWORD *)(a1 + 308),
               (IPPROTO)*(_DWORD *)(a1 + 312));
  }
  if ( a1 )
    return AlepDestroyRedirectCallbackContext((_QWORD *)a1);
  return result;
}
