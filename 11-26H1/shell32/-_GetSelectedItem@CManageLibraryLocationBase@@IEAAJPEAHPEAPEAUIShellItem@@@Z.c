/*
 * XREFs of ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x180520110
 * Callers:
 *     ?OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z @ 0x18051E9AC (-OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z.c)
 *     ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z @ 0x18051ED40 (-OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z.c)
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1805205A0 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x180520644 (-_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x18051E464 (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_GetSelectedItem(
        CManageLibraryLocationBase *this,
        int *a2,
        struct IShellItem **a3)
{
  __int64 v6; // rcx
  int RealItemFromResFolder; // edx
  const struct _GUID *v9; // [rsp+20h] [rbp-38h]
  int v10; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
    *a2 = -1;
  if ( a3 )
    *a3 = 0LL;
  v6 = *((_QWORD *)this + 44);
  v10 = 0;
  RealItemFromResFolder = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v6 + 248LL))(
                            v6,
                            0xFFFFFFFFLL,
                            &v10);
  if ( RealItemFromResFolder >= 0 )
  {
    if ( !a3
      || (RealItemFromResFolder = GetRealItemFromResFolder(
                                    *((struct IResultsFolderEx **)this + 43),
                                    (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                                    v10,
                                    0LL,
                                    v9,
                                    (void **)a3),
          RealItemFromResFolder >= 0) )
    {
      if ( a2 )
        *a2 = v10;
    }
  }
  return (unsigned int)RealItemFromResFolder;
}
