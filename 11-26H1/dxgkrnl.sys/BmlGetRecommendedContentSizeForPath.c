/*
 * XREFs of BmlGetRecommendedContentSizeForPath
 * Callers:
 *     ?BmlFunctionalizeVidPn@@YAJPEBUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?BmlPixelFormatMatchHdrPixelFormat@@YA_NW4_D3DDDIFORMAT@@W4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@_N@Z
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetNextMode@DMMVIDPNSOURCEMODESET@@QEBAPEBVDMMVIDPNSOURCEMODE@@QEBV2@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     BmlAreRawModesEnabled
 *     BmlCompareRegionsWithPivot
 *     BmlGetModeCategoryForRegion
 */

__int64 __fastcall BmlGetRecommendedContentSizeForPath(
        unsigned __int8 *a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  struct DMMVIDPNTARGETMODESET *v8; // rax
  struct DMMVIDPNTARGETMODESET *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rbp
  char v12; // cl
  UINT v13; // r14d
  UINT v14; // eax
  UINT v15; // r15d
  const struct DMMVIDPNSOURCEMODE *NextMode; // rbp
  __int64 v17; // rax
  const struct DMMVIDPNSOURCEMODE *v18; // rdi
  int v19; // r12d
  D3DDDIFORMAT PixelFormat; // ecx
  _DWORD *v22; // rax
  struct _D3DKMDT_2DREGION v23; // [rsp+30h] [rbp-68h] BYREF
  __int64 v24; // [rsp+38h] [rbp-60h]
  unsigned int *v25; // [rsp+40h] [rbp-58h]
  __int64 v26; // [rsp+48h] [rbp-50h]
  char v27; // [rsp+A0h] [rbp+8h]

  v4 = a2;
  if ( !a1 || a2 >= *a1 || !a3 || !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3796;
  }
  if ( (*(_QWORD *)a4 & 0x20000000020000LL) != 0x20000000020000LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3800;
  }
  v8 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a3 + 88));
  v9 = v8;
  if ( !v8 )
  {
    return 3223192328LL;
  }
  v10 = (_QWORD *)((char *)v8 + 48);
  v11 = (_QWORD *)*v10;
  if ( (_QWORD *)*v10 == v10 )
  {
LABEL_25:
    ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v9 + 88));
    return 3223192326LL;
  }
  if ( ((*(_DWORD *)(a4 + 132) - 2) & 0xFFFFFFFD) != 0 )
  {
    v12 = 0;
    v24 = 80LL;
  }
  else
  {
    v12 = 1;
    v24 = 76LL;
  }
  v13 = *(_DWORD *)(a4 + 152);
  v14 = *(_DWORD *)(a4 + 156);
  v27 = v12;
  v23 = 0LL;
  if ( v12 )
  {
    v15 = v14;
    v23.cx = v14;
    v23.cy = v13;
  }
  else
  {
    v15 = v13;
    v23.cx = v13;
    v13 = v14;
    v23.cy = v14;
  }
  NextMode = (const struct DMMVIDPNSOURCEMODE *)(v11 - 1);
  if ( !NextMode )
  {
LABEL_24:
    WdLogSingleEntry4(2LL, v15, v13, a3, -1071774970LL);
    WdLogGlobalForLineNumber = 3887;
    goto LABEL_25;
  }
  v17 = 120 * v4;
  v18 = 0LL;
  v26 = v17;
  v25 = (unsigned int *)&a1[v17 + 36];
  do
  {
    if ( *((_DWORD *)NextMode + 18) != 1 )
    {
      goto LABEL_22;
    }
    v19 = *(_DWORD *)&a1[v17 + 120];
    PixelFormat = DMMVIDPNSOURCEMODE::GetGraphicsInfo(NextMode)->PixelFormat;
    if ( PixelFormat != D3DDDIFMT_A8R8G8B8 && PixelFormat != D3DDDIFMT_X8R8G8B8 )
    {
      if ( PixelFormat != D3DDDIFMT_A2B10G10R10 )
      {
        if ( PixelFormat == D3DDDIFMT_A8B8G8R8 )
        {
          goto LABEL_18;
        }
        if ( PixelFormat != D3DDDIFMT_A16B16G16R16F )
        {
          goto LABEL_22;
        }
      }
      if ( !BmlPixelFormatMatchHdrPixelFormat(PixelFormat, v19, 0) )
      {
        goto LABEL_22;
      }
    }
LABEL_18:
    if ( BmlAreRawModesEnabled((__int64)a1, a2)
      || (unsigned int)BmlGetModeCategoryForRegion((struct _D3DKMDT_2DREGION *)((char *)NextMode + 76), v25, 0) != 1 )
    {
      if ( v18 )
      {
        if ( (unsigned int)BmlCompareRegionsWithPivot(
                             (struct _D3DKMDT_2DREGION *)((char *)NextMode + 76),
                             (struct _D3DKMDT_2DREGION *)((char *)v18 + 76),
                             &v23) != 1 )
        {
          goto LABEL_22;
        }
        if ( *((_DWORD *)v18 + 19) == v15 && *((_DWORD *)v18 + 20) == v13 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3875;
        }
      }
      v18 = NextMode;
    }
LABEL_22:
    NextMode = DMMVIDPNSOURCEMODESET::GetNextMode(v9, NextMode);
    v17 = v26;
  }
  while ( NextMode );
  if ( !v18 )
  {
    goto LABEL_24;
  }
  v22 = (_DWORD *)((char *)v18 + 80);
  if ( !v27 )
  {
    v22 = (_DWORD *)((char *)v18 + 76);
  }
  *(_DWORD *)(a4 + 160) = *v22;
  *(_DWORD *)(a4 + 164) = *(_DWORD *)((char *)v18 + v24);
  ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v9 + 88));
  return 0LL;
}
