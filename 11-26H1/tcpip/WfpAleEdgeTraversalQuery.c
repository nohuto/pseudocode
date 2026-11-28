/*
 * XREFs of WfpAleEdgeTraversalQuery @ 0x1401776F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleAcquireEndpoint @ 0x1400F6260 (WfpAleAcquireEndpoint.c)
 */

__int64 __fastcall WfpAleEdgeTraversalQuery(_LIST_ENTRY *a1, bool *a2)
{
  __int64 v3; // rax
  ULONG_PTR *v4; // r8
  __int64 v5; // rbx
  ULONG_PTR v6; // rax
  ULONG_PTR *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v3 = WfpAleAcquireEndpoint(a1, &v8);
  v4 = v8;
  v5 = v3;
  if ( !v3 )
    *a2 = (*((_DWORD *)v8 + 13) & 0x1000) != 0;
  if ( v4 )
  {
    if ( gAleDebugEnabled )
    {
      v6 = v4[19];
      if ( v6 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 60));
    }
    WfpAleDecrementWaitRef((__int64)(v4 + 16));
  }
  if ( v5 )
    WfpReportError(v5, "WfpAleEdgeTraversalQuery");
  return v5;
}
