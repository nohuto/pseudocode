/*
 * XREFs of ?push_back@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAAX$$QEAUServiceItem@AgileProfferServiceImpl@@@Z @ 0x18008A3E8
 * Callers:
 *     ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18008A2E0 (-ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::push_back(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // rax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 == *(_QWORD *)(a1 + 16) )
    return std::vector<AgileProfferServiceImpl::ServiceItem>::_Emplace_reallocate<AgileProfferServiceImpl::ServiceItem>(
             a1,
             *(_QWORD *)(a1 + 8),
             a2);
  *(_OWORD *)v2 = *(_OWORD *)a2;
  *(_DWORD *)(v2 + 16) = *(_DWORD *)(a2 + 16);
  v3 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(v2 + 24) = v3;
  result = *(unsigned int *)(a2 + 32);
  *(_DWORD *)(v2 + 32) = result;
  *(_QWORD *)(a1 + 8) += 40LL;
  return result;
}
