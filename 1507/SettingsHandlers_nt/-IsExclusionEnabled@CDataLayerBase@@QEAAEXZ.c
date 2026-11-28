/*
 * XREFs of ?IsExclusionEnabled@CDataLayerBase@@QEAAEXZ @ 0x1801E2250
 * Callers:
 *     ?get_IsEnabled@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E27A0 (-get_IsEnabled@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E27C0 (-get_IsEnabled@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z @ 0x180006A60 (-GetValue@CDataLayerBase@@QEAAJPEBG0PEAKPEAH@Z.c)
 *     ?IsEnabled@CDataLayerBase@@QEAAEXZ @ 0x1801E220C (-IsEnabled@CDataLayerBase@@QEAAEXZ.c)
 */

bool __fastcall CDataLayerBase::IsExclusionEnabled(CDataLayerBase *this)
{
  bool result; // al
  CDataLayerBase *v2; // rcx
  CDataLayerBase *v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = this;
  result = CDataLayerBase::IsEnabled(this);
  if ( result )
  {
    LODWORD(v3) = 0;
    CDataLayerBase::GetValue(v2, L".", L"DisableLocalAdminMerge", (unsigned int *)&v3, &v4);
    return (_DWORD)v3 == 0;
  }
  return result;
}
