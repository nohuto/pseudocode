/*
 * XREFs of ?StartRectAnimation@CAcrylicSheet@@QEAAJPEBUtagRECT@@0MUInterpolationParameters@@M@Z
 * Callers:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNUInterpolationParameters@@N@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CAcrylicSheet@@QEAAJXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 */

__int64 __fastcall CAcrylicSheet::StartRectAnimation(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        float a4,
        __int128 *a5,
        float a6)
{
  __int64 v9; // rdx
  CTimelineBase *v10; // rcx
  CBaseObject *v11; // rsi
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  DWORD v18; // esi
  unsigned int v20; // eax
  _OWORD v21[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v22; // [rsp+50h] [rbp-38h]

  std::_Func_class<void,>::_Tidy(a1 + 224, (__int64)a2);
  std::_Func_class<void,>::_Tidy(a1 + 288, v9);
  v10 = *(CTimelineBase **)(a1 + 424);
  if ( v10 )
  {
    CTimelineBase::Release(v10);
  }
  v11 = (CBaseObject *)CTimeline<float>::operator new();
  if ( !v11 )
  {
    *(_QWORD *)(a1 + 424) = 0LL;
    v18 = -2147024882;
    v20 = 760;
LABEL_7:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, v20, 0LL);
    CAcrylicSheet::StopAnimations((CAcrylicSheet *)a1);
    return v18;
  }
  v12 = *a5;
  v21[1] = a5[1];
  v21[0] = v12;
  v22 = *((_QWORD *)a5 + 4);
  CTimelineBase::CTimelineBase(v11, a4, 0.0, 1.0, (int *)v21, COERCE__INT64(a6), v12);
  *(_QWORD *)v11 = &CTimeline<float>::`vftable';
  *(_QWORD *)(a1 + 424) = v11;
  v13 = *a2;
  *(_WORD *)(a1 + 416) = 0;
  v14 = *a3;
  *(_BYTE *)(a1 + 418) = 0;
  *(_OWORD *)(a1 + 384) = v13;
  *(_OWORD *)(a1 + 400) = v14;
  v18 = CAcrylicSheet::RegisterGlobalTimer((CAcrylicSheet *)a1, v15, v16, v17);
  if ( (v18 & 0x80000000) != 0 )
  {
    v20 = 768;
    goto LABEL_7;
  }
  return v18;
}
