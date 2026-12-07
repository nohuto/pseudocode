/*
 * XREFs of ?Optimize@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0EA@$01$09@@QEAAXXZ
 * Callers:
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

void __fastcall CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Optimize(
        __int64 a1)
{
  int v1; // eax
  __int64 v3; // rdi
  void *v4; // rsi
  DWORD v5; // r9d

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 != 10 )
  {
    *(_DWORD *)(a1 + 16) = v1 + 1;
    return;
  }
  v3 = 64LL;
  if ( *(_DWORD *)(a1 + 20) > 0x40u )
  {
    v3 = *(unsigned int *)(a1 + 20);
  }
  if ( (unsigned __int64)(3 * v3) <= 0xFFFFFFFF )
  {
    if ( (unsigned int)(3 * v3) <= *(_DWORD *)(a1 + 12) )
    {
      if ( (_DWORD)v3 && 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v3 > 0x10 )
      {
        v4 = MIDL_user_allocate(16LL * (unsigned int)v3);
        if ( v4 )
        {
          operator delete(*(void **)a1);
          *(_QWORD *)a1 = v4;
          *(_DWORD *)(a1 + 12) = v3;
          goto LABEL_7;
        }
        v5 = -2147024882;
      }
      else
      {
        v5 = -2147024809;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x11Eu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
LABEL_7:
  *(_QWORD *)(a1 + 16) = 0LL;
}
