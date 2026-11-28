/*
 * XREFs of NdkpiCreateQpWithSrq @ 0x1401B7580
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     McTemplateK0ppppqqqqpp_EtwWriteTransfer @ 0x1401B4F70 (McTemplateK0ppppqqqqpp_EtwWriteTransfer.c)
 *     ndkpiCreateCompletionCore @ 0x1401B8D98 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiCreateQpWithSrq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        _QWORD *a11)
{
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  __int64 v17; // rdi
  unsigned int v18; // eax
  __int64 v19; // r9
  unsigned int v20; // edi
  GUID v22; // [rsp+80h] [rbp-68h] BYREF

  v14 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v15 = v14;
  if ( !v14 )
    return 3221225626LL;
  *(_DWORD *)v14 = 2;
  v14[1] = a9;
  v14[2] = a10;
  if ( dword_14022C424 && (byte_140236827 & 0x20) != 0 )
  {
    *(_QWORD *)&v22.Data1 = a10;
    v17 = a5;
    *(_QWORD *)v22.Data4 = 0LL;
    McTemplateK0ppppqqqqpp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_QP_SRQ,
      &v22,
      a1,
      a2,
      a3,
      a5,
      0,
      a6,
      0,
      a7,
      a10,
      a4);
  }
  else
  {
    v17 = a5;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int, int, int, __int64 (__fastcall *)(__int64, __int64, __int64), _QWORD *, _QWORD *))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          a2,
          a3,
          a4,
          v17,
          a6,
          a7,
          a8,
          NdkpiCreateCompletion,
          v15,
          a11);
  v20 = v18;
  if ( v18 != 259 )
  {
    LOBYTE(v19) = 1;
    ndkpiCreateCompletionCore(v15, v18, *a11, v19);
  }
  return v20;
}
