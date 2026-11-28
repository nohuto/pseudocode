/*
 * XREFs of ?Release@?$implements@VSkipOwnerDisableSite@@UIServiceProvider@@@winrt@@UEAAKXZ @ 0x180478250
 * Callers:
 *     <none>
 * Callees:
 *     ?subtract_final_reference@?$root_implements@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@@impl@winrt@@IEAAIXZ @ 0x180225FDC (-subtract_final_reference@-$root_implements@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCom.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::implements<SkipOwnerDisableSite,IServiceProvider>::Release(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // edi

  v1 = a1 + 8;
  v3 = winrt::impl::root_implements<CDesktopSpotlightNextContextMenuVerb,IExplorerCommand>::subtract_final_reference(a1 + 8);
  if ( !v3 )
  {
    *(_QWORD *)(a1 + 16) = 1LL;
    if ( v1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  }
  return v3;
}
