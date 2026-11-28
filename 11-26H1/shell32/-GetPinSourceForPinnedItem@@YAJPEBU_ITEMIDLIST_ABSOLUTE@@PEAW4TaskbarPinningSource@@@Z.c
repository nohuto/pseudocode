/*
 * XREFs of ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x18019546C
 * Callers:
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005B3C0 (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180245EDC (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180269B68 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x1802A11B0 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1802A82A0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804C9600 (-v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x18005A4E8 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetPinSourceForPinnedItem(const ITEMIDLIST *a1, enum TaskbarPinningSource *a2)
{
  const WCHAR *v3; // rdi
  PCWSTR psz1; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a2 = -1;
  psz1 = 0LL;
  if ( !ILGetHiddenStringAllocW(a1, -1091633122, (void **)&psz1) )
    return 0LL;
  v3 = psz1;
  if ( !StrCmpW(psz1, L"UserPinned") )
  {
    *(_DWORD *)a2 = 0;
    return 0LL;
  }
  if ( !StrCmpW(v3, L"OEMPinned") )
  {
    *(_DWORD *)a2 = 2;
    return 0LL;
  }
  if ( !StrCmpW(v3, L"SystemPinned") )
  {
    *(_DWORD *)a2 = 1;
    return 0LL;
  }
  if ( !StrCmpW(v3, L"EnterprisePinned") )
  {
    *(_DWORD *)a2 = 3;
    return 0LL;
  }
  if ( !StrCmpW(v3, L"OOBEPinned") )
  {
    *(_DWORD *)a2 = 4;
    return 0LL;
  }
  if ( !StrCmpW(v3, L"SCOOBEPinned") )
  {
    *(_DWORD *)a2 = 5;
    return 0LL;
  }
  if ( !StrCmpW(v3, L"CloudPinned") )
  {
    *(_DWORD *)a2 = 6;
    return 0LL;
  }
  if ( !StrCmpW(v3, L"PlaceholderPinned") )
  {
    *(_DWORD *)a2 = 7;
    return 0LL;
  }
  if ( !StrCmpW(v3, L"RestorePinned") )
  {
    *(_DWORD *)a2 = 8;
    return 0LL;
  }
  if ( !StrCmpW(v3, L"ProgrammablePlaceholder") )
  {
    *(_DWORD *)a2 = 9;
    return 0LL;
  }
  if ( !StrCmpW(v3, L"ProgrammableRestored") )
  {
    *(_DWORD *)a2 = 10;
    return 0LL;
  }
  return 2147549183LL;
}
