/*
 * XREFs of ?CalculateScaling@@YA_NW4DISPLAYCONFIG_SCALING@@PEBU_D3DKMDT_2DREGION@@1PEAU_RECTL@@@Z
 * Callers:
 *     ?MakeCloneGroupDWMClipBoxValid@CCD_TOPOLOGY@@QEAAJI@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall CalculateScaling(
        enum DISPLAYCONFIG_SCALING a1,
        const struct _D3DKMDT_2DREGION *a2,
        const struct _D3DKMDT_2DREGION *a3,
        struct _RECTL *a4)
{
  LONG v4; // edi
  __int64 v7; // rbx
  bool result; // al
  UINT cx; // eax
  UINT v10; // edi
  UINT cy; // ecx
  UINT v12; // edx
  LONG v13; // edx
  UINT v14; // r9d
  UINT v15; // r8d
  UINT v16; // r10d
  UINT v17; // r11d
  unsigned int v18; // ecx
  UINT v19; // eax
  int v20; // eax
  int v21; // eax
  unsigned int v22; // ecx

  v4 = 0;
  switch ( a1 )
  {
    case DISPLAYCONFIG_SCALING_IDENTITY:
      if ( a2->cx != a3->cx || a2->cy != a3->cy )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 85;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"*pSurfaceSize == *pContentSize",
          85LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_17;
    case DISPLAYCONFIG_SCALING_CENTERED:
      cx = a3->cx;
      v10 = a2->cx;
      if ( a2->cx < a3->cx )
      {
        goto LABEL_11;
      }
      cy = a3->cy;
      v12 = a2->cy;
      if ( v12 < cy )
      {
        goto LABEL_11;
      }
      v4 = (v10 - cx) >> 1;
      v13 = (v12 - cy) >> 1;
      v14 = cx + v4;
      v15 = v13 + cy;
LABEL_18:
      a4->left = v4;
      result = 1;
      a4->top = v13;
      a4->right = v14;
      a4->bottom = v15;
      return result;
    case DISPLAYCONFIG_SCALING_STRETCHED:
LABEL_17:
      v15 = a2->cy;
      v13 = 0;
      v14 = a2->cx;
      goto LABEL_18;
    case DISPLAYCONFIG_SCALING_ASPECTRATIOCENTEREDMAX:
LABEL_11:
      v16 = a3->cy;
      v17 = a3->cx;
      v15 = a2->cy;
      v14 = a2->cx;
      v18 = v17 * v15;
      v19 = v16 * a2->cx;
      if ( v17 * v15 < v19 )
      {
        v21 = v18 / v16;
        v22 = (v14 - v18 / v16) >> 1;
        v14 = v21 + v22;
        v13 = 0;
        v4 = v22;
      }
      else
      {
        v20 = v19 / v17;
        v13 = (v15 - v20) >> 1;
        v4 = 0;
        v15 = v13 + v20;
      }
      goto LABEL_18;
  }
  if ( a1 != DISPLAYCONFIG_SCALING_CUSTOM )
  {
    v7 = a1;
    WdLogSingleEntry1(1LL, a1);
    WdLogGlobalForLineNumber = 146;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Unknown scaling type 0x%lx", v7, 0LL, 0LL, 0LL, 0LL);
  }
  return 0;
}
