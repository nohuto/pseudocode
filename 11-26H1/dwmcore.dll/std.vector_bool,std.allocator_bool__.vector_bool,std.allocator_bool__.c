/*
 * XREFs of ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z
 * Callers:
 *     ?OnBrushesChanged@CEffectBrush@@QEAAXXZ
 * Callees:
 *     ??$_Construct_n@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z
 *     ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@SAXXZ
 */

__int64 *std::vector<bool>::vector<bool>(__int64 *a1, unsigned __int64 a2, _BYTE *a3, ...)
{
  bool v4; // cf
  unsigned __int64 v5; // rsi
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // edi
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  v4 = *a3 != 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  LODWORD(v11) = -v4;
  v5 = (a2 + 31) >> 5;
  std::vector<unsigned int>::_Construct_n<unsigned int const &>(a1, v5, (__int64 *)va);
  a1[3] = 0LL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::vector<bool>::_Xlen();
  }
  v7 = *a1;
  if ( v5 < (a1[1] - *a1) >> 2 )
  {
    v8 = v7 + 4 * v5;
    if ( v8 != a1[1] )
    {
      a1[1] = v8;
    }
  }
  a1[3] = a2;
  v9 = a2 & 0x1F;
  if ( v9 )
  {
    *(_DWORD *)(v7 + 4 * v5 - 4) &= (1 << v9) - 1;
  }
  return a1;
}
