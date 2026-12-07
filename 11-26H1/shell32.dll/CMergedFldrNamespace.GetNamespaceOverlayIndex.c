/*
 * XREFs of ?GetNamespaceOverlayIndex@CMergedFldrNamespace@@QEAAHPEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMergedFldrNamespace::GetNamespaceOverlayIndex(
        CMergedFldrNamespace *this,
        const struct _ITEMID_CHILD *a2)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))this;
  v6 = -1;
  if ( v2 )
  {
    v5 = 0LL;
    if ( (**v2)(v2, &GUID_7d688a70_c613_11d0_999b_00c04fd655e1, &v5) >= 0 )
    {
      (*(void (__fastcall **)(__int64, const struct _ITEMID_CHILD *, unsigned int *))(*(_QWORD *)v5 + 24LL))(
        v5,
        a2,
        &v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v6;
}
