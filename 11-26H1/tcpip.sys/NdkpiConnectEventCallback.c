/*
 * XREFs of NdkpiConnectEventCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pp_EtwWriteTransfer
 *     PplAllocateFromLookasideList
 */

__int64 __fastcall NdkpiConnectEventCallback(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v6; // r9
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  v4 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  if ( !v4 )
  {
    return (**(__int64 (__fastcall ***)(__int64, void (__fastcall *)(__int64), _QWORD))(a2 + 40))(
             a2,
             NdkpiCloseCompletion,
             0LL);
  }
  *(_DWORD *)v4 = 8;
  v4[1] = 0LL;
  v4[2] = 0LL;
  *(_QWORD *)(a2 + 8) = v4;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = NdkpiConnectorDispatch;
  if ( dword_14022C424 )
  {
    if ( (unk_140236827 & 0x20) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)v7.Data4 = 0LL;
      *(_QWORD *)&v7.Data1 = v6;
      McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CONNECT_EVENT_CALLBACK, &v7);
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
