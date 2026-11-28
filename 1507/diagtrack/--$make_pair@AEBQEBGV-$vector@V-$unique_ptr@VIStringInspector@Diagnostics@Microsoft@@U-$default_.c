/*
 * XREFs of ??$make_pair@AEBQEBGV?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@YA?AU?$pair@PEBGV?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@0@AEBQEBG$$QEAV?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@0@@Z @ 0x1800B1894
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x1800AD4C4 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ??1?$pair@PEBGV?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1800AF6DC (--1-$pair@PEBGV-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete.c)
 */

_QWORD *__fastcall std::make_pair<unsigned short const * const &,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v3; // r9
  __int64 v5; // r10
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  v3 = *a2;
  v5 = *a3;
  v6 = a3[1];
  v7 = a3[2];
  *a3 = 0LL;
  a3[1] = 0LL;
  a3[2] = 0LL;
  *a1 = v3;
  v11 = 0LL;
  a1[1] = v5;
  a1[2] = v6;
  a1[3] = v7;
  v9 = v3;
  v10 = 0LL;
  std::pair<unsigned short const *,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>::~pair<unsigned short const *,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>((__int64)&v9);
  return a1;
}
