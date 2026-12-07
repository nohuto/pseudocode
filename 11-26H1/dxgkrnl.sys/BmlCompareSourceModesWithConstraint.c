/*
 * XREFs of BmlCompareSourceModesWithConstraint
 * Callers:
 *     BmlCompareSourceModes
 *     BmlGetNextBestSourceMode
 * Callees:
 *     ??$DIFF@H@@YAHHH@Z
 *     ?BmlCompareModeExtents@@YA?AW4BML_COMPARISON_RESULT@@AEBU_D3DKMDT_2DREGION@@0@Z
 *     ?BmlGetScaledAspectRatio@@YAHAEBU_D3DKMDT_2DREGION@@@Z
 *     ?BmlPixelFormatMatchHdrPixelFormat@@YA_NW4_D3DDDIFORMAT@@W4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@_N@Z
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 */

__int64 __fastcall BmlCompareSourceModesWithConstraint(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v6; // r15
  __int64 v9; // r8
  __int64 v10; // r14
  signed __int64 v11; // rcx
  __int64 v12; // rdx
  char v13; // si
  unsigned int v14; // ecx
  int v15; // eax
  int v16; // ebx
  const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *GraphicsInfo; // rax
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rbx
  signed __int64 v21; // rdx
  char v22; // r12
  unsigned int v23; // ecx
  int v24; // eax
  int v25; // r15d
  const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *v26; // rax
  __int64 v27; // rcx
  int v28; // edx
  unsigned int v29; // ecx
  unsigned __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  int v33; // ecx
  bool v34; // sf
  bool v35; // of
  int v37; // r8d
  int ScaledAspectRatio; // ebx
  int v39; // eax
  int v40; // edi
  int v41; // eax
  int v42; // eax
  int v43; // ecx
  int v44; // ecx

  v4 = a2;
  v6 = 120LL * a2;
  v9 = 1LL;
  v10 = *(_QWORD *)(v6 + a1 + 16);
  v11 = *(_QWORD *)v10;
  v12 = *(_QWORD *)v10 & 0x100LL;
  if ( (*(_QWORD *)v10 & 0x100) != 0
    || (v11 & 0x18000000000LL) != 0
    || _bittest((const signed __int32 *)(a1 + 4), 0x12u) )
  {
    v13 = 0;
    if ( v12 )
    {
      goto LABEL_3;
    }
  }
  else
  {
    v13 = 1;
  }
  if ( (v11 & 0x10000000000LL) == 0 )
  {
    if ( _bittest((const signed __int32 *)(a1 + 4), 0x12u) )
    {
      v14 = (~*(_BYTE *)(v6 + a1 + 132) & 0x10 | 8u) >> 3;
    }
    else
    {
      v14 = 1;
    }
    goto LABEL_5;
  }
LABEL_3:
  if ( (*(_BYTE *)(v6 + a1 + 132) & 0x10) != 0 && *(_BYTE *)(v10 + 128) )
  {
    goto LABEL_69;
  }
  v14 = (*(_BYTE *)(v10 + 128) != 0) + 1;
LABEL_5:
  if ( !a3 )
  {
    goto LABEL_69;
  }
  v15 = *(_DWORD *)(a3 + 72);
  if ( v14 != 2 )
  {
    if ( v15 == 1 )
    {
      goto LABEL_10;
    }
    if ( v14 == 1 )
    {
      goto LABEL_69;
    }
  }
  if ( (unsigned int)(v15 - 3) > 1 )
  {
    goto LABEL_69;
  }
LABEL_10:
  v16 = *(_DWORD *)(v6 + a1 + 120);
  GraphicsInfo = DMMVIDPNSOURCEMODE::GetGraphicsInfo((DMMVIDPNSOURCEMODE *)a3);
  if ( !v13 )
  {
    goto LABEL_15;
  }
  v9 = (unsigned int)(GraphicsInfo->PixelFormat - 21);
  if ( GraphicsInfo->PixelFormat == D3DDDIFMT_A8R8G8B8 )
  {
    goto LABEL_15;
  }
  v9 = (unsigned int)(GraphicsInfo->PixelFormat - 22);
  if ( GraphicsInfo->PixelFormat == D3DDDIFMT_X8R8G8B8 )
  {
    goto LABEL_15;
  }
  if ( GraphicsInfo->PixelFormat == D3DDDIFMT_A2B10G10R10 )
  {
LABEL_14:
    if ( BmlPixelFormatMatchHdrPixelFormat(GraphicsInfo->PixelFormat, v16, 0) )
    {
      goto LABEL_15;
    }
LABEL_69:
    WdLogSingleEntry0(1LL, v12, v9);
    WdLogGlobalForLineNumber = 1772;
    goto LABEL_18;
  }
  v9 = (unsigned int)(GraphicsInfo->PixelFormat - 32);
  if ( GraphicsInfo->PixelFormat != D3DDDIFMT_A8B8G8R8 )
  {
    if ( GraphicsInfo->PixelFormat != D3DDDIFMT_A16B16G16R16F )
    {
      goto LABEL_69;
    }
    goto LABEL_14;
  }
LABEL_15:
  if ( _bittest64((const signed __int64 *)v10, 0x26u)
    && (unsigned int)BmlCompareModeExtents((_DWORD *)(v6 + a1 + 52), (int *)(a3 + 76)) )
  {
    goto LABEL_69;
  }
  v18 = *(_QWORD *)(v10 + 8);
  if ( (v18 & 0x100) != 0 || (v18 & 0x8000000000LL) != 0 )
  {
    v43 = *(_DWORD *)(v10 + 116);
    if ( v43 )
    {
      if ( *(_DWORD *)(a3 + 96) != v43 )
      {
        goto LABEL_69;
      }
    }
    if ( (*(_QWORD *)(v10 + 8) & 0x100LL) != 0
      && (*(_DWORD *)(a3 + 76) != *(_DWORD *)(v10 + 96) || *(_DWORD *)(a3 + 80) != *(_DWORD *)(v10 + 100)) )
    {
      goto LABEL_69;
    }
  }
LABEL_18:
  v19 = 120 * v4;
  v20 = *(_QWORD *)(120 * v4 + a1 + 16);
  v21 = *(_QWORD *)v20;
  if ( (*(_QWORD *)v20 & 0x100) != 0 || (v21 & 0x18000000000LL) != 0 || (*(_DWORD *)(a1 + 4) & 0x40000) != 0 )
  {
    v22 = 0;
    if ( (*(_QWORD *)v20 & 0x100LL) != 0 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    v22 = 1;
  }
  if ( (v21 & 0x10000000000LL) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x40000) != 0 )
    {
      v23 = (~*(_BYTE *)(v19 + a1 + 132) & 0x10 | 8u) >> 3;
    }
    else
    {
      v23 = 1;
    }
    goto LABEL_22;
  }
LABEL_20:
  if ( (*(_BYTE *)(v19 + a1 + 132) & 0x10) != 0 && *(_BYTE *)(v20 + 128) )
  {
    goto LABEL_74;
  }
  v23 = (*(_BYTE *)(v20 + 128) != 0) + 1;
LABEL_22:
  if ( !a4 )
  {
    goto LABEL_74;
  }
  v24 = *(_DWORD *)(a4 + 72);
  if ( v23 != 2 )
  {
    if ( v24 == 1 )
    {
      goto LABEL_27;
    }
    if ( v23 == 1 )
    {
      goto LABEL_74;
    }
  }
  if ( (unsigned int)(v24 - 3) > 1 )
  {
    goto LABEL_74;
  }
LABEL_27:
  v25 = *(_DWORD *)(v19 + a1 + 120);
  v26 = DMMVIDPNSOURCEMODE::GetGraphicsInfo((DMMVIDPNSOURCEMODE *)a4);
  if ( !v22 || v26->PixelFormat == D3DDDIFMT_A8R8G8B8 || v26->PixelFormat == D3DDDIFMT_X8R8G8B8 )
  {
    goto LABEL_32;
  }
  if ( v26->PixelFormat == D3DDDIFMT_A2B10G10R10 )
  {
LABEL_31:
    if ( BmlPixelFormatMatchHdrPixelFormat(v26->PixelFormat, v25, 0) )
    {
      goto LABEL_32;
    }
LABEL_74:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1773;
    goto LABEL_35;
  }
  if ( v26->PixelFormat != D3DDDIFMT_A8B8G8R8 )
  {
    if ( v26->PixelFormat != D3DDDIFMT_A16B16G16R16F )
    {
      goto LABEL_74;
    }
    goto LABEL_31;
  }
LABEL_32:
  if ( _bittest64((const signed __int64 *)v20, 0x26u)
    && (unsigned int)BmlCompareModeExtents((_DWORD *)(v19 + a1 + 52), (int *)(a4 + 76)) )
  {
    goto LABEL_74;
  }
  v27 = *(_QWORD *)(v20 + 8);
  if ( (v27 & 0x100) != 0 || (v27 & 0x8000000000LL) != 0 )
  {
    v44 = *(_DWORD *)(v20 + 116);
    if ( v44 )
    {
      if ( *(_DWORD *)(a4 + 96) != v44 )
      {
        goto LABEL_74;
      }
    }
    if ( (*(_QWORD *)(v20 + 8) & 0x100LL) != 0
      && (*(_DWORD *)(a4 + 76) != *(_DWORD *)(v20 + 96) || *(_DWORD *)(a4 + 80) != *(_DWORD *)(v20 + 100)) )
    {
      goto LABEL_74;
    }
  }
LABEL_35:
  v28 = *(_DWORD *)(v10 + 116);
  v29 = 0;
  if ( !v28 || (*(_QWORD *)v10 & 0x8000000100LL) == 0 )
  {
LABEL_36:
    if ( (*(_DWORD *)v10 & 0x100LL) == 0 )
    {
      return v29;
    }
    v30 = *(unsigned int *)(v10 + 96) * (unsigned __int64)*(unsigned int *)(v10 + 100);
    v31 = v30 - *(unsigned int *)(a3 + 76) * (unsigned __int64)*(unsigned int *)(a3 + 80);
    if ( v31 < 0 )
    {
      v31 = *(unsigned int *)(a3 + 76) * (unsigned __int64)*(unsigned int *)(a3 + 80) - v30;
    }
    v32 = v30 - *(unsigned int *)(a4 + 76) * (unsigned __int64)*(unsigned int *)(a4 + 80);
    if ( (__int64)(*(unsigned int *)(a4 + 76) * (unsigned __int64)*(unsigned int *)(a4 + 80) - v30) > 0 )
    {
      v32 = *(unsigned int *)(a4 + 76) * (unsigned __int64)*(unsigned int *)(a4 + 80) - v30;
    }
    if ( v31 == v32 )
    {
      ScaledAspectRatio = BmlGetScaledAspectRatio((const struct _D3DKMDT_2DREGION *)(v10 + 96));
      v39 = BmlGetScaledAspectRatio((const struct _D3DKMDT_2DREGION *)(a3 + 76));
      v40 = DIFF<int>(v39, ScaledAspectRatio);
      v41 = BmlGetScaledAspectRatio((const struct _D3DKMDT_2DREGION *)(a4 + 76));
      v42 = DIFF<int>(v41, ScaledAspectRatio);
      if ( v42 <= v40 )
      {
        v33 = 0;
        v35 = __OFSUB__(v42, v40);
        v34 = v42 - v40 < 0;
        goto LABEL_44;
      }
    }
    else if ( v31 >= v32 )
    {
      v33 = 0;
      v35 = __OFSUB__(v32, v31);
      v34 = v32 - v31 < 0;
LABEL_44:
      LOBYTE(v33) = v34 == v35;
      return (unsigned int)(v33 - 1);
    }
    return 1;
  }
  v37 = *(_DWORD *)(a3 + 96);
  if ( (v37 == v28) == (*(_DWORD *)(a4 + 96) == v28) )
  {
    v29 = 0;
    goto LABEL_36;
  }
  v29 = -1;
  if ( v37 == v28 )
  {
    return 1;
  }
  return v29;
}
