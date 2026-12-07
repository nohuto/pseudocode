/*
 * XREFs of ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z
 * Callers:
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z
 */

__int64 __fastcall CCategoryEntry::AddItem(CCategoryEntry *this, const struct tagITEMKEY *a2)
{
  HDSA *v2; // rbx
  unsigned int v4; // edi

  v2 = (HDSA *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
  {
    return (unsigned int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v2, a2);
  }
  v4 = -2147024882;
  if ( CDSA_Base<tagITEMKEY>::Create((HDSA *)this + 2) )
  {
    return (unsigned int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v2, a2);
  }
  return v4;
}
