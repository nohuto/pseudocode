/*
 * XREFs of ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x1801092BC
 * Callers:
 *     ??1ComponentUIPlugin@@UEAA@XZ @ 0x180108F38 (--1ComponentUIPlugin@@UEAA@XZ.c)
 *     ??1?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAA@XZ @ 0x180109298 (--1-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@std@.c)
 *     _lambda_d897024e48d165104f2de90c66f40a59_::_helper_func_cdecl_ @ 0x180500980 (_lambda_d897024e48d165104f2de90c66f40a59_--_helper_func_cdecl_.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::list<std::shared_ptr<CCrashDetector>>::clear(__int64 a1)
{
  _QWORD *v2; // rdi
  std::_Ref_count_base *v3; // rcx
  _QWORD *v4; // rsi

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD **)a1 )
  {
    do
    {
      v3 = (std::_Ref_count_base *)v2[3];
      v4 = (_QWORD *)*v2;
      if ( v3 )
        std::_Ref_count_base::_Decref(v3);
      operator delete(v2);
      v2 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
}
