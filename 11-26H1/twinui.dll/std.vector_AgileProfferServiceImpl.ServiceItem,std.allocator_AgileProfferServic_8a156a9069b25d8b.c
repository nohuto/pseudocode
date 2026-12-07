/*
 * XREFs of ?push_back@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAAX$$QEAUServiceItem@AgileProfferServiceImpl@@@Z
 * Callers:
 *     ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z
 * Callees:
 *     ??$_Emplace_reallocate@UServiceItem@AgileProfferServiceImpl@@@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@AEAAPEAUServiceItem@AgileProfferServiceImpl@@QEAU23@$$QEAU23@@Z
 */

char *__fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::push_back(__int64 *a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // rax
  char *result; // rax

  v2 = a1[1];
  if ( v2 == a1[2] )
  {
    return std::vector<AgileProfferServiceImpl::ServiceItem>::_Emplace_reallocate<AgileProfferServiceImpl::ServiceItem>(
             a1,
             a1[1],
             (__int128 *)a2);
  }
  *(_OWORD *)v2 = *(_OWORD *)a2;
  *(_DWORD *)(v2 + 16) = *(_DWORD *)(a2 + 16);
  v3 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(v2 + 24) = v3;
  result = (char *)*(unsigned int *)(a2 + 32);
  *(_DWORD *)(v2 + 32) = (_DWORD)result;
  a1[1] += 40LL;
  return result;
}
