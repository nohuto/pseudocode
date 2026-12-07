/*
 * XREFs of ??1?$CGenericSet@PEAVCWindowData@@@@QEAA@XZ
 * Callers:
 *     _CWindowList::_CWindowList_::_1_::dtor$6
 *     _CWindowList::_CWindowList_::_1_::dtor$8
 * Callees:
 *     ?RemoveElement@?$CGenericTableMap@PEAVCWindowData@@U?$SetElement@PEAVCWindowData@@@?$CGenericSet@PEAVCWindowData@@@@@@QEAAXPEAU?$SetElement@PEAVCWindowData@@@?$CGenericSet@PEAVCWindowData@@@@@Z
 */

__int64 *__fastcall CGenericSet<CWindowData *>::~CGenericSet<CWindowData *>(PRTL_GENERIC_TABLE Table)
{
  _RTL_GENERIC_TABLE *i; // rbx
  __int64 *result; // rax
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  for ( i = Table; ; Table = i )
  {
    RestartKey = 0LL;
    result = (__int64 *)RtlEnumerateGenericTableWithoutSplaying(Table, &RestartKey);
    if ( !result )
    {
      break;
    }
    CGenericTableMap<CWindowData *,CGenericSet<CWindowData *>::SetElement<CWindowData *>>::RemoveElement(i, result);
  }
  return result;
}
