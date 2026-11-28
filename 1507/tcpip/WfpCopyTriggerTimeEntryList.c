/*
 * XREFs of WfpCopyTriggerTimeEntryList @ 0x1C0149E20
 * Callers:
 *     WfpSetVpnTriggerFilePaths @ 0x1C014AC20 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014AFCC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C014B220 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpCopyTriggerTimeEntryList(int **a1, __int64 a2)
{
  int *v2; // rdi
  __int64 v3; // rbx
  int *v6; // r14
  __int64 v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  void *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = 0LL;
  if ( *a1 == (int *)a1 )
    return v3;
  while ( 1 )
  {
    v6 = v2;
    v2 = *(int **)v2;
    if ( v6[6] > 0 )
      break;
LABEL_6:
    if ( v2 == (int *)a1 )
      goto LABEL_10;
  }
  v11 = 0LL;
  v7 = WfpPoolAllocNonPaged(0x20uLL, 0x6E707641u, &v11);
  v3 = v7;
  if ( !v7 )
  {
    memset(v11, 0, 0x20uLL);
    v8 = v11;
    *((_DWORD *)v11 + 6) = v6[6];
    v8[2] = *((_QWORD *)v6 + 2);
    v9 = *(_QWORD **)(a2 + 8);
    *v8 = a2;
    v8[1] = v9;
    if ( *v9 != a2 )
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(a2 + 8) = v8;
    goto LABEL_6;
  }
  WfpReportError(v7, (int)"WfpCopyTriggerTimeEntry");
LABEL_10:
  if ( v3 )
    WfpReportError(v3, (int)"WfpCopyTriggerTimeEntryList");
  return v3;
}
