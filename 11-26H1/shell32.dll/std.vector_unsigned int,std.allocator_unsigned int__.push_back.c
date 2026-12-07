/*
 * XREFs of ?push_back@?$vector@IV?$allocator@I@std@@@std@@QEAAX$$QEAI@Z
 * Callers:
 *     ?GetUnsupportedLogicalViewIdsFromSupportedViewsEnum@@YA?AV?$vector@IV?$allocator@I@std@@@std@@W4SUPPORTS_FOLDER_LOGICAL_VIEW_MODE@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAI$$QEAI@Z
 */

unsigned __int64 __fastcall std::vector<unsigned int>::push_back(_QWORD *a1, _DWORD *a2)
{
  _BYTE *v3; // rdx
  unsigned __int64 result; // rax

  v3 = (_BYTE *)a1[1];
  if ( v3 == (_BYTE *)a1[2] )
  {
    return (unsigned __int64)std::vector<unsigned int>::_Emplace_reallocate<unsigned int>(a1, v3, a2);
  }
  result = (unsigned int)*a2;
  *(_DWORD *)v3 = result;
  a1[1] += 4LL;
  return result;
}
