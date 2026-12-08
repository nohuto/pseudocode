/*
 * XREFs of ??4?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@QEAAAEAV0@$$QEAV0@@Z
 * Callers:
 *     NdisRegisterProtocol
 *     NdisRegisterProtocolDriver
 * Callees:
 *     ?unref@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXXZ
 */

__int64 *__fastcall KRef<NDIS_BIND_PROTOCOL_DRIVER>::operator=(KRef<NDIS_BIND_PROTOCOL_DRIVER> *a1, __int64 *a2)
{
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::KRefHolder *v3; // rdi

  if ( a1 != (KRef<NDIS_BIND_PROTOCOL_DRIVER> *)a2 )
  {
    v3 = (KRef<NDIS_BIND_PROTOCOL_DRIVER>::KRefHolder *)*a2;
    *a2 = 0LL;
    KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref(a1);
    a1->_p = v3;
  }
  return (__int64 *)a1;
}
