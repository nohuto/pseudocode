/*
 * XREFs of ?Unlink@ListEntry@@YAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?RemoveActiveCommand@InkFeedbackProviderBase@@IEAAXPEAVActiveCommand@1@@Z
 *     ?RemoveInkFeedbackProvider@InkFeedbackServer@@QEAAJPEAVInkFeedbackProviderBase@@@Z
 *     ?UnlinkAndReleaseInkDevice@InkProcessor@@AEAAXPEAPEAVInkDevice@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ListEntry::Unlink(ListEntry ***this, struct _LIST_ENTRY *a2)
{
  ListEntry **v2; // rax
  ListEntry **v3; // rdx

  v2 = *this;
  if ( (*this)[1] != (ListEntry *)this || (v3 = this[1], *v3 != (ListEntry *)this) )
  {
    __fastfail(3u);
  }
  *v3 = (ListEntry *)v2;
  v2[1] = (ListEntry *)v3;
  this[1] = 0LL;
  *this = 0LL;
}
