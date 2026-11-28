/*
 * XREFs of ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z @ 0x1801F3600
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x180236F78 (GetPidlsFromTaskbarLayout.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180269B68 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1804C62F0 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804C9600 (-v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ILRemoveHiddenID @ 0x1801ED7DC (ILRemoveHiddenID.c)
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x1801EDD64 (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1802BDC44 (ILExpungeRemovedHiddenIDs.c)
 */

__int64 __fastcall SetPinSourceForPinnedItem(ITEMIDLIST *a1, ITEMIDLIST **a2, int a3)
{
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  WCHAR *v8; // rbx
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  unsigned int v13; // edi

  *a2 = 0LL;
  if ( a3 > 5 )
  {
    v9 = a3 - 6;
    if ( !v9 )
    {
      v8 = (WCHAR *)L"CloudPinned";
      goto LABEL_25;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      v8 = (WCHAR *)L"PlaceholderPinned";
      goto LABEL_25;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      v8 = (WCHAR *)L"RestorePinned";
      goto LABEL_25;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v8 = (WCHAR *)L"ProgrammablePlaceholder";
      goto LABEL_25;
    }
    if ( v12 == 1 )
    {
      v8 = (WCHAR *)L"ProgrammableRestored";
      goto LABEL_25;
    }
    return (unsigned int)-2147024809;
  }
  if ( a3 == 5 )
  {
    v8 = (WCHAR *)L"SCOOBEPinned";
    goto LABEL_25;
  }
  if ( !a3 )
  {
    v8 = (WCHAR *)L"UserPinned";
    goto LABEL_25;
  }
  v5 = a3 - 1;
  if ( !v5 )
  {
    v8 = (WCHAR *)L"SystemPinned";
    goto LABEL_25;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v8 = (WCHAR *)L"OEMPinned";
    goto LABEL_25;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = (WCHAR *)L"EnterprisePinned";
    goto LABEL_25;
  }
  if ( v7 != 1 )
    return (unsigned int)-2147024809;
  v8 = (WCHAR *)L"OOBEPinned";
LABEL_25:
  v13 = 0;
  if ( (unsigned int)ILRemoveHiddenID(a1, -1091633122) )
    ILExpungeRemovedHiddenIDs(a1);
  *a2 = ILAppendHiddenStringW((struct _ITEMIDLIST_RELATIVE *)a1, -1091633122, v8);
  return v13;
}
