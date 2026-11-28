/*
 * XREFs of WfpCopyTriggerProcessEntryList @ 0x140179308
 * Callers:
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1401546BC (WfpSetVpnTriggerSecurityDescriptor.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall WfpCopyTriggerProcessEntryList(_QWORD **a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v5; // rbx
  _QWORD *v6; // rbp
  __int64 v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = 0LL;
  while ( v2 != a1 )
  {
    v6 = (_QWORD *)*v2;
    v11 = 0LL;
    v7 = WfpPoolAllocNonPaged(24LL, 0x6E707641u, (__int64 *)&v11);
    v5 = v7;
    if ( v7 )
    {
      WfpReportError(v7, "WfpCopyTriggerProcessEntry");
      WfpReportError(v5, "WfpCopyTriggerProcessEntryList");
      return v5;
    }
    v8 = v11;
    v11[2] = v2[2];
    v9 = *(_QWORD **)(a2 + 8);
    if ( *v9 != a2 )
      __fastfail(3u);
    *v8 = a2;
    v2 = v6;
    v8[1] = v9;
    *v9 = v8;
    *(_QWORD *)(a2 + 8) = v8;
  }
  return v5;
}
