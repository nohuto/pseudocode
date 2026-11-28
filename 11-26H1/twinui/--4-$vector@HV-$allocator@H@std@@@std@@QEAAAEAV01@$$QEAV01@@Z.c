/*
 * XREFs of ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18023FF60
 * Callers:
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180240090 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@AEAAXXZ @ 0x180100BBC (-_Tidy@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobalToo.c)
 */

__int64 *__fastcall std::vector<int>::operator=(__int64 *a1, __int64 *a2)
{
  if ( a1 != a2 )
  {
    std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy(a1);
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  return a1;
}
