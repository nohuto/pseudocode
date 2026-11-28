/*
 * XREFs of ?WnfCallBack@StateChangeNotification@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800B1610
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall StateChangeNotification::WnfCallBack(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        _QWORD *a4,
        const void *a5,
        ULONG a6)
{
  _QWORD *v6; // rdi

  v6 = 0LL;
  if ( a4 )
    v6 = a4;
  if ( a1 != v6[2] && a2 || a3 || a6 )
    return 3221225534LL;
  ((void (__fastcall *)(_QWORD))*v6)(v6[1]);
  return 0LL;
}
