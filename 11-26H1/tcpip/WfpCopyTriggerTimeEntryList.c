/*
 * XREFs of WfpCopyTriggerTimeEntryList @ 0x1401793C0
 * Callers:
 *     WfpSetVpnTriggerFilePaths @ 0x140179F1C (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x14017A27C (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall WfpCopyTriggerTimeEntryList(__int64 **a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rbx
  __int64 *v6; // rbp
  __int64 v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = 0LL;
  while ( v2 != (__int64 *)a1 )
  {
    v6 = (__int64 *)*v2;
    if ( *((int *)v2 + 6) > 0 )
    {
      v11 = 0LL;
      v7 = WfpPoolAllocNonPaged(32LL, 0x6E707641u, &v11);
      v5 = v7;
      if ( v7 )
      {
        WfpReportError(v7, "WfpCopyTriggerTimeEntry");
        WfpReportError(v5, "WfpCopyTriggerTimeEntryList");
        return v5;
      }
      v8 = (_QWORD *)v11;
      *(_DWORD *)(v11 + 24) = *((_DWORD *)v2 + 6);
      v8[2] = v2[2];
      v9 = *(_QWORD **)(a2 + 8);
      if ( *v9 != a2 )
        __fastfail(3u);
      *v8 = a2;
      v8[1] = v9;
      *v9 = v8;
      *(_QWORD *)(a2 + 8) = v8;
    }
    v2 = v6;
  }
  return v5;
}
