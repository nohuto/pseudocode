/*
 * XREFs of ??$emplace_back@PEAUIApplicationView@@@?$vector@PEAUIApplicationView@@V?$allocator@PEAUIApplicationView@@@std@@@std@@QEAAAEAPEAUIApplicationView@@$$QEAPEAU2@@Z
 * Callers:
 *     ?AddView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAG@?$vector@PEAGV?$allocator@PEAG@std@@@std@@AEAAPEAPEAGQEAPEAGAEBQEAG@Z
 */

char *__fastcall std::vector<IApplicationView *>::emplace_back<IApplicationView *>(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rdx
  __int64 v4; // rdx

  v3 = *(__int64 **)(a1 + 8);
  if ( v3 == *(__int64 **)(a1 + 16) )
  {
    return std::vector<unsigned short *>::_Emplace_reallocate<unsigned short * const &>((void **)a1, (__int64)v3, a2);
  }
  *v3 = *a2;
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v4 + 8;
  return (char *)v4;
}
