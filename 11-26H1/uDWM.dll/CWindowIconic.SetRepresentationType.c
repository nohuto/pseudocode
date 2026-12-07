/*
 * XREFs of ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 * Callers:
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?OnRepresentationTypeUpdated@CWindowIconic@@QEAAJXZ
 * Callees:
 *     ??0?$CTimeline@I@@QEAA@NIIW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?CleanupAnimationResources@CWindowIconic@@QEAAXXZ
 *     ?CopyAndAddRef@CBitmapSourceArray@@QEAAJAEBV1@@Z
 *     ?LoadCentralImage@CWindowIconic@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowStyleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 *     ?StartIconicAnimation@CTopLevelWindow@@QEAAXXZ
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 */

__int64 __fastcall CWindowIconic::SetRepresentationType(__int64 a1, int a2, char a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  signed __int32 CentralImage; // eax
  CBaseObject *v8; // rax
  __int64 v9; // r8
  unsigned int v11; // [rsp+20h] [rbp-18h]

  v3 = *(_DWORD *)(a1 + 16);
  v4 = 0;
  *(_DWORD *)(a1 + 16) = a2;
  if ( a2 != v3 )
  {
    if ( a2 == 1 )
    {
      CentralImage = CBitmapSourceArray::CopyAndAddRef(
                       (CBitmapSourceArray *)(a1 + 32),
                       (const struct CBitmapSourceArray *)&CWindowIconic::s_rgpBitmapPendingImages);
      v4 = CentralImage;
      if ( CentralImage < 0 )
      {
        v11 = 763;
        goto LABEL_22;
      }
      v8 = (CBaseObject *)CTimeline<float>::operator new();
      if ( v8 )
      {
        v8 = (CBaseObject *)CTimeline<unsigned int>::CTimeline<unsigned int>(v8, 0.54, v9, *(_DWORD *)(a1 + 56));
      }
      *(_QWORD *)(a1 + 64) = v8;
      if ( !v8 )
      {
        v4 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x2FDu, 0LL);
        return v4;
      }
      CTopLevelWindow::StartIconicAnimation(*(CTopLevelWindow **)(a1 + 88));
    }
    else if ( v3 == 1 )
    {
      CWindowIconic::CleanupAnimationResources((CWindowIconic *)a1);
    }
    if ( !a3 )
    {
      return v4;
    }
    CentralImage = CWindowIconic::OnWindowStyleUpdated((CWindowIconic *)a1, 0);
    v4 = CentralImage;
    if ( CentralImage < 0 )
    {
      v11 = 776;
    }
    else
    {
      CentralImage = CWindowIconic::LoadCentralImage((CWindowIconic *)a1);
      v4 = CentralImage;
      if ( CentralImage < 0 )
      {
        v11 = 777;
      }
      else
      {
        CentralImage = CWindowIconic::UpdateSizeOrMargins((CWindowIconic *)a1, 1);
        v4 = CentralImage;
        if ( CentralImage < 0 )
        {
          v11 = 778;
        }
        else
        {
          CentralImage = CWindowIconic::UpdateClientArea((CWindowIconic *)a1);
          v4 = CentralImage;
          if ( CentralImage >= 0 )
          {
            CContainerVisual::RenderRecursive(*(CContainerVisual **)(a1 + 88));
            CContainerVisual::RenderRecursive(*(CContainerVisual **)(a1 + 104));
            return v4;
          }
          v11 = 779;
        }
      }
    }
LABEL_22:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, CentralImage, v11, 0LL);
  }
  return v4;
}
