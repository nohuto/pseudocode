/*
 * XREFs of ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z @ 0x18012A9A0
 * Callers:
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x18012A7D8 (-_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800355A8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x18032DEA4 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CCategoryEntry::AddItem(CCategoryEntry *this, const struct tagITEMKEY *a2)
{
  HDSA *v2; // rbx
  unsigned int v4; // edi

  v2 = (HDSA *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
    return (unsigned int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v2, a2);
  v4 = -2147024882;
  if ( (unsigned int)CDSA_Base<tagITEMKEY>::Create((char *)this + 16) )
    return (unsigned int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v2, a2);
  return v4;
}
