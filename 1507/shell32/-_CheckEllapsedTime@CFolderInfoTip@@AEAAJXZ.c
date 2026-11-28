/*
 * XREFs of ?_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ @ 0x18037C218
 * Callers:
 *     ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18037B670 (-EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18037B730 (-FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?LeaveFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18037BB50 (-LeaveFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderInfoTip::_CheckEllapsedTime(CFolderInfoTip *this)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( GetTickCount() - *((_DWORD *)this + 20) > 0xBB8 )
    return (unsigned int)-2147418113;
  return v1;
}
