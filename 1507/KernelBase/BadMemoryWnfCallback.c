/*
 * XREFs of BadMemoryWnfCallback @ 0x1800BB920
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall BadMemoryWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        void (__fastcall *a4)(_QWORD, __int64, PWNF_TYPE_ID))
{
  a4(a4, a2, a3);
  return 0LL;
}
