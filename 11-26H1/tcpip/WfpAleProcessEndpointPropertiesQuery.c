/*
 * XREFs of WfpAleProcessEndpointPropertiesQuery @ 0x14017EAAC
 * Callers:
 *     WfpAleDispatchIo @ 0x1400B0698 (WfpAleDispatchIo.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleAcquireEndpoint @ 0x1400F6260 (WfpAleAcquireEndpoint.c)
 *     WfpAleCopyEndpointToPublic @ 0x14017725C (WfpAleCopyEndpointToPublic.c)
 */

__int64 __fastcall WfpAleProcessEndpointPropertiesQuery(_LIST_ENTRY *a1, __int64 a2, int *a3)
{
  __int64 v5; // rax
  ULONG_PTR *v6; // rdi
  __int64 v7; // rbx
  ULONG_PTR v8; // rax
  ULONG_PTR *v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+88h] [rbp+20h] BYREF

  v10 = 0LL;
  v11 = 0;
  v5 = WfpAleAcquireEndpoint(a1, &v10);
  v6 = v10;
  v7 = v5;
  if ( !v5 )
  {
    v7 = WfpAleCopyEndpointToPublic(v10, (__int64)v10, *a3, &v11, a2);
    if ( !v7 )
      *a3 = v11;
  }
  if ( v6 )
  {
    if ( gAleDebugEnabled )
    {
      v8 = v6[19];
      if ( v8 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 60));
    }
    WfpAleDecrementWaitRef((__int64)(v6 + 16));
  }
  if ( v7 )
    WfpReportError(v7, "WfpAleProcessEndpointPropertiesQuery");
  return v7;
}
