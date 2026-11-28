/*
 * XREFs of ?_EnsureDPA@COtherUserEnumerator@@AEAAJXZ @ 0x1802A7BF4
 * Callers:
 *     ?_CreateIDList@COtherUserEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802A76B0 (-_CreateIDList@COtherUserEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x1802A8550 (-_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180035C84 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 */

__int64 __fastcall COtherUserEnumerator::_EnsureDPA(COtherUserEnumerator *this)
{
  HDPA *v1; // rcx
  __int64 result; // rax

  v1 = (HDPA *)((char *)this + 48);
  result = 0LL;
  if ( !*v1 )
    return !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v1, 4) ? 0x8007000E : 0;
  return result;
}
