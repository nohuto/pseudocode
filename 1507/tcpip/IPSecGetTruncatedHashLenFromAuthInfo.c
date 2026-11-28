/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo @ 0x1C01F20EC
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C0173AA4 (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_1C01BFC08 + 192 * *(unsigned __int8 *)(a1 + 1));
}
