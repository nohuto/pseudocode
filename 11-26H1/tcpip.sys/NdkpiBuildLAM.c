/*
 * XREFs of NdkpiBuildLAM
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppxppq_EtwWriteTransfer
 *     ndkpiRequestCompletionCore
 *     PplAllocateFromLookasideList
 */

__int64 __fastcall NdkpiBuildLAM(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        int *a7,
        __int64 a8)
{
  unsigned int v12; // edi
  _QWORD *v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rbx
  unsigned int v17; // eax
  int v18; // [rsp+40h] [rbp-78h]
  unsigned __int128 v19; // [rsp+58h] [rbp-60h] BYREF

  if ( (unk_140236827 & 0x20) == 0 )
  {
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 56LL))(a1);
  }
  v14 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  v16 = v14;
  if ( v14 )
  {
    *v14 = a4;
    v14[1] = a5;
    if ( dword_14022C424 && (unk_140236827 & 0x20) != 0 )
    {
      v18 = *a7;
      v19 = a5;
      McTemplateK0ppxppq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        (const GUID *)&v19,
        a1,
        a2,
        a3,
        a5,
        a6,
        v18);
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
      ndkpiRequestCompletionCore(v16, v17, 1);
    }
    return v12;
  }
  return 3221225626LL;
}
