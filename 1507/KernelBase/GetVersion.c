/*
 * XREFs of GetVersion @ 0x1800685A0
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

DWORD __stdcall GetVersion()
{
  __int64 (__fastcall *v0)(_QWORD); // rbx
  DWORD v1; // edi

  v0 = (__int64 (__fastcall *)(_QWORD))qword_1801B8610;
  v1 = 0;
  if ( qword_1801B8610 )
    return v0(v0);
  qword_1801B8610 = SbSelectProcedure(2880154539LL, 0LL, "kLsE", 2LL);
  v0 = (__int64 (__fastcall *)(_QWORD))qword_1801B8610;
  if ( qword_1801B8610 )
    return v0(v0);
  return v1;
}
