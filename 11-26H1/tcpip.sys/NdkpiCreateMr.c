/*
 * XREFs of NdkpiCreateMr
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqp_EtwWriteTransfer
 *     ndkpiCreateCompletionCore
 *     PplAllocateFromLookasideList
 */

__int64 __fastcall NdkpiCreateMr(__int64 a1, unsigned __int8 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  int v8; // ebp
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  unsigned int v13; // eax
  unsigned int v14; // edi
  GUID v15; // [rsp+30h] [rbp-48h] BYREF

  v8 = a2;
  v9 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v11 = (__int64)v9;
  if ( !v9 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v9 = 4;
  v9[1] = a3;
  v9[2] = a4;
  if ( dword_14022C424 && (unk_140236827 & 0x20) != 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a4;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_MR, &v15, a1, v8, a4);
  }
  LOBYTE(v10) = v8;
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall *)(), __int64, __int64 *))(*(_QWORD *)(a1 + 16)
                                                                                                  + 16LL))(
          a1,
          v10,
          NdkpiCreateCompletion,
          v11,
          a5);
  v14 = v13;
  if ( v13 != 259 )
  {
    ndkpiCreateCompletionCore(v11, v13, *a5, 1);
  }
  return v14;
}
