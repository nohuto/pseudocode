/*
 * XREFs of ?Draw@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShapeTree::Draw(
        CShapeTree *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  int v4; // eax
  __int64 v9; // rax
  __int64 v10; // r9
  signed __int32 v11; // eax
  unsigned __int32 v12; // ebx
  signed __int32 v13; // eax
  _BYTE v15[16]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *((_DWORD *)a2 + 78);
  if ( v4 && *(_BYTE *)((unsigned int)(v4 - 1) + *((_QWORD *)a2 + 38))
    || !*((_DWORD *)a2 + 161) && *((_DWORD *)a2 + 112)
    || (v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(*((_QWORD *)a2 + 3) + 8LL) + 24LL))(
               *((_QWORD *)a2 + 3) + 8LL,
               v15),
        IsDXGIColorSpaceHDR(*(enum DXGI_COLOR_SPACE_TYPE *)(v9 + 8))) )
  {
    v13 = CContent::Draw(this, a2, a3, a4);
    v12 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x16u, 0LL);
    }
  }
  else
  {
    v11 = CShapeTree::DrawShapes((__m128 *)this, a2, a3, v10);
    v12 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x1Au, 0LL);
    }
  }
  return v12;
}
