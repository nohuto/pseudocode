/*
 * XREFs of NdkpiCreateQpWithSrq
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppppqqqqpp_EtwWriteTransfer
 *     ndkpiCreateCompletionCore
 *     PplAllocateFromLookasideList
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
        __int64 *a11)
{
  _QWORD *v14; // rax
  __int64 v15; // rbx
  __int64 v17; // rdi
  unsigned int v18; // eax
  unsigned int v19; // edi
  GUID v21; // [rsp+80h] [rbp-68h] BYREF

  v14 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v15 = (__int64)v14;
  if ( !v14 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v14 = 2;
  v14[1] = a9;
  v14[2] = a10;
  if ( dword_14022C424 && (unk_140236827 & 0x20) != 0 )
  {
    *(_QWORD *)&v21.Data1 = a10;
    v17 = a5;
    *(_QWORD *)v21.Data4 = 0LL;
    McTemplateK0ppppqqqqpp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_QP_SRQ,
      &v21,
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
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int, int, int, void (__fastcall *)(__int64, __int64, __int64), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 48LL))(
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
  v19 = v18;
  if ( v18 != 259 )
  {
    ndkpiCreateCompletionCore(v15, v18, *a11, 1);
  }
  return v19;
}
