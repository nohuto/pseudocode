/*
 * XREFs of ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z
 * Callers:
 *     ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WorkspaceData::CollidesWithAnyIcon(__int64 a1, float a2, float a3, _BYTE *a4)
{
  unsigned __int64 v4; // r8
  float v5; // xmm4_4
  float v7; // xmm3_4
  __int64 v10; // rcx
  float v11; // xmm1_4
  float v12; // xmm2_4
  float v13; // xmm0_4
  bool v14; // cf
  float v16; // xmm0_4
  bool v17; // cf
  bool v18; // cf

  v4 = 0LL;
  *a4 = 0;
  v5 = a2 + 0.99900001;
  v7 = a3 + 0.99900001;
  while ( v4 < *(_QWORD *)(a1 + 72) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v4);
    v11 = *(float *)(v10 + 8);
    if ( v11 < 0.0 )
    {
      goto LABEL_14;
    }
    if ( (float)((float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) - 1.0) < v11 )
    {
      goto LABEL_14;
    }
    v12 = *(float *)(v10 + 12);
    if ( v12 < 0.0 || (float)((float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) - 1.0) < v12 )
    {
      goto LABEL_14;
    }
    v13 = v11 + 0.99900001;
    if ( (float)(v11 + 0.99900001) <= v11 )
    {
      if ( a2 >= v13 )
      {
        v14 = v11 < a2;
LABEL_10:
        if ( !v14 )
        {
          goto LABEL_17;
        }
      }
    }
    else if ( a2 >= v11 )
    {
      v14 = v13 < a2;
      goto LABEL_10;
    }
    if ( v13 <= v11 )
    {
      if ( v5 < v13 || v11 < v5 )
      {
        goto LABEL_14;
      }
    }
    else if ( v5 < v11 || v13 < v5 )
    {
      goto LABEL_14;
    }
LABEL_17:
    v16 = v12 + 0.99900001;
    if ( (float)(v12 + 0.99900001) <= v12 )
    {
      if ( a3 >= v16 )
      {
        v17 = v12 < a3;
LABEL_20:
        if ( !v17 )
        {
          goto LABEL_15;
        }
      }
    }
    else if ( a3 >= v12 )
    {
      v17 = v16 < a3;
      goto LABEL_20;
    }
    if ( v16 <= v12 )
    {
      if ( v7 < v16 )
      {
        goto LABEL_14;
      }
      v18 = v12 < v7;
    }
    else
    {
      if ( v7 < v12 )
      {
        goto LABEL_14;
      }
      v18 = v16 < v7;
    }
    if ( !v18 )
    {
LABEL_15:
      *a4 = 1;
      return 0LL;
    }
LABEL_14:
    ++v4;
  }
  return 0LL;
}
