/*
 * XREFs of ??1?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAA@XZ @ 0x1801F2700
 * Callers:
 *     _CEnumChildIDListOverItemCollection_CreateInstance_::_1_::dtor$1 @ 0x1805CDEC0 (_CEnumChildIDListOverItemCollection_CreateInstance_--_1_--dtor$1.c)
 *     _CEnumExplorerCommandOnEnumUICommand::CreateInstance_::_1_::dtor$2 @ 0x1805CF424 (_CEnumExplorerCommandOnEnumUICommand--CreateInstance_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void **__fastcall CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::~CEnumAny<IEnumExplorerCommand,IExplorerCommand *>(
        _QWORD *a1)
{
  void **result; // rax

  result = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
  *a1 = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
  return result;
}
