/*
 * XREFs of ?ValidatePresentRegions@DXGCONTEXT@@AEBAJPEBU_D3DKMT_PRESENT@@II@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCONTEXT::ValidatePresentRegions(
        DXGCONTEXT *this,
        const struct _D3DKMT_PRESENT *a2,
        int a3,
        int a4)
{
  D3DKMT_PRESENT_RGNS *pPresentRegions; // r10
  UINT v8; // r11d
  int *p_SourcePoint; // rbx
  const RECT *pDirtyRects; // rbx
  UINT i; // edx
  int right; // r9d
  __int64 left; // r8
  int bottom; // eax
  int top; // ecx
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rax
  const wchar_t *v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // r8d
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // rsi
  int v28; // edx
  int v29; // ecx
  __int64 v30; // rbx
  __int64 v31; // rbp
  __int64 v32; // rdi

  pPresentRegions = a2->pPresentRegions;
  v8 = 0;
  p_SourcePoint = (int *)&pPresentRegions->pMoveRects->SourcePoint;
  while ( v8 < pPresentRegions->MoveRectCount )
  {
    v17 = p_SourcePoint[2];
    v18 = p_SourcePoint[4];
    if ( (int)v18 <= v17
      || (v24 = p_SourcePoint[3], v25 = p_SourcePoint[5], v25 <= v24)
      || (int)v18 > a3
      || v25 > a4
      || v17 < 0
      || v24 < 0 )
    {
      WdLogSingleEntry5(2LL, -1073741811LL, p_SourcePoint[2], p_SourcePoint[3], v18, p_SourcePoint[5]);
      v19 = p_SourcePoint[5];
      v20 = L"0x%I64x Invalid Dest Rect [0x%I64x 0x%I64x 0x%I64x 0x%I64x] in Move Rect";
      v21 = p_SourcePoint[4];
      v22 = p_SourcePoint[3];
      v23 = p_SourcePoint[2];
      WdLogGlobalForLineNumber = 9782;
      goto LABEL_16;
    }
    v26 = *p_SourcePoint;
    v27 = p_SourcePoint[1];
    v28 = v18 - v17 + v26;
    v29 = v25 - v24 + v27;
    if ( v28 > a3 || v29 > a4 || (int)v26 < 0 || (int)v27 < 0 )
    {
      v30 = v29;
      v31 = v26;
      v32 = v28;
      WdLogSingleEntry5(2LL, -1073741811LL, v26, v27, v28, v29);
      WdLogGlobalForLineNumber = 9806;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid Source Point [0x%I64x 0x%I64x : 0x%I64x 0x%I64x] in Move Rect",
        -1073741811LL,
        v31,
        v27,
        v32,
        v30);
      return 3221225485LL;
    }
    ++v8;
    p_SourcePoint += 6;
  }
  pDirtyRects = pPresentRegions->pDirtyRects;
  for ( i = 0; ; ++i )
  {
    if ( i >= pPresentRegions->DirtyRectCount )
    {
      return 0LL;
    }
    right = pDirtyRects->right;
    left = pDirtyRects->left;
    if ( (a2->Flags.Value & 0x10000000) != 0 )
    {
      break;
    }
    if ( right <= (int)left )
    {
      goto LABEL_20;
    }
    bottom = pDirtyRects->bottom;
    top = pDirtyRects->top;
    if ( bottom <= top )
    {
      goto LABEL_20;
    }
LABEL_8:
    if ( bottom > a4 || right > a3 || (int)left < 0 || top < 0 )
    {
      goto LABEL_20;
    }
    ++pDirtyRects;
  }
  if ( right >= (int)left )
  {
    bottom = pDirtyRects->bottom;
    top = pDirtyRects->top;
    if ( bottom >= top )
    {
      goto LABEL_8;
    }
  }
LABEL_20:
  WdLogSingleEntry5(2LL, -1073741811LL, left, pDirtyRects->top, pDirtyRects->right, pDirtyRects->bottom);
  v19 = pDirtyRects->bottom;
  v20 = L"0x%I64x Invalid Dirty Rect [0x%I64x 0x%I64x 0x%I64x 0x%I64x]";
  v21 = pDirtyRects->right;
  v22 = pDirtyRects->top;
  v23 = pDirtyRects->left;
  WdLogGlobalForLineNumber = 9836;
LABEL_16:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v20, -1073741811LL, v23, v22, v21, v19);
  return 3221225485LL;
}
