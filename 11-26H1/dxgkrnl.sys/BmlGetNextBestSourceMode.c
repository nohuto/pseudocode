/*
 * XREFs of BmlGetNextBestSourceMode
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     BmlFunctionalizePath
 * Callees:
 *     ?BmlCompareModeExtents@@YA?AW4BML_COMPARISON_RESULT@@AEBU_D3DKMDT_2DREGION@@0@Z
 *     ?BmlPixelFormatMatchHdrPixelFormat@@YA_NW4_D3DDDIFORMAT@@W4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@_N@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDPNSOURCEMODE@@@@QEBAPEAVDMMVIDPNSOURCEMODE@@I@Z
 *     ?GetBitsPerPixel@DMMVIDPNSOURCEMODE@@QEBAIXZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     BmlCompareModeRegions
 *     BmlCompareSourceModes
 *     BmlCompareSourceModesWithConstraint
 *     BmlCompareSourceModesWithContentRes
 *     BmlCompareSourceModesWithMonitors
 *     BmlDoesSourceModeObeyConstraint
 *     BmlGetPixelFormatPreference
 */

__int64 __fastcall BmlGetNextBestSourceMode(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6)
{
  __int64 v6; // rsi
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rbp
  __int64 v13; // r15
  _DWORD *v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rcx
  const signed __int64 **v19; // r12
  _QWORD *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 PixelFormat; // rcx
  int v24; // r9d
  struct DXGADAPTER *ContainingAdapter; // rax
  __int64 result; // rax
  const signed __int64 *v27; // r14
  char v28; // bp
  int v29; // eax
  int v30; // ebx
  const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *GraphicsInfo; // rax
  _DWORD *v32; // r10
  signed __int64 v33; // rax
  __int64 v34; // rbx
  unsigned __int16 v35; // r14
  int v36; // ebx
  unsigned int v37; // ebx
  int PixelFormatPreference; // ebp
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // [rsp+80h] [rbp+8h]
  unsigned __int16 v47; // [rsp+90h] [rbp+18h]
  __int64 v48; // [rsp+98h] [rbp+20h]

  v47 = a3;
  v6 = (unsigned __int16)a3;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2059;
  }
  if ( !a6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2060;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2061;
  }
  v10 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  v12 = 0LL;
  v45 = 0LL;
  *(_QWORD *)(v10 + 24) = a4;
  *(_QWORD *)(v10 + 32) = a5;
  WdLogGlobalForLineNumber = 2063;
  *a6 = -1;
  if ( a5 != -1 )
  {
    v42 = (int *)IndexedSet<DMMVIDPNSOURCEMODE>::FindById(a4 + 24, a5);
    v45 = (__int64)v42;
    v12 = (__int64)v42;
    if ( !v42 || !BmlDoesSourceModeObeyConstraint(a1, v6, v42) )
    {
      WdLogNewEntry5_WdTrace(v44, v43, v11);
      result = 3223192336LL;
      WdLogGlobalForLineNumber = 2082;
      return result;
    }
  }
  v13 = 120 * v6;
  v14 = 0LL;
  v15 = a4 + 48;
  v16 = 0LL;
  v48 = a4 + 48;
  *(_QWORD *)(v13 + a1 + 92) = 0LL;
  v17 = *(_QWORD *)(a4 + 48);
  v18 = v17 - 8;
  if ( v17 != a4 + 48 )
  {
    v16 = v17 - 8;
  }
  if ( !v16 )
  {
    return 3223192326LL;
  }
  v19 = (const signed __int64 **)(v13 + a1 + 16);
  do
  {
    v20 = (_QWORD *)WdLogNewEntry5_WdTrace(v18, v15, v11);
    v20[3] = *(unsigned int *)(v16 + 24);
    v20[4] = *(unsigned int *)(v16 + 76);
    v20[5] = *(unsigned int *)(v16 + 80);
    v20[6] = (unsigned int)DMMVIDPNSOURCEMODE::GetBitsPerPixel((DMMVIDPNSOURCEMODE *)v16, v21, v22);
    PixelFormat = *(int *)(v16 + 96);
    v20[7] = PixelFormat;
    ++*(_DWORD *)(v13 + a1 + 92);
    WdLogGlobalForLineNumber = 2100;
    if ( v12 == v16
      || (v24 = *(_DWORD *)(a1 + 4), (v24 & 0x20000) == 0)
      && (v19 = (const signed __int64 **)(v13 + a1 + 16), (*(_DWORD *)(a1 + 8) & 4) == 0)
      && !_bittest64(*v19, 0x37u)
      && (*(_DWORD *)(v16 + 76) > *(_DWORD *)(v13 + a1 + 36)
       || (PixelFormat = *(unsigned int *)(v16 + 80), (unsigned int)PixelFormat > *(_DWORD *)(v13 + a1 + 40))) )
    {
LABEL_18:
      WdLogNewEntry5_WdTrace(PixelFormat, v15, v11);
      WdLogGlobalForLineNumber = 2113;
      v19 = (const signed __int64 **)(v13 + a1 + 16);
      goto LABEL_19;
    }
    v27 = *v19;
    v11 = **v19;
    v15 = v11 & 0x100;
    if ( (v11 & 0x100) != 0
      || (LOBYTE(PixelFormat) = (v11 & 0x18000000000LL) == 0,
          (((v24 & 0x40000) == 0) & (unsigned __int8)PixelFormat) == 0) )
    {
      v28 = 0;
      if ( (v11 & 0x100) != 0 )
      {
        goto LABEL_26;
      }
    }
    else
    {
      v28 = 1;
    }
    if ( (v11 & 0x10000000000LL) == 0 )
    {
      if ( (v24 & 0x40000) == 0 )
      {
        goto LABEL_33;
      }
      PixelFormat = (~*(_BYTE *)(v13 + a1 + 132) & 0x10 | 8u) >> 3;
      goto LABEL_34;
    }
LABEL_26:
    if ( (*(_BYTE *)(v13 + a1 + 132) & 0x10) != 0 )
    {
      if ( *((_BYTE *)v27 + 128) )
      {
        goto LABEL_18;
      }
LABEL_33:
      PixelFormat = 1LL;
      goto LABEL_34;
    }
    PixelFormat = 2LL;
    if ( !*((_BYTE *)v27 + 128) )
    {
      goto LABEL_33;
    }
LABEL_34:
    v29 = *(_DWORD *)(v16 + 72);
    if ( (_DWORD)PixelFormat != 2 )
    {
      if ( v29 == 1 )
      {
        goto LABEL_38;
      }
      if ( (_DWORD)PixelFormat == 1 )
      {
        goto LABEL_18;
      }
    }
    if ( (unsigned int)(v29 - 3) > 1 )
    {
      goto LABEL_18;
    }
LABEL_38:
    v30 = *(_DWORD *)(v13 + a1 + 120);
    GraphicsInfo = DMMVIDPNSOURCEMODE::GetGraphicsInfo((DMMVIDPNSOURCEMODE *)v16);
    if ( !v28 )
    {
      goto LABEL_43;
    }
    PixelFormat = (unsigned int)GraphicsInfo->PixelFormat;
    v11 = (unsigned int)(GraphicsInfo->PixelFormat - 21);
    if ( GraphicsInfo->PixelFormat == D3DDDIFMT_A8R8G8B8 )
    {
      goto LABEL_43;
    }
    v11 = (unsigned int)(GraphicsInfo->PixelFormat - 22);
    if ( GraphicsInfo->PixelFormat == D3DDDIFMT_X8R8G8B8 )
    {
      goto LABEL_43;
    }
    if ( GraphicsInfo->PixelFormat != D3DDDIFMT_A2B10G10R10 )
    {
      v11 = (unsigned int)(GraphicsInfo->PixelFormat - 32);
      if ( GraphicsInfo->PixelFormat == D3DDDIFMT_A8B8G8R8 )
      {
        goto LABEL_43;
      }
      if ( GraphicsInfo->PixelFormat != D3DDDIFMT_A16B16G16R16F )
      {
        goto LABEL_18;
      }
    }
    if ( !BmlPixelFormatMatchHdrPixelFormat(PixelFormat, v30, 0) )
    {
      goto LABEL_18;
    }
LABEL_43:
    v32 = (_DWORD *)(v16 + 76);
    if ( _bittest64(v27, 0x26u) && (unsigned int)BmlCompareModeExtents((_DWORD *)(v13 + a1 + 52), (int *)(v16 + 76)) )
    {
      goto LABEL_18;
    }
    v33 = v27[1];
    PixelFormat = v33 & 0x100;
    if ( (v33 & 0x100) != 0 || (v33 & 0x8000000000LL) != 0 )
    {
      v40 = *((_DWORD *)v27 + 29);
      if ( v40 )
      {
        if ( *(_DWORD *)(v16 + 96) != v40 )
        {
          goto LABEL_18;
        }
      }
      if ( PixelFormat && (*v32 != *((_DWORD *)v27 + 24) || *(_DWORD *)(v16 + 80) != *((_DWORD *)v27 + 25)) )
      {
        goto LABEL_18;
      }
    }
    ++*(_DWORD *)(v13 + a1 + 96);
    v34 = a2;
    if ( !a2 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1907;
    }
    if ( (_DWORD *)v16 == v14 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1909;
    }
    if ( !v14 )
    {
      goto LABEL_56;
    }
    if ( *((_BYTE *)*v19 + 129) && (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      v35 = v47;
LABEL_59:
      if ( !*((_BYTE *)*v19 + 129)
        || (*(_BYTE *)(v13 + a1 + 124) & 1) == 0
        || (v36 = BmlCompareSourceModesWithContentRes(a1, v35, v16, (__int64)v14)) == 0 )
      {
        v37 = *(_DWORD *)(v13 + a1 + 120);
        PixelFormatPreference = BmlGetPixelFormatPreference(v14[24], v37);
        v39 = BmlGetPixelFormatPreference(*(_DWORD *)(v16 + 96), v37);
        if ( v39 > PixelFormatPreference )
        {
          v36 = 1;
        }
        else if ( v39 >= PixelFormatPreference )
        {
          v36 = BmlCompareModeRegions((unsigned int *)(v16 + 76), v14 + 19);
          if ( v36 )
          {
            v41 = BmlCompareSourceModesWithMonitors(a1, v35, v11, v16, (__int64)v14);
            if ( v41 )
            {
              v36 = v41;
            }
          }
        }
        else
        {
          v36 = -1;
        }
      }
      goto LABEL_54;
    }
    v35 = v47;
    v36 = BmlCompareSourceModesWithConstraint(a1, v47, v16, (__int64)v14);
    if ( !v36 )
    {
      goto LABEL_59;
    }
LABEL_54:
    if ( v36 != 1 )
    {
      goto LABEL_19;
    }
    v34 = a2;
LABEL_56:
    if ( !v45 || (unsigned int)BmlCompareSourceModes(a1, v34, v47, v16, v45) == -1 )
    {
      WdLogNewEntry5_WdTrace(PixelFormat, v15, v11);
      WdLogGlobalForLineNumber = 2140;
      v14 = (_DWORD *)v16;
    }
LABEL_19:
    v18 = *(_QWORD *)(v16 + 8);
    v12 = v45;
    v16 = v18 - 8;
    if ( v18 == v48 )
    {
      v16 = 0LL;
    }
  }
  while ( v16 );
  if ( v14 )
  {
    *a6 = v14[6];
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(*(VIDPN_MGR **)(a2 + 48));
    DxgkLogCodePointPacket(0x20u, v47, v14[19], v14[20], *(_QWORD *)((char *)ContainingAdapter + 412));
    return 0LL;
  }
  return 3223192326LL;
}
