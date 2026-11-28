/*
 * XREFs of ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z @ 0x180095524
 * Callers:
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x180095264 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x180095794 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 */

__int64 __fastcall WorkspaceData::AdjustCollidingIcons(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float *a4,
        float *a5,
        _BYTE *a6,
        char a7)
{
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v10; // xmm14_4
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r11
  __int64 v15; // rdx
  int v17; // esi
  float v18; // xmm8_4
  float v19; // xmm2_4
  float v20; // xmm11_4
  float v21; // xmm6_4
  float v22; // xmm7_4
  float v23; // xmm9_4
  float v24; // xmm10_4
  __int64 v25; // rdx
  __int64 v26; // r8
  _BYTE *v27; // r10
  __int64 v28; // r11
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r11
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+47h]

  v10 = v8;
  *a6 = 0;
  a7 = 0;
  v12 = WorkspaceData::CollidesWithAnyIcon(a1, a2, a3, &a7);
  if ( v12 < 0 )
  {
    v15 = 658LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  if ( a7 )
  {
    v17 = 1;
    v18 = fmaxf((float)*(int *)(v14 + 24) - 2.0, (float)*(int *)(v14 + 28) - 2.0);
LABEL_7:
    v19 = (float)v17;
    if ( v18 > (float)v17 )
    {
      v20 = fmaxf(0.0, v7 - v19);
      v21 = fmaxf(0.0, v10 - v19);
      v22 = v20;
      v23 = fminf((float)*(int *)(v14 + 24) - 2.0, v19 + v7);
      v24 = fminf((float)*(int *)(v14 + 28) - 2.0, v19 + v10);
      while ( v23 > v22 )
      {
        v12 = WorkspaceData::CollidesWithAnyIcon(v14, v11, v13, &a7);
        if ( v12 < 0 )
        {
          v15 = 674LL;
          goto LABEL_3;
        }
        if ( !a7 )
        {
          *a4 = v22;
LABEL_23:
          *a5 = v21;
          goto LABEL_24;
        }
        v12 = WorkspaceData::CollidesWithAnyIcon(v28, v25, v26, &a7);
        if ( v12 < 0 )
        {
          v15 = 682LL;
          goto LABEL_3;
        }
        if ( !a7 )
        {
          *a4 = v22;
          *a5 = v24;
LABEL_24:
          *v27 = 1;
          return 0LL;
        }
        v22 = v22 + 1.0;
      }
      while ( 1 )
      {
        if ( v24 <= v21 )
        {
          ++v17;
          goto LABEL_7;
        }
        v12 = WorkspaceData::CollidesWithAnyIcon(v14, v11, v13, &a7);
        if ( v12 < 0 )
          break;
        if ( !a7 )
        {
          *a4 = v20;
          goto LABEL_23;
        }
        v12 = WorkspaceData::CollidesWithAnyIcon(v31, v29, v30, &a7);
        if ( v12 < 0 )
        {
          v15 = 703LL;
          goto LABEL_3;
        }
        if ( !a7 )
        {
          *a4 = v23;
          goto LABEL_23;
        }
        v21 = v21 + 1.0;
      }
      v15 = 695LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
