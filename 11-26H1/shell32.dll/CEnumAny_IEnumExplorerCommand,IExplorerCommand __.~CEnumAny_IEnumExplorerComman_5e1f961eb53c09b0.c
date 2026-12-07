/*
 * XREFs of ??1?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAA@XZ
 * Callers:
 *     _CEnumChildIDListOverItemCollection_CreateInstance_::_1_::dtor$1
 *     _CEnumExplorerCommandOnEnumUICommand::CreateInstance_::_1_::dtor$2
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
