/*
 * XREFs of ?InvalidateReadersAnimationSources@DataSourceProxy@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 * Callers:
 *     ?SetBooleanValue@DataSourceProxy@@MEAAJI_N@Z
 *     ?SetColorValue@DataSourceProxy@@MEAAJIMMMM@Z
 *     ?SetMatrix3x2Value@DataSourceProxy@@MEAAJIAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?SetMatrix4x4Value@DataSourceProxy@@MEAAJIAEBU_D3DMATRIX@@@Z
 *     ?SetQuaternionValue@DataSourceProxy@@MEAAJIMMMM@Z
 *     ?SetScalarValue@DataSourceProxy@@MEAAJIM@Z
 *     ?SetVector2Value@DataSourceProxy@@MEAAJIMM@Z
 *     ?SetVector3Value@DataSourceProxy@@MEAAJIMMM@Z
 *     ?SetVector4Value@DataSourceProxy@@MEAAJIMMMM@Z
 * Callees:
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?InvalidateAnimationSources@CDataSourceReader@@QEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 */

void __fastcall DataSourceProxy::InvalidateReadersAnimationSources(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rsi
  __int64 *i; // rdi
  __int64 TargetResource; // rax

  v2 = *(__int64 **)(a1 + 208);
  for ( i = *(__int64 **)(a1 + 200); i != v2; ++i )
  {
    TargetResource = CWeakReference<CGdiSpriteBitmap>::GetTargetResource(*i);
    if ( TargetResource )
    {
      CDataSourceReader::InvalidateAnimationSources(TargetResource, a2);
    }
  }
}
