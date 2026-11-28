/*
 * XREFs of TcpTlProviderListen @ 0x1C0058E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall TcpTlProviderListen(ULONG_PTR a1, __int64 a2)
{
  return TcpCreateListener(a1, a2);
}
