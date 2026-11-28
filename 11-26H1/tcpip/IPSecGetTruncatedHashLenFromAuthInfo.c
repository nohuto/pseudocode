/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo @ 0x1402801B4
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1400270F0 (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_14022C808 + 192 * *(unsigned __int8 *)(a1 + 1));
}
