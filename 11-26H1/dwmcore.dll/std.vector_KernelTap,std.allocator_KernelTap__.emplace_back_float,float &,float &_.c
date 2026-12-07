/*
 * XREFs of ??$emplace_back@MAEAMAEAM@?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@QEAAAEAUKernelTap@@$$QEAMAEAM1@Z
 * Callers:
 *     ?GenerateTaps@CGaussianKernel@@SAXAEAV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@MM@Z
 * Callees:
 *     ??$_Emplace_reallocate@MAEAMAEAM@?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@AEAAPEAUKernelTap@@QEAU2@$$QEAMAEAM2@Z
 */

char *__fastcall std::vector<KernelTap>::emplace_back<float,float &,float &>(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  _DWORD *v4; // r10

  v4 = *(_DWORD **)(a1 + 8);
  if ( v4 == *(_DWORD **)(a1 + 16) )
  {
    return std::vector<KernelTap>::_Emplace_reallocate<float,float &,float &>((void **)a1, (__int64)v4, a2, a3, a4);
  }
  *v4 = *a2;
  v4[1] = *a3;
  v4[2] = *a4;
  *(_QWORD *)(a1 + 8) = v4 + 3;
  return (char *)v4;
}
