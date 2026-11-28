/*
 * XREFs of NdkpiCreateCq @ 0x1401B6F40
 * Callers:
 *     <none>
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     McTemplateK0pqpxhp_EtwWriteTransfer @ 0x1401B5914 (McTemplateK0pqpxhp_EtwWriteTransfer.c)
 *     ndkpiCreateCompletionCore @ 0x1401B8D98 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiCreateCq(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  __int64 v12; // rdx
  _QWORD *v13; // rdi
  __int64 v15; // rax
  __int16 v16; // cx
  unsigned int v17; // eax
  __int64 v18; // r9
  unsigned int v19; // ebx
  GUID v20; // [rsp+50h] [rbp-58h] BYREF

  v13 = PplAllocateFromLookasideList((__int64)FlpRequestBlockPool);
  if ( !v13 )
    return 3221225626LL;
  if ( dword_14022C424 && (byte_140236827 & 0x20) != 0 )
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
    *(_QWORD *)v20.Data4 = 0LL;
    *(_QWORD *)&v20.Data1 = a7;
    McTemplateK0pqpxhp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v12, &v20, a1, a2, a4, v15, v16, a7);
  }
  v13[1] = a6;
  *(_DWORD *)v13 = 3;
  v13[2] = a7;
  v13[3] = a3;
  v13[4] = a4;
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(__int64, unsigned int), _QWORD *, __int64 *, __int64 (__fastcall *)(__int64, __int64, __int64), _QWORD *, _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          NdkpiCqNotificationCallback,
          v13,
          a5,
          NdkpiCreateCompletion,
          v13,
          a8);
  v19 = v17;
  if ( v17 != 259 )
  {
    LOBYTE(v18) = 1;
    ndkpiCreateCompletionCore(v13, v17, *a8, v18);
  }
  return v19;
}
