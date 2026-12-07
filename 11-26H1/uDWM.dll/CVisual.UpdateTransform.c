/*
 * XREFs of ?UpdateTransform@CVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 * Callees:
 *     ?CreateMatrixTransformProxy@CCompositor@@QEAAJPEAPEAVCMatrixTransformProxy@@@Z
 *     ?GetCurrentTransform@CVisual@@AEAA_NPEAUD2DMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetTransform@CVisualProxy@@QEAAJPEAVCBaseTransformProxy@@@Z
 *     ?Update@CMatrixTransformProxy@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CVisual::UpdateTransform(struct CMatrixTransformProxy **this, __int64 a2, __int64 a3)
{
  struct CBaseTransformProxy **v3; // rsi
  signed __int32 MatrixTransformProxy; // eax
  unsigned __int32 v6; // ebx
  signed __int32 v8; // eax
  char CurrentTransform; // al
  unsigned int v10; // xmm0_4
  unsigned int v11; // xmm1_4
  CMatrixTransformProxy *v12; // rcx
  signed __int32 v13; // eax
  struct D2D_MATRIX_3X2_F v14; // [rsp+38h] [rbp-19h] BYREF
  _DWORD v15[4]; // [rsp+58h] [rbp+7h] BYREF
  __int64 v16; // [rsp+68h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+37h]

  v3 = this + 6;
  if ( !this[6] )
  {
    MatrixTransformProxy = CCompositor::CreateMatrixTransformProxy(
                             *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                             this + 6);
    v6 = MatrixTransformProxy;
    if ( MatrixTransformProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MatrixTransformProxy, 0x22Fu, 0LL);
      return v6;
    }
    v8 = CVisualProxy::SetTransform(this[2], *v3);
    v6 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x230u, 0LL);
      return v6;
    }
  }
  CurrentTransform = CVisual::GetCurrentTransform((CVisual *)this, (struct D2DMatrix *)v15, a3);
  v10 = v15[0];
  v11 = v15[1];
  *((_BYTE *)this + 36) &= ~2u;
  v12 = *v3;
  *((_BYTE *)this + 36) |= 2 * CurrentTransform;
  *(_QWORD *)&v14.m11 = __PAIR64__(v11, v10);
  *(_QWORD *)&v14.m[1][0] = v16;
  *(_QWORD *)&v14.m[2][0] = v17;
  v13 = CMatrixTransformProxy::Update(v12, &v14);
  v6 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x23Du, 0LL);
  }
  return v6;
}
