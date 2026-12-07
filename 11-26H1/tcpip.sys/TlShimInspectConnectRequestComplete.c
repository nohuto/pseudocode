/*
 * XREFs of TlShimInspectConnectRequestComplete
 * Callers:
 *     <none>
 * Callees:
 *     AlepDestroyRedirectCallbackContext
 *     TlShimFixupRedirectRecord
 *     TlShimInjectRedirectedPacket
 */

unsigned __int64 __fastcall TlShimInspectConnectRequestComplete(
        __int64 a1,
        int a2,
        char a3,
        _WORD *a4,
        char *a5,
        int a6,
        _QWORD *a7)
{
  __int64 v9; // rsi
  char *v10; // rcx
  __int64 v11; // r11
  unsigned __int64 result; // rax
  size_t Size; // [rsp+30h] [rbp-38h]
  size_t NumberOfBytes; // [rsp+40h] [rbp-28h]

  if ( a2 >= 0 )
  {
    v9 = *(_QWORD *)(a1 + 272);
    if ( a3 )
    {
      TlShimFixupRedirectRecord(*(_QWORD *)(a1 + 272), a7, (__int64 *)(a1 + 320));
      if ( !*(_DWORD *)(v11 + 328) )
      {
        a4 = (_WORD *)(a1 + 8);
      }
      v10 = a5;
    }
    else
    {
      a4 = (_WORD *)(a1 + 8);
      v10 = (char *)(a1 + 136);
      v11 = 0LL;
    }
    LODWORD(NumberOfBytes) = *(_DWORD *)(a1 + 304);
    LODWORD(Size) = *(_DWORD *)(a1 + 288);
    result = TlShimInjectRedirectedPacket(
               v10,
               a4,
               v11,
               *(NET_BUFFER_LIST **)a1,
               v9,
               *(void **)(a1 + 280),
               Size,
               *(void **)(a1 + 296),
               NumberOfBytes,
               (COMPARTMENT_ID)*(_DWORD *)(a1 + 308),
               (IPPROTO)*(_DWORD *)(a1 + 312));
  }
  if ( a1 )
  {
    return AlepDestroyRedirectCallbackContext((void **)a1);
  }
  return result;
}
