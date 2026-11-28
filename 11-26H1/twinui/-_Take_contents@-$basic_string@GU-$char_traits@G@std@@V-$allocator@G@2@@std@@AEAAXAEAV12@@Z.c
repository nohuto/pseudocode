/*
 * XREFs of ?_Take_contents@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXAEAV12@@Z @ 0x1801F0060
 * Callers:
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x1800A190C (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180231E28 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180231E28.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5_____lambda_45e028afa451403ab174d330af078cd5___ @ 0x180275E88 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_45e028afa4514.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::_Take_contents(_OWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  *a1 = *(_OWORD *)a2;
  a1[1] = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  return result;
}
