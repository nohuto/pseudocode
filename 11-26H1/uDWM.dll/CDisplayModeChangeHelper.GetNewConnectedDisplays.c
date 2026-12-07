/*
 * XREFs of ?GetNewConnectedDisplays@CDisplayModeChangeHelper@@CAXPEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 * Callers:
 *     ?IsNewConnectVariant@CDisplayModeChangeHelper@@CA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEBVCDWMDisplay@@@?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@AEAAPEAPEBVCDWMDisplay@@QEAPEBV2@AEBQEBV2@@Z
 *     ?DisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@I@Z
 *     ?GetMatchedPhysicalDisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@PEBV2@@Z
 */

void *__fastcall CDisplayModeChangeHelper::GetNewConnectedDisplays(
        CDWMDisplaySet *this,
        CDWMDisplaySet *a2,
        __int64 a3)
{
  void *result; // rax
  unsigned int i; // edi
  const struct CDWMDisplay *v8; // rbp
  const struct CDWMDisplay **v9; // rdx
  const struct CDWMDisplay *v10; // [rsp+48h] [rbp+10h] BYREF

  result = *(void **)a3;
  if ( *(_QWORD *)a3 != *(_QWORD *)(a3 + 8) )
  {
    *(_QWORD *)(a3 + 8) = result;
  }
  for ( i = 0; i < *((_DWORD *)a2 + 16); ++i )
  {
    v10 = CDWMDisplaySet::DisplayNoRef(a2, i);
    v8 = v10;
    result = CDWMDisplaySet::GetMatchedPhysicalDisplayNoRef(this, v10);
    if ( !result )
    {
      v9 = *(const struct CDWMDisplay ***)(a3 + 8);
      if ( v9 == *(const struct CDWMDisplay ***)(a3 + 16) )
      {
        result = std::vector<CDWMDisplay const *>::_Emplace_reallocate<CDWMDisplay const * const &>(
                   (void **)a3,
                   (__int64)v9,
                   (__int64 *)&v10);
      }
      else
      {
        *v9 = v8;
        *(_QWORD *)(a3 + 8) += 8LL;
      }
    }
  }
  return result;
}
