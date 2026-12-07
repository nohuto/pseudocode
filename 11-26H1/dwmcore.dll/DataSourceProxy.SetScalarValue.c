/*
 * XREFs of ?SetScalarValue@DataSourceProxy@@MEAAJIM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SetProperty@M@DataSourcePropertySet@@QEAAJUDCOMPOSITION_PROPERTY_ID@@PEBMW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?CheckAndReportError@DataSourceProxy@@AEAAJJ@Z
 *     ?InvalidateReadersAnimationSources@DataSourceProxy@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 */

__int64 __fastcall DataSourceProxy::SetScalarValue(DataSourceProxy *this, unsigned int a2, float a3)
{
  int v5; // eax
  float v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v5 = DataSourcePropertySet::SetProperty<float>((float *)this + 16, a2, (int *)&v7);
  if ( (int)DataSourceProxy::CheckAndReportError(this, v5) >= 0 )
  {
    DataSourceProxy::InvalidateReadersAnimationSources((__int64)this, a2);
  }
  return 0LL;
}
