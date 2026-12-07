/*
 * XREFs of ?SetProperty@?$CTranslateTransform3DGeneratedT@VCTranslateTransform3D@@VCTransform3D@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCenterX@?$CScaleTransformGeneratedT@VCScaleTransform@@VCTransform@@@@QEAAJM@Z
 *     ?SetScaleX@?$CScaleTransformGeneratedT@VCScaleTransform@@VCTransform@@@@QEAAJM@Z
 *     ?SetScaleY@?$CScaleTransformGeneratedT@VCScaleTransform@@VCTransform@@@@QEAAJM@Z
 */

__int64 __fastcall CTranslateTransform3DGeneratedT<CTranslateTransform3D,CTransform3D>::SetProperty(
        __int64 a1,
        int a2,
        int a3,
        float *a4)
{
  int v4; // edx
  int v5; // edx
  __int64 v7; // rdx
  int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        return 2147942487LL;
      }
      if ( a3 != 18 )
      {
        v7 = 16020LL;
LABEL_15:
        v8 = -2147024809;
        goto LABEL_16;
      }
      v8 = CScaleTransformGeneratedT<CScaleTransform,CTransform>::SetCenterX(a1, *a4);
      if ( v8 < 0 )
      {
        v7 = 16021LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
          (const char *)(unsigned int)v8);
        return (unsigned int)v8;
      }
    }
    else
    {
      if ( a3 != 18 )
      {
        v7 = 16015LL;
        goto LABEL_15;
      }
      v8 = CScaleTransformGeneratedT<CScaleTransform,CTransform>::SetScaleY(a1, *a4);
      if ( v8 < 0 )
      {
        v7 = 16016LL;
        goto LABEL_16;
      }
    }
  }
  else
  {
    if ( a3 != 18 )
    {
      v7 = 16010LL;
      goto LABEL_15;
    }
    v8 = CScaleTransformGeneratedT<CScaleTransform,CTransform>::SetScaleX(a1, *a4);
    if ( v8 < 0 )
    {
      v7 = 16011LL;
      goto LABEL_16;
    }
  }
  return 0LL;
}
