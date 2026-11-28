/*
 * XREFs of ?OnActiveStateChanged@CReadingPaneModuleInner@@UEAAJPEAUIBrowserWithActivationNotification@@@Z @ 0x180199F80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnActiveStateChanged(
        CReadingPaneModuleInner *this,
        struct IBrowserWithActivationNotification *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx

  v3 = (*(__int64 (__fastcall **)(struct IBrowserWithActivationNotification *))(*(_QWORD *)a2 + 24LL))(a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 2) + 328LL);
    if ( v5 )
      (*(void (__fastcall **)(__int64, bool))(*(_QWORD *)v5 + 72LL))(v5, v3 == 0);
  }
  return v4;
}
