/*
 * XREFs of ??1?$CGenericTableMap@_KUCDesktop@@@@QEAA@XZ
 * Callers:
 *     _CWindowList::_CWindowList_::_1_::dtor$0
 * Callees:
 *     ?RemoveElement@?$CGenericTableMap@_KUCDesktop@@@@QEAAXPEAUCDesktop@@@Z
 */

_QWORD *__fastcall CGenericTableMap<unsigned __int64,CDesktop>::~CGenericTableMap<unsigned __int64,CDesktop>(
        PRTL_GENERIC_TABLE Table)
{
  _RTL_GENERIC_TABLE *i; // rbx
  _QWORD *result; // rax
  PVOID RestartKey; // [rsp+38h] [rbp+10h] BYREF

  for ( i = Table; ; Table = i )
  {
    RestartKey = 0LL;
    result = RtlEnumerateGenericTableWithoutSplaying(Table, &RestartKey);
    if ( !result )
    {
      break;
    }
    CGenericTableMap<unsigned __int64,CDesktop>::RemoveElement(i, result);
  }
  return result;
}
