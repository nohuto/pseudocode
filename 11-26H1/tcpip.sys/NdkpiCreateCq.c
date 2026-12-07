/*
 * XREFs of NdkpiCreateCq
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqpxhp_EtwWriteTransfer
 *     ndkpiCreateCompletionCore
 *     PplAllocateFromLookasideList
 */

__int64 __fastcall NdkpiCreateCq(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8)
{
  __int64 v12; // rdx
  _QWORD *v13; // rdi
  __int64 v15; // rax
  __int16 v16; // cx
  unsigned int v17; // eax
  unsigned int v18; // ebx
  GUID v19; // [rsp+50h] [rbp-58h] BYREF

  v13 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  if ( !v13 )
  {
    return 3221225626LL;
  }
  if ( dword_14022C424 && (unk_140236827 & 0x20) != 0 )
  {
    if ( a5 )
    {
      v15 = *a5;
      v16 = *((_WORD *)a5 + 4);
    }
    else
    {
      v15 = 0LL;
      v16 = 0;
    }
    *(_QWORD *)v19.Data4 = 0LL;
    *(_QWORD *)&v19.Data1 = a7;
    McTemplateK0pqpxhp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v12, &v19, a1, a2, a4, v15, v16, a7);
  }
  v13[1] = a6;
  *(_DWORD *)v13 = 3;
  v13[2] = a7;
  v13[3] = a3;
  v13[4] = a4;
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(__int64, unsigned int), _QWORD *, __int64 *, void (__fastcall *)(__int64, __int64, __int64), _QWORD *, __int64 *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          NdkpiCqNotificationCallback,
          v13,
          a5,
          NdkpiCreateCompletion,
          v13,
          a8);
  v18 = v17;
  if ( v17 != 259 )
  {
    ndkpiCreateCompletionCore((__int64)v13, v17, *a8, 1);
  }
  return v18;
}
