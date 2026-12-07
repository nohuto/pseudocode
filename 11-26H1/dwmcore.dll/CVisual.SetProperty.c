/*
 * XREFs of ?SetProperty@CVisual@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     ?SetProperty@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?DirtyForVisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?GetRelativeLayoutSizeInternal@CVisual@@QEBA?AUD2D_SIZE_F@@XZ
 *     ?GetRelativeOffsetInternal@CVisual@@QEBA?AUD2D_VECTOR_3F@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetOffset@CVisual@@QEAAXMMM@Z
 *     ?SetOpacity@CVisual@@QEAAXM@Z
 *     ?SetPixelSnappingEnabled@CVisual@@QEAAX_N@Z
 *     ?SetRelativeOffset@CVisual@@QEAAXMMM@Z
 *     ?SetRelativeSize@CVisual@@QEAAXMM@Z
 *     ?SetSize@CVisual@@QEAAXMM@Z
 *     ?UpdateBackdropCounts@CVisual@@IEAAXPEBV1@_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall CVisual::SetProperty(CVisual **a1, unsigned int a2, int a3, unsigned int *a4)
{
  CVisual **v4; // rbx
  __int64 v5; // r8
  int v6; // r8d
  int v7; // r8d
  unsigned int v8; // ebx
  char v10; // r10
  float v11; // xmm3_4
  double v12; // xmm2_8
  double v13; // xmm1_8
  double v14; // xmm6_8
  float v15; // xmm2_4
  float v16; // xmm1_4
  CVisual *v17; // rcx
  char v18; // r8
  FLOAT z; // xmm3_4
  FLOAT v20; // xmm2_4
  FLOAT x; // xmm1_4
  double v22; // xmm2_8
  double v23; // xmm1_8
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  FLOAT y; // xmm2_4
  struct D2D_VECTOR_3F *RelativeOffsetInternal; // rax
  struct D2D_VECTOR_3F v34; // [rsp+30h] [rbp-48h] BYREF
  struct D2D_VECTOR_3F v35; // [rsp+40h] [rbp-38h] BYREF

  v4 = a1;
  v5 = (unsigned int)(a3 - 17);
  if ( !(_DWORD)v5 )
  {
    v10 = *(_BYTE *)a4;
    if ( a2 == 27 )
    {
      CVisual::SetPixelSnappingEnabled((CVisual *)a1, *(_BYTE *)a4);
    }
    else
    {
      if ( a2 != 38 )
      {
        goto LABEL_5;
      }
      if ( v10 != ((*((_BYTE *)a1 + 102) & 0x20) != 0) )
      {
        *((_BYTE *)a1 + 102) ^= (*((_BYTE *)a1 + 102) ^ (32 * v10)) & 0x20;
        v17 = a1[11];
        if ( v17 )
        {
          if ( v10 )
          {
            CVisual::DirtyForVisibleChild(v17, (struct CVisual *)v4);
            v18 = 1;
          }
          else
          {
            CVisual::DirtyForInvisibleChild(v17, (struct CVisual *)v4, v5, (const char *)a4);
            v18 = 0;
          }
          CVisual::UpdateBackdropCounts(v4[11], (const struct CVisual *)v4, v18);
        }
      }
    }
    return 0;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    *(_QWORD *)&v14 = *a4;
    if ( a2 <= 0x1A )
    {
      if ( a2 == 26 )
      {
        CVisual::SetOpacity((CVisual *)a1, *(float *)a4);
        return 0;
      }
      v24 = a2 - 1;
      if ( !v24 )
      {
        v11 = *((float *)a1 + 30);
        *(_QWORD *)&v13 = *a4;
        *(_QWORD *)&v12 = *((unsigned int *)a1 + 29);
        goto LABEL_13;
      }
      v25 = v24 - 1;
      if ( v25 )
      {
        v26 = v25 - 1;
        if ( v26 )
        {
          v27 = v26 - 21;
          if ( v27 )
          {
            if ( v27 != 1 )
            {
              goto LABEL_5;
            }
            v16 = *((float *)a1 + 33);
            v15 = *(float *)a4;
          }
          else
          {
            v15 = *((float *)a1 + 34);
            v16 = *(float *)a4;
          }
          goto LABEL_19;
        }
        *(_QWORD *)&v12 = *((unsigned int *)a1 + 29);
        v11 = *(float *)a4;
      }
      else
      {
        v11 = *((float *)a1 + 30);
        *(_QWORD *)&v12 = *a4;
      }
      *(_QWORD *)&v13 = *((unsigned int *)a1 + 28);
      goto LABEL_13;
    }
    v28 = a2 - 32;
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        v30 = v29 - 1;
        if ( v30 )
        {
          v31 = v30 - 1;
          if ( v31 )
          {
            if ( v31 != 1 )
            {
              goto LABEL_5;
            }
            *(_QWORD *)&v22 = *a4;
            *(_QWORD *)&v23 = **(unsigned int **)&CVisual::GetRelativeLayoutSizeInternal((CVisual *)a1, &v34);
            goto LABEL_42;
          }
        }
        else
        {
          y = CVisual::GetRelativeOffsetInternal((CVisual *)a1, &v34)->y;
          RelativeOffsetInternal = CVisual::GetRelativeOffsetInternal((CVisual *)v4, &v35);
          CVisual::SetRelativeOffset((CVisual *)v4, RelativeOffsetInternal->x, y, *(FLOAT *)&v14);
        }
        v23 = v14;
        *(_QWORD *)&v22 = *(unsigned int *)(*(_QWORD *)&CVisual::GetRelativeLayoutSizeInternal((CVisual *)v4, &v34) + 4LL);
LABEL_42:
        a1 = v4;
        goto LABEL_43;
      }
      z = CVisual::GetRelativeOffsetInternal((CVisual *)a1, &v35)->z;
      v20 = *(float *)&v14;
      x = CVisual::GetRelativeOffsetInternal((CVisual *)v4, &v34)->x;
    }
    else
    {
      z = CVisual::GetRelativeOffsetInternal((CVisual *)a1, &v35)->z;
      x = *(float *)&v14;
      v20 = CVisual::GetRelativeOffsetInternal((CVisual *)v4, &v34)->y;
    }
    a1 = v4;
    goto LABEL_54;
  }
  v7 = v6 - 17;
  if ( !v7 )
  {
    if ( a2 == 29 )
    {
      v15 = *((float *)a4 + 1);
      v16 = *(float *)a4;
LABEL_19:
      CVisual::SetSize((CVisual *)a1, v16, v15);
      return 0;
    }
    if ( a2 != 31 )
    {
      goto LABEL_5;
    }
    *(_QWORD *)&v22 = a4[1];
    *(_QWORD *)&v23 = *a4;
LABEL_43:
    CVisual::SetRelativeSize((CVisual *)a1, v23, v22);
    return 0;
  }
  if ( v7 == 17 )
  {
    if ( a2 == 28 )
    {
      v11 = *((float *)a4 + 2);
      *(_QWORD *)&v12 = a4[1];
      *(_QWORD *)&v13 = *a4;
LABEL_13:
      CVisual::SetOffset((CVisual *)a1, v13, v12, v11);
      return 0;
    }
    if ( a2 != 30 )
    {
      goto LABEL_5;
    }
    z = *((float *)a4 + 2);
    v20 = *((float *)a4 + 1);
    x = *(float *)a4;
LABEL_54:
    CVisual::SetRelativeOffset((CVisual *)a1, x, v20, z);
    return 0;
  }
LABEL_5:
  v8 = -2147024809;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x939u, 0LL);
  return v8;
}
