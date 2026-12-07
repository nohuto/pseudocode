/*
 * XREFs of ?GetLocalToParentVisualTransform@CVisual@@QEAAXPEAV1@PEAUD2DMatrix@@@Z
 * Callers:
 *     ?NcAdornmentInfoQuery@CTopLevelWindow@@QEAAJPEAUNCADORNMENT_INFO@@@Z
 * Callees:
 *     ?D2DMatrixIdentity@@YAPEAUD2DMatrix@@PEAU1@@Z
 *     ?D2DMatrixMultiply@@YAPEAUD2DMatrix@@PEAU1@PEBU1@1@Z
 *     ?D2DMatrixTranslation@@YAPEAUD2DMatrix@@PEAU1@MMM@Z
 *     ?GetCurrentTransform@CVisual@@AEAA_NPEAUD2DMatrix@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::GetLocalToParentVisualTransform(CVisual *this, struct CVisual *a2, struct D2DMatrix *a3)
{
  __int64 v6; // r8
  CVisual *v7; // rax
  _BYTE v8[64]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v9[64]; // [rsp+60h] [rbp-58h] BYREF

  D2DMatrixIdentity(a3);
  do
  {
    if ( (unsigned __int8)CVisual::GetCurrentTransform(this, (struct D2DMatrix *)v9, v6) )
    {
      D2DMatrixMultiply(a3, a3, (const struct D2DMatrix *)v9);
    }
    D2DMatrixTranslation((struct D2DMatrix *)v8, (float)*((int *)this + 14), (float)*((int *)this + 15), 0.0);
    D2DMatrixMultiply(a3, a3, (const struct D2DMatrix *)v8);
    v7 = (CVisual *)(*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 64LL))(this);
    this = v7;
  }
  while ( v7 && (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)v7 + 64LL))(v7) && this != a2 );
}
