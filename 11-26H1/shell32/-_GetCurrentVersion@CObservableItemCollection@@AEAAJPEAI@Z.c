/*
 * XREFs of ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x18037DC44
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803787F0 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x18037DFB8 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CObservableItemCollection::_GetCurrentVersion(CObservableItemCollection *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *a2 = 0;
  result = 0LL;
  v3 = *((_QWORD *)this + 22);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  return result;
}
