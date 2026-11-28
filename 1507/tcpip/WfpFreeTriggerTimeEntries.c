/*
 * XREFs of WfpFreeTriggerTimeEntries @ 0x1C014A600
 * Callers:
 *     WfpFreeAppSidEntry @ 0x1C014A4EC (WfpFreeAppSidEntry.c)
 *     WfpFreeFilePathEntry @ 0x1C014A524 (WfpFreeFilePathEntry.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x1C014A55C (WfpFreeSecurityDescriptorEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 */

void __fastcall WfpFreeTriggerTimeEntries(_QWORD **a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  while ( v1 != a1 )
  {
    v3 = v1;
    v6 = v1;
    v1 = (_QWORD *)*v1;
    v4 = *v3;
    v5 = (_QWORD *)v3[1];
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*v5 != v3 )
      __fastfail(3u);
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    WfpPoolFree(&v6);
  }
}
