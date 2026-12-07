/*
 * XREFs of ?NotifyDirtySurface@CWindowNode@@QEAAXAEBVCRegion@@_N@Z
 * Callers:
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 * Callees:
 *     ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?ProcessReadyGdiSpriteBitmaps@CWindowNode@@AEAA_NXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?ResetEffectiveGdiSpriteClip@CWindowNode@@AEAAXXZ
 */

void __fastcall CWindowNode::NotifyDirtySurface(CWindowNode *this, const struct CRegion *a2, char a3)
{
  _DWORD *v5; // rdi
  float v6; // xmm8_4
  float v7; // xmm9_4
  __int64 v8; // r15
  int *v9; // rdi
  char *v10; // r15
  int v11; // r14d
  int *v12; // rbp
  int *v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rax
  int v16; // r8d
  int v17; // ecx
  int *v18; // r12
  int v19; // r10d
  int v20; // edx
  const char *v21; // r9
  float v22; // xmm2_4
  float v23; // xmm2_4
  float v24; // xmm3_4
  float v25; // xmm3_4
  float v26; // xmm1_4
  float v27; // xmm1_4
  float v28; // xmm0_4
  float v29; // xmm0_4
  __int64 v30; // rax
  __int64 v31; // [rsp+20h] [rbp-98h] BYREF
  __int64 v32; // [rsp+28h] [rbp-90h]
  char *v33; // [rsp+C0h] [rbp+8h]

  if ( *((_BYTE *)this + 745) )
  {
    *((_BYTE *)this + 896) &= ~2u;
  }
  else if ( (!*((_BYTE *)this + 744) || !a3) && (*((_BYTE *)this + 96) & 4) == 0 )
  {
    v5 = *(_DWORD **)a2;
    v6 = (float)*((int *)this + 180);
    v7 = (float)*((int *)this + 181);
    if ( **(_DWORD **)a2 )
    {
      v8 = (int)v5[4];
      v9 = v5 + 3;
      v10 = (char *)v9 + v8;
      v11 = 0;
      v12 = &v9[2 * **(_DWORD **)a2 - 2];
      v13 = v9 + 2;
      v14 = ((__int64)v9 + v9[3] - (_QWORD)v10 + 8) >> 3;
      if ( (int)v14 <= 0 )
      {
        while ( 1 )
        {
          v9 = v13;
          v15 = v13[3];
          v10 = (char *)v13 + v13[1];
          v13 += 2;
          LODWORD(v14) = ((__int64)v13 + v15 - (__int64)v10) >> 3;
          if ( (_DWORD)v14 )
          {
            break;
          }
          if ( v9 >= v12 )
          {
            goto LABEL_30;
          }
        }
      }
    }
    else
    {
      v10 = v33;
      v12 = 0LL;
      v11 = (int)v33;
      v9 = 0LL;
      LODWORD(v14) = (_DWORD)v33;
    }
LABEL_7:
    while ( v9 < v12 )
    {
      v16 = *((_DWORD *)this + 176);
      v17 = *v9;
      v18 = v9 + 2;
      v19 = v9[2];
      v20 = *((_DWORD *)this + 177);
      v21 = (const char *)*(unsigned int *)&v10[8 * v11 + 4];
      v22 = (float)(v16 + *(_DWORD *)&v10[8 * v11]);
      if ( v22 <= -3.4028235e38 )
      {
        v23 = FLOAT_N3_4028235e38;
      }
      else
      {
        v23 = v22 - 0.5;
      }
      *(float *)&v31 = v23;
      v24 = (float)(v17 + v20);
      if ( v24 <= -3.4028235e38 )
      {
        HIDWORD(v31) = -8388609;
        v25 = FLOAT_N3_4028235e38;
      }
      else
      {
        v25 = v24 - 0.5;
        *((float *)&v31 + 1) = v25;
      }
      v26 = (float)((int)v21 + v16);
      if ( v26 >= 3.4028235e38 )
      {
        LODWORD(v32) = 2139095039;
        v27 = FLOAT_3_4028235e38;
      }
      else
      {
        v27 = v26 + 0.5;
        *(float *)&v32 = v27;
      }
      v28 = (float)(v19 + v20);
      if ( v28 >= 3.4028235e38 )
      {
        HIDWORD(v32) = 2139095039;
        v29 = FLOAT_3_4028235e38;
      }
      else
      {
        v29 = v28 + 0.5;
        *((float *)&v32 + 1) = v29;
      }
      if ( v23 < 0.0 )
      {
        LODWORD(v31) = 0;
        v23 = 0.0;
      }
      if ( v25 < 0.0 )
      {
        HIDWORD(v31) = 0;
        v25 = 0.0;
      }
      if ( v27 > v6 )
      {
        *(float *)&v32 = v6;
        v27 = v6;
      }
      if ( v29 > v7 )
      {
        *((float *)&v32 + 1) = v7;
        v29 = v7;
      }
      if ( v27 <= v23 || v29 <= v25 )
      {
        v32 = 0LL;
        v31 = 0LL;
      }
      else
      {
        CVisual::AddAdditionalDirtyRect((__int64)this, (float *)&v31, 1, v21);
      }
      if ( ++v11 >= (int)v14 )
      {
        while ( 1 )
        {
          v9 = v18;
          v30 = v18[3];
          v10 = (char *)v18 + v18[1];
          v18 += 2;
          LODWORD(v14) = ((__int64)v18 + v30 - (__int64)v10) >> 3;
          if ( (_DWORD)v14 )
          {
            break;
          }
          if ( v9 >= v12 )
          {
            goto LABEL_7;
          }
        }
        v11 = 0;
      }
    }
  }
LABEL_30:
  if ( !CWindowNode::ProcessReadyGdiSpriteBitmaps(this) )
  {
    if ( *((_BYTE *)this + 745) )
    {
      CVisual::PropagateFlags((__int64)this, 8u);
    }
    else if ( *((_BYTE *)this + 744) && a3 )
    {
      CWindowNode::ResetEffectiveGdiSpriteClip(this);
    }
  }
}
