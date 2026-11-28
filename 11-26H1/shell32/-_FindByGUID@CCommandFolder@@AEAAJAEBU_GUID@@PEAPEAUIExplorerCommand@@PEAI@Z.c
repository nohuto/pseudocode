/*
 * XREFs of ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x1803DF7A8
 * Callers:
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5EAC (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x1801DE474 (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 *     ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803DF070 (-ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELA.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandFolder::_FindByGUID(
        CCommandFolder *this,
        struct _GUID *a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  int v8; // edi
  unsigned int i; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct IExplorerCommand **); // rcx
  __int128 v14; // [rsp+20h] [rbp-58h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = -1;
  v8 = -2147467259;
  for ( i = 0; i < *((_DWORD *)this + 20); ++i )
  {
    v10 = *((_QWORD *)this + 9);
    v14 = 0LL;
    v11 = *(_QWORD *)(v10 + 16LL * i);
    if ( !v11 || (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v11 + 48LL))(v11, &v14) < 0 || !_(&v14, a2) )
      goto LABEL_15;
    if ( a3 )
    {
      v12 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IExplorerCommand **))(*((_QWORD *)this + 9) + 16LL * i);
      v8 = (**v12)(v12, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a3);
      if ( v8 < 0 )
        goto LABEL_15;
    }
    else
    {
      v8 = 0;
    }
    if ( a4 )
    {
      *a4 = i;
      return (unsigned int)v8;
    }
LABEL_15:
    if ( v8 >= 0 )
      return (unsigned int)v8;
  }
  return (unsigned int)v8;
}
