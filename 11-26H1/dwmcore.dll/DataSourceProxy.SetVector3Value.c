/*
 * XREFs of ?SetVector3Value@DataSourceProxy@@MEAAJIMMM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SetProperty@UD2DVector3@@@DataSourcePropertySet@@QEAAJUDCOMPOSITION_PROPERTY_ID@@PEBUD2DVector3@@W4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?CheckAndReportError@DataSourceProxy@@AEAAJJ@Z
 *     ?InvalidateReadersAnimationSources@DataSourceProxy@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 */

__int64 __fastcall DataSourceProxy::SetVector3Value(
        DataSourceProxy *this,
        unsigned int a2,
        float a3,
        float a4,
        float a5)
{
  int v7; // eax
  _DWORD v9[6]; // [rsp+20h] [rbp-18h] BYREF

  *(float *)&v9[2] = a5;
  *(float *)v9 = a3;
  *(float *)&v9[1] = a4;
  v7 = DataSourcePropertySet::SetProperty<D2DVector3>((float *)this + 16, a2, (__int64)v9);
  if ( (int)DataSourceProxy::CheckAndReportError(this, v7) >= 0 )
  {
    DataSourceProxy::InvalidateReadersAnimationSources((__int64)this, a2);
  }
  return 0LL;
}
