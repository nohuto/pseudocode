/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1C018AE10
 * Callers:
 *     NdkpiCloseCompletion @ 0x1C01867D0 (NdkpiCloseCompletion.c)
 *     NdkpiCloseConnector @ 0x1C01867E0 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C0186890 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C0186950 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C0186A00 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C0186AB0 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C0186B60 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C0186C10 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C0186CC0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C0186D70 (NdkpiCloseSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_pq @ 0x1C011BABC (Template_pq.c)
 */

__int64 __fastcall ndkpiCloseCompletionCore(__int64 a1, char a2)
{
  __int64 result; // rax
  GUID v5; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x400000) != 0 )
    {
      *(_QWORD *)&v5.Data1 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)v5.Data4 = 0LL;
      Template_pq(a1, &NDKPI_CLOSE_COMPLETION, &v5);
    }
    if ( !a2 )
      (*(void (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16));
    return FsbFree(a1);
  }
  return result;
}
