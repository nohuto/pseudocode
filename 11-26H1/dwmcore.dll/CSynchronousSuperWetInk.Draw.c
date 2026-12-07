/*
 * XREFs of ?Draw@CSynchronousSuperWetInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPerFrameDataId@CSynchronousSuperWetInk@@AEBAIXZ
 *     ?IsSuperWetCompatible@CSynchronousSuperWetInk@@AEBA_NXZ
 *     ?OnUpdatedInkReceived@CSuperWetInkManager@@QEAAXPEAVCSuperWetSource@@@Z
 *     ?PullNewPerFrameData@CSynchronousSuperWetInk@@AEAAXIPEA_N@Z
 *     ?TryRegisterSuperWetForDraw@CSuperWetInkManager@@QEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 */

__int64 __fastcall CSynchronousSuperWetInk::Draw(
        CSynchronousSuperWetInk *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  __int64 v6; // rdx
  CSynchronousSuperWetInk *v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  CSuperWetInkManager *v11; // rdi
  int PerFrameDataId; // eax
  bool v13[24]; // [rsp+30h] [rbp-18h] BYREF

  if ( CSynchronousSuperWetInk::IsSuperWetCompatible(this) )
  {
    v11 = *(CSuperWetInkManager **)(*((_QWORD *)v7 + 3) + 696LL);
    PerFrameDataId = CSynchronousSuperWetInk::GetPerFrameDataId(v7, v6, v8, v9);
    v13[0] = 0;
    CSynchronousSuperWetInk::PullNewPerFrameData(this, PerFrameDataId, v13);
    if ( v13[0] )
    {
      CSuperWetInkManager::OnUpdatedInkReceived(v11, this);
      *((_BYTE *)this + 96) = 0;
    }
    v13[0] = 0;
    CSuperWetInkManager::TryRegisterSuperWetForDraw((struct ID3D12CommandQueue *)v11, this, a2, 0, v13);
  }
  return 0LL;
}
