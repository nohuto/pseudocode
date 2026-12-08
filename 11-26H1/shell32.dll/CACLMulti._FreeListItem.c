/*
 * XREFs of ?_FreeListItem@CACLMulti@@KAHPEAX0@Z
 * Callers:
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z
 *     ?Reset@CACLMulti@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CACLMulti::_FreeListItem(__int64 *p, void *pData)
{
  __int64 v3; // rcx

  SafeRelease<IUpdatableItemSet>((IUnknown *)p + 3);
  SafeRelease<IUpdatableItemSet>((IUnknown *)p + 1);
  v3 = p[2];
  p[2] = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)p);
  return 1LL;
}
