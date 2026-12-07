/*
 * XREFs of ??$emplace_front@PEAVCDDisplayAgedCachedScanout@@@?$list@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@1@$$QEAPEAVCDDisplayAgedCachedScanout@@@Z
 * Callers:
 *     ?FindCachedGeneralScanout@CDDisplaySwapChain@@IEAAJ_NIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIW4ScanoutScaleMode@1@PEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 */

_QWORD *__fastcall std::list<std::unique_ptr<CDDisplayAgedCachedScanout>>::emplace_front<CDDisplayAgedCachedScanout *>(
        __int64 **a1,
        __int64 *a2)
{
  __int64 v4; // rsi
  SIZE_T size_of; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  _QWORD *v9; // rcx
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = **a1;
  if ( a1[1] == (__int64 *)0xAAAAAAAAAAAAAAALL )
  {
    std::_Xlength_error((__int64)"list too long");
  }
  v11[0] = a1;
  size_of = std::_Get_size_of_n<24>(1uLL);
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v7 = *a2;
  v8 = v6;
  v11[1] = 0LL;
  v6[2] = v7;
  a1[1] = (__int64 *)((char *)a1[1] + 1);
  v9 = *(_QWORD **)(v4 + 8);
  *v6 = v4;
  v6[1] = v9;
  *(_QWORD *)(v4 + 8) = v6;
  *v9 = v6;
  std::_List_node_emplace_op2<std::allocator<std::_List_node<std::unique_ptr<CDDisplayAgedCachedScanout>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::unique_ptr<CDDisplayAgedCachedScanout>,void *>>>((__int64)v11);
  return v8 + 2;
}
