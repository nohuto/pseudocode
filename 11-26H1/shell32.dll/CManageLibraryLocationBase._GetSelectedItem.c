/*
 * XREFs of ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z
 *     ?OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z
 *     ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z
 * Callees:
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    *a2 = -1;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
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
      {
        *a2 = v10;
      }
    }
  }
  return (unsigned int)RealItemFromResFolder;
}
