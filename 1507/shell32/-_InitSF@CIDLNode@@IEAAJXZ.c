/*
 * XREFs of ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800D2EFC
 * Callers:
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800CFF30 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800D061C (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z @ 0x1801E7B30 (-_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z @ 0x1801E7B30 (-_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CIDLNode::_InitSF(CIDLNode **this)
{
  __int64 result; // rax
  struct IShellFolder **v3; // rcx

  result = 0LL;
  v3 = (struct IShellFolder **)(this + 2);
  if ( !*v3 )
  {
    if ( this[3] )
      result = CIDLNode::_BindToFolder(this[3], this[1], v3);
    else
      result = STORAGE_SHGetDesktopFolderWorker(v3);
    if ( (int)result >= 0 )
      ++*(_DWORD *)this;
  }
  return result;
}
