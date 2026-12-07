/*
 * XREFs of ?ndisInvokeUnbindAdapter@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_BIND_CONTEXT@@@Z
 * Callers:
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisInvokeUnbindAdapter(
        struct _NDIS_PROTOCOL_BLOCK *a1,
        struct _NDIS_OPEN_BLOCK *a2,
        struct _NDIS_BIND_CONTEXT *a3)
{
  __int64 result; // rax
  unsigned int v7; // esi
  char v8[4]; // [rsp+38h] [rbp-10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x60u,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      a1,
      a2);
  }
  result = ((__int64 (__fastcall *)(struct _NDIS_BIND_CONTEXT *, void *))a1->UnbindAdapterHandlerEx)(
             a3,
             a2->ProtocolBindingContext);
  v7 = result;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = result;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x61u,
      (LPGUID)&WPP_9759eb00fb0e3ca862a03343f64781a0_Traceguids,
      a1,
      a2,
      *(_DWORD *)v8);
    return v7;
  }
  return result;
}
