/*
 * XREFs of ?RefreshObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@PEAI@Z @ 0x180341EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x180165360 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::RefreshObject(CDefView *this, struct _ITEMID_CHILD *a2, unsigned int *a3)
{
  int ItemAndIndex; // ebx
  __int64 v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF

  v8 = 0LL;
  ItemAndIndex = CDefView::_FindItemAndIndex((CDefView *)((char *)this - 24), a2, (struct tagLCITEM *)&v8);
  if ( ItemAndIndex < 0 )
  {
    *a3 = -1;
  }
  else
  {
    v6 = *((_QWORD *)this + 159);
    if ( v6 )
    {
      ItemAndIndex = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 200LL))(v6, &v8);
      if ( ItemAndIndex >= 0 )
        *a3 = DWORD2(v8);
    }
    else
    {
      ItemAndIndex = -2147467259;
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v8);
  }
  return (unsigned int)ItemAndIndex;
}
