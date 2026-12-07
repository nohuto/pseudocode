/*
 * XREFs of ?Initialize@CMagnifier@@AEAAJXZ
 * Callers:
 *     ?Create@CMagnifier@@SAJPEAUHWND__@@HPEAVCVisual@@PEAPEAV1@@Z
 *     ?OnSetRenderTargetTextures@CMagnifier@@QEAAJPEBUMAGN_ADAPTERTEXTURES@@@Z
 * Callees:
 *     ?CreateMagnifierRenderTargetProxy@CCompositor@@QEAAJPEAPEAVCMagnifierRenderTargetProxy@@@Z
 *     ?CreateMatrixTransformProxy@CCompositor@@QEAAJPEAPEAVCMatrixTransformProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetTransform@CMagnifierRenderTargetProxy@@QEAAJPEBVCMatrixTransformProxy@@@Z
 *     ?Update@CMatrixTransformProxy@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMagnifier::Initialize(struct CMagnifierRenderTargetProxy **this)
{
  CMagnifierRenderTargetProxy **v1; // rsi
  signed __int32 MagnifierRenderTargetProxy; // eax
  unsigned __int32 v4; // ebx
  signed __int32 v5; // eax
  signed __int32 MatrixTransformProxy; // eax
  CMatrixTransformProxy *v7; // rcx
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  struct D2D_MATRIX_3X2_F v11; // [rsp+30h] [rbp-28h] BYREF

  v1 = this + 3;
  MagnifierRenderTargetProxy = CCompositor::CreateMagnifierRenderTargetProxy(
                                 *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                                 this + 3);
  v4 = MagnifierRenderTargetProxy;
  if ( MagnifierRenderTargetProxy < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MagnifierRenderTargetProxy, 0x7Fu, 0LL);
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(CMagnifierRenderTargetProxy *, _QWORD))(*(_QWORD *)*v1 + 8LL))(
           *v1,
           *((_QWORD *)this[2] + 2));
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x81u, 0LL);
    }
    else if ( this[4]
           || (MatrixTransformProxy = CCompositor::CreateMatrixTransformProxy(
                                        *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                                        this + 4),
               v4 = MatrixTransformProxy,
               MatrixTransformProxy >= 0) )
    {
      v7 = this[4];
      *(__m128i *)&v11.m11 = _mm_load_si128((const __m128i *)&_xmm);
      *(_QWORD *)&v11.m[2][0] = 0LL;
      v8 = CMatrixTransformProxy::Update(v7, &v11);
      v4 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x90u, 0LL);
      }
      else
      {
        v9 = CMagnifierRenderTargetProxy::SetTransform(*v1, this[4]);
        v4 = v9;
        if ( v9 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x91u, 0LL);
        }
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MatrixTransformProxy, 0x85u, 0LL);
    }
  }
  return v4;
}
