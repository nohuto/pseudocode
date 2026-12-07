/*
 * XREFs of NdkpiResizeCq
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqp_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplAllocateFromLookasideList
 */

__int64 __fastcall NdkpiResizeCq(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rdi
  unsigned int v10; // eax
  unsigned int v11; // ebx
  GUID v12; // [rsp+30h] [rbp-48h] BYREF

  v8 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  if ( !v8 )
  {
    return 3221225626LL;
  }
  if ( dword_14022C424 && (unk_140236827 & 0x20) != 0 )
  {
    *(_QWORD *)v12.Data4 = 0LL;
    *(_QWORD *)&v12.Data1 = a4;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_RESIZE_CQ, &v12, a1, a2, a4);
  }
  *v8 = a3;
  v8[1] = a4;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, void (__fastcall *)(_QWORD *, unsigned int), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          NdkpiRequestCompletion,
          v8);
  v11 = v10;
  if ( v10 != 259 )
  {
    ndkpiRequestCompletionCore(v8, v10, 1);
  }
  return v11;
}
