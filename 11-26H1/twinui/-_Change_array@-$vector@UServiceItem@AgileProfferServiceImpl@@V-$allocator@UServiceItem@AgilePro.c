/*
 * XREFs of ?_Change_array@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@AEAAXQEAUServiceItem@AgileProfferServiceImpl@@_K1@Z @ 0x180274394
 * Callers:
 *     ??$_Emplace_reallocate@UServiceItem@AgileProfferServiceImpl@@@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@AEAAPEAUServiceItem@AgileProfferServiceImpl@@QEAU23@$$QEAU23@@Z @ 0x1802723D0 (--$_Emplace_reallocate@UServiceItem@AgileProfferServiceImpl@@@-$vector@UServiceItem@AgileProffer.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAXPEAUServiceItem@AgileProfferServiceImpl@@QEAU12@AEAV?$allocator@UServiceItem@AgileProfferServiceImpl@@@0@@Z @ 0x180272394 (--$_Destroy_range@V-$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAXPEAUServiceI.c)
 */

__int64 __fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  __int64 result; // rax

  v6 = *(void **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<AgileProfferServiceImpl::ServiceItem>>((__int64)v6, *(_QWORD *)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 40 * a3;
  result = 5 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 40 * a4;
  return result;
}
