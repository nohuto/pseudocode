/*
 * XREFs of ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 *     ?Stop@CContactStationaryVisual@@UEAAXXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CContactStationaryVisual::UpdateTransition(CContactStationaryVisual *this)
{
  _QWORD *v1; // rsi
  __int64 v3; // rax
  __int64 v4; // rcx
  _BYTE *v6; // rbx
  char *v7; // r14
  char *v8; // rbp
  __int64 v9; // rax
  struct tagSIZE *v10; // r14
  float v11; // xmm0_4
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rcx
  CBaseObject *v15; // rax
  double v16; // xmm1_8
  float v17; // xmm0_4
  int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // rax
  float v21; // xmm1_4
  float v22; // xmm0_4
  float v23; // xmm2_4
  float v24; // xmm2_4
  __m128i v25; // xmm0
  int v26; // ecx

  v1 = 0LL;
  if ( !*((_QWORD *)this + 36) )
  {
    v6 = (char *)this + 276;
    v7 = (char *)this + 280;
    v8 = (char *)this + 276;
    if ( (*((_BYTE *)this + 276) & 1) != 0 )
    {
      v18 = *((_DWORD *)this + 84);
      v19 = (int)(float)((float)*(double *)(*(_QWORD *)v7 + 48LL) * (float)v18);
      if ( v19 >= v18 )
      {
        v19 = v18 - 1;
        v8 = (char *)this + 276;
      }
      CImage::SetBitmapSource(*((CImage **)this + 37), *(struct CBitmapSource **)(*((_QWORD *)this + 39) + 8LL * v19));
    }
    if ( (*v6 & 2) != 0 )
    {
      v17 = *(double *)(*(_QWORD *)v7 + 48LL);
      CVisual::SetOpacity(
        this,
        fmaxf(0.0, (float)((float)(*((float *)this + 65) - *((float *)this + 64)) * v17) + *((float *)this + 64)));
      v6 = v8;
    }
    if ( (*(_DWORD *)v6 & 8) != 0 )
    {
      v20 = *(_QWORD *)v7;
      v10 = (struct tagSIZE *)((char *)this + 304);
      v21 = *((float *)this + 66);
      v22 = *(double *)(v20 + 48);
      v23 = (float)(*((float *)this + 67) - v21) * v22;
      *((_QWORD *)this + 38) = *(_QWORD *)(**((_QWORD **)this + 39) + 128LL);
      v24 = v23 + v21;
      LODWORD(v20) = (int)(float)((float)*((int *)this + 76) * v24);
      v25 = _mm_cvtsi32_si128(*((_DWORD *)this + 77));
      *((_DWORD *)this + 76) = v20;
      v26 = (int)(float)(_mm_cvtepi32_ps(v25).m128_f32[0] * v24);
      *((_DWORD *)this + 77) = v26;
      if ( (int)v20 < 1 )
      {
        v10->cx = 1;
      }
      if ( v26 < 1 )
      {
        *((_DWORD *)this + 77) = 1;
      }
    }
    else
    {
      if ( (*(_DWORD *)v6 & 4) == 0 )
      {
        goto LABEL_3;
      }
      v9 = *(_QWORD *)v7;
      v10 = (struct tagSIZE *)((char *)this + 304);
      v11 = *(double *)(v9 + 48);
      v12 = (int)(float)((float)((float)((float)(*((float *)this + 67) - *((float *)this + 66)) * v11)
                               + *((float *)this + 66))
                       * (float)*((int *)this + 58));
      *((_DWORD *)this + 76) = v12;
      if ( v12 < 1 )
      {
        v10->cx = 1;
        v12 = 1;
      }
      *((_DWORD *)this + 77) = v12;
    }
    CVisual::SetSize(*((CVisual **)this + 37), v10);
    v13 = *((_DWORD *)this + 57) - *((_DWORD *)this + 77) / 2;
    CVisual::SetInsetFromParentLeft(*((CVisual **)this + 37), *((_DWORD *)this + 56) - v10->cx / 2);
    CVisual::SetInsetFromParentTop(*((CVisual **)this + 37), v13);
    goto LABEL_3;
  }
  CVisual::SetOpacity(this, 0.0);
LABEL_3:
  v3 = *((_QWORD *)this + 35);
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 72) )
    {
      CContactStationaryVisual::Stop((CTimelineBase **)this);
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0q_EtwEventWriteTransfer(v14, &UdwmContactStationaryVisual_End, *((unsigned int *)this + 86));
      }
    }
  }
  v4 = *((_QWORD *)this + 36);
  if ( v4 && (*(_BYTE *)(v4 + 72) || (float)*(double *)(v4 + 48) == 1.0) )
  {
    CTimelineBase::Release((CTimelineBase *)v4);
    *((_QWORD *)this + 36) = 0LL;
    v15 = (CBaseObject *)CTimeline<float>::operator new();
    if ( v15 )
    {
      v1 = CTimeline<float>::CTimeline<float>(v15, *((float *)this + 61), 0.0, 1.0, *((_DWORD *)this + 68));
    }
    *((_QWORD *)this + 35) = v1;
    if ( (*((_BYTE *)this + 276) & 2) != 0 )
    {
      v16 = *((float *)this + 64);
    }
    else
    {
      v16 = DOUBLE_1_0;
    }
    CVisual::SetOpacity(this, v16);
  }
  return 0LL;
}
