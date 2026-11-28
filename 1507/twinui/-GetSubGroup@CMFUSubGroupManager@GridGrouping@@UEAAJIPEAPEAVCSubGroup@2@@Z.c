/*
 * XREFs of ?GetSubGroup@CMFUSubGroupManager@GridGrouping@@UEAAJIPEAPEAVCSubGroup@2@@Z @ 0x1802C0130
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegenerateSubGroups@CMFUSubGroupManager@GridGrouping@@AEAAJXZ @ 0x1802C0620 (-_RegenerateSubGroups@CMFUSubGroupManager@GridGrouping@@AEAAJXZ.c)
 */

__int64 __fastcall GridGrouping::CMFUSubGroupManager::GetSubGroup(
        GridGrouping::CMFUSubGroupManager *this,
        int a2,
        struct GridGrouping::CSubGroup **a3)
{
  __int64 result; // rax
  char *v7; // rcx
  unsigned __int64 v8; // r9

  result = GridGrouping::CMFUSubGroupManager::_RegenerateSubGroups(this);
  if ( (int)result >= 0 )
  {
    result = 2147647531LL;
    v7 = (char *)this + 24;
    v8 = 0LL;
    while ( *(_DWORD *)(*(_QWORD *)v7 + 40LL) != a2 )
    {
      ++v8;
      v7 += 8;
      if ( v8 >= 5 )
        return result;
    }
    *a3 = *(struct GridGrouping::CSubGroup **)v7;
    return 0LL;
  }
  return result;
}
