/*
 * XREFs of NdkpiBuildLAM @ 0x140129DA0
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     McTemplateK0ppxppq_EtwWriteTransfer @ 0x1401B5674 (McTemplateK0ppxppq_EtwWriteTransfer.c)
 *     ndkpiRequestCompletionCore @ 0x1401B8F54 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiBuildLAM(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        __int64 a8)
{
  unsigned int v12; // edi
  _QWORD *v14; // rax
  int v15; // edx
  _QWORD *v16; // rbx
  unsigned int v17; // eax
  __int64 v18; // r8
  int v19; // [rsp+40h] [rbp-78h]
  _QWORD v20[2]; // [rsp+58h] [rbp-60h] BYREF

  if ( (byte_140236827 & 0x20) == 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 56LL))(a1);
  v14 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v16 = v14;
  if ( v14 )
  {
    *v14 = a4;
    v14[1] = a5;
    if ( dword_14022C424 && (byte_140236827 & 0x20) != 0 )
    {
      v19 = *a7;
      v20[1] = 0LL;
      v20[0] = a5;
      McTemplateK0ppxppq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        (unsigned int)v20,
        a1,
        a2,
        a3,
        a5,
        a6,
        v19);
    }
    v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall *)(), _QWORD *, __int64, int *, __int64))(*(_QWORD *)(a1 + 16) + 56LL))(
            a1,
            a2,
            a3,
            NdkpiRequestCompletion,
            v16,
            a6,
            a7,
            a8);
    v12 = v17;
    if ( v17 != 259 )
    {
      LOBYTE(v18) = 1;
      ndkpiRequestCompletionCore(v16, v17, v18);
    }
    return v12;
  }
  return 3221225626LL;
}
