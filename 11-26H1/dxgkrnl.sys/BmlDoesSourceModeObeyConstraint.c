/*
 * XREFs of BmlDoesSourceModeObeyConstraint
 * Callers:
 *     _BmlGetPathModeListForPath
 *     BmlGetNextBestSourceMode
 * Callees:
 *     ?BmlCompareModeExtents@@YA?AW4BML_COMPARISON_RESULT@@AEBU_D3DKMDT_2DREGION@@0@Z
 *     ?BmlPixelFormatMatchHdrPixelFormat@@YA_NW4_D3DDDIFORMAT@@W4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@_N@Z
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 */

bool __fastcall BmlDoesSourceModeObeyConstraint(__int64 a1, unsigned __int16 a2, int *a3)
{
  __int64 v4; // rbp
  __int64 v6; // rbx
  signed __int64 v7; // rcx
  char v8; // r15
  unsigned int v9; // ecx
  int v10; // eax
  int v11; // r14d
  const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *GraphicsInfo; // rax
  __int64 v13; // rcx
  int v15; // ecx

  v4 = 120LL * a2;
  v6 = *(_QWORD *)(a1 + v4 + 16);
  v7 = *(_QWORD *)v6;
  if ( (*(_QWORD *)v6 & 0x100) != 0 || (v7 & 0x18000000000LL) != 0 || _bittest((const signed __int32 *)(a1 + 4), 0x12u) )
  {
    v8 = 0;
    if ( (*(_QWORD *)v6 & 0x100LL) != 0 )
    {
      goto LABEL_3;
    }
  }
  else
  {
    v8 = 1;
  }
  if ( (v7 & 0x10000000000LL) == 0 )
  {
    if ( !_bittest((const signed __int32 *)(a1 + 4), 0x12u) )
    {
      goto LABEL_11;
    }
    v9 = (~*(_BYTE *)(a1 + v4 + 132) & 0x10 | 8u) >> 3;
    goto LABEL_12;
  }
LABEL_3:
  if ( (*(_BYTE *)(a1 + v4 + 132) & 0x10) != 0 )
  {
    if ( *(_BYTE *)(v6 + 128) )
    {
      return 0;
    }
    goto LABEL_11;
  }
  v9 = 2;
  if ( !*(_BYTE *)(v6 + 128) )
  {
LABEL_11:
    v9 = 1;
  }
LABEL_12:
  if ( !a3 )
  {
    return 0;
  }
  v10 = a3[18];
  if ( v9 != 2 )
  {
    if ( v10 == 1 )
    {
      goto LABEL_17;
    }
    if ( v9 == 1 )
    {
      return 0;
    }
  }
  if ( (unsigned int)(v10 - 3) > 1 )
  {
    return 0;
  }
LABEL_17:
  v11 = *(_DWORD *)(a1 + v4 + 120);
  GraphicsInfo = DMMVIDPNSOURCEMODE::GetGraphicsInfo((DMMVIDPNSOURCEMODE *)a3);
  if ( v8 && GraphicsInfo->PixelFormat != D3DDDIFMT_A8R8G8B8 && GraphicsInfo->PixelFormat != D3DDDIFMT_X8R8G8B8 )
  {
    if ( GraphicsInfo->PixelFormat != D3DDDIFMT_A2B10G10R10 )
    {
      if ( GraphicsInfo->PixelFormat == D3DDDIFMT_A8B8G8R8 )
      {
        goto LABEL_22;
      }
      if ( GraphicsInfo->PixelFormat != D3DDDIFMT_A16B16G16R16F )
      {
        return 0;
      }
    }
    if ( !BmlPixelFormatMatchHdrPixelFormat(GraphicsInfo->PixelFormat, v11, 0) )
    {
      return 0;
    }
  }
LABEL_22:
  if ( _bittest64((const signed __int64 *)v6, 0x26u)
    && (unsigned int)BmlCompareModeExtents((_DWORD *)(v4 + a1 + 52), a3 + 19) )
  {
    return 0;
  }
  v13 = *(_QWORD *)(v6 + 8);
  if ( (v13 & 0x100) == 0 && (v13 & 0x8000000000LL) == 0 )
  {
    return 1;
  }
  v15 = *(_DWORD *)(v6 + 116);
  if ( v15 )
  {
    if ( a3[24] != v15 )
    {
      return 0;
    }
  }
  if ( (*(_QWORD *)(v6 + 8) & 0x100LL) == 0 )
  {
    return 1;
  }
  if ( a3[19] != *(_DWORD *)(v6 + 96) )
  {
    return 0;
  }
  return a3[20] == *(_DWORD *)(v6 + 100);
}
