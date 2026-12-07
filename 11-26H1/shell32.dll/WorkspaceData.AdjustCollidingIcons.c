/*
 * XREFs of ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z
 * Callers:
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z
 * Callees:
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall WorkspaceData::AdjustCollidingIcons(
        __int64 a1,
        float a2,
        float a3,
        float *a4,
        float *a5,
        _BYTE *a6,
        char a7)
{
  int v9; // ebx
  __int64 v10; // r11
  __int64 v11; // rdx
  int v13; // esi
  float v14; // xmm8_4
  float v15; // xmm2_4
  float v16; // xmm11_4
  float v17; // xmm6_4
  float v18; // xmm7_4
  float v19; // xmm9_4
  float v20; // xmm10_4
  _BYTE *v21; // r10
  __int64 v22; // r11
  __int64 v23; // r11
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+47h]

  *a6 = 0;
  a7 = 0;
  v9 = WorkspaceData::CollidesWithAnyIcon(a1, a2, a3, &a7);
  if ( v9 < 0 )
  {
    v11 = 658LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  if ( a7 )
  {
    v13 = 1;
    v14 = fmaxf((float)*(int *)(v10 + 24) - 2.0, (float)*(int *)(v10 + 28) - 2.0);
LABEL_7:
    v15 = (float)v13;
    if ( v14 > (float)v13 )
    {
      v16 = fmaxf(0.0, a2 - v15);
      v17 = fmaxf(0.0, a3 - v15);
      v18 = v16;
      v19 = fminf((float)*(int *)(v10 + 24) - 2.0, v15 + a2);
      v20 = fminf((float)*(int *)(v10 + 28) - 2.0, v15 + a3);
      while ( v19 > v18 )
      {
        v9 = WorkspaceData::CollidesWithAnyIcon(v10, v18, v17, &a7);
        if ( v9 < 0 )
        {
          v11 = 674LL;
          goto LABEL_3;
        }
        if ( !a7 )
        {
          *a4 = v18;
LABEL_23:
          *a5 = v17;
          goto LABEL_24;
        }
        v9 = WorkspaceData::CollidesWithAnyIcon(v22, v18, v20, &a7);
        if ( v9 < 0 )
        {
          v11 = 682LL;
          goto LABEL_3;
        }
        if ( !a7 )
        {
          *a4 = v18;
          *a5 = v20;
LABEL_24:
          *v21 = 1;
          return 0LL;
        }
        v18 = v18 + 1.0;
      }
      while ( 1 )
      {
        if ( v20 <= v17 )
        {
          ++v13;
          goto LABEL_7;
        }
        v9 = WorkspaceData::CollidesWithAnyIcon(v10, v16, v17, &a7);
        if ( v9 < 0 )
        {
          break;
        }
        if ( !a7 )
        {
          *a4 = v16;
          goto LABEL_23;
        }
        v9 = WorkspaceData::CollidesWithAnyIcon(v23, v19, v17, &a7);
        if ( v9 < 0 )
        {
          v11 = 703LL;
          goto LABEL_3;
        }
        if ( !a7 )
        {
          *a4 = v19;
          goto LABEL_23;
        }
        v17 = v17 + 1.0;
      }
      v11 = 695LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
