/*
 * XREFs of ?MakeCloneGroupContentResolutionValid@CCD_TOPOLOGY@@QEAAJI@Z
 * Callers:
 *     ?EnsureContentRegionAndDWMClipBoxAreValid@CCD_TOPOLOGY@@QEAAJXZ
 * Callees:
 *     ?_QueryDesktopSurfaceRegionWithRotation@CCD_TOPOLOGY@@CAXAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@_NPEAU_D3DKMDT_2DREGION@@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     DxgkIsVirtualizationDisabledForTarget
 *     Feature_UpdateContentResOnAllPathsShrink__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CCD_TOPOLOGY::MakeCloneGroupContentResolutionValid(CCD_TOPOLOGY *this, unsigned int a2)
{
  char v2; // r12
  char cx; // r13
  char v4; // bl
  _DWORD *v6; // r15
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  unsigned int v8; // edx
  UINT v9; // esi
  UINT cy; // r14d
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v11; // rbx
  _DWORD *v12; // r13
  _DWORD *v13; // rcx
  int v14; // eax
  int v15; // eax
  char v16; // dl
  unsigned int v17; // ebx
  int i; // r13d
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v19; // rax
  unsigned int v20; // ebx
  __int64 v21; // r15
  int *v22; // rax
  __int64 v23; // r8
  signed int v24; // r9d
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  unsigned int v28; // r15d
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v29; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 result; // rax
  __int64 v34; // rcx
  unsigned int v35; // r12d
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v36; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v37; // rbx
  int IsVirtualizationDisabledForTarget; // eax
  unsigned int v39; // r15d
  int v40; // [rsp+40h] [rbp-10h]
  char v41; // [rsp+44h] [rbp-Ch]
  unsigned int v42; // [rsp+48h] [rbp-8h]
  char v43; // [rsp+90h] [rbp+40h] BYREF
  char v44; // [rsp+A0h] [rbp+50h] BYREF
  struct _D3DKMDT_2DREGION v45; // [rsp+A8h] [rbp+58h] BYREF

  v2 = 1;
  cx = 0;
  v4 = 1;
  LOBYTE(v45.cx) = 0;
  v43 = 1;
  v6 = 0LL;
  v41 = 1;
  v44 = 0;
  PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, a2);
  v8 = 0;
  v42 = 0;
  v40 = *((_DWORD *)PathDescriptor + 46);
  v9 = 0x7FFFFFFF;
  cy = 0x7FFFFFFF;
  if ( !*(_WORD *)(*((_QWORD *)this + 8) + 20LL) )
  {
    goto LABEL_24;
  }
  while ( 1 )
  {
    v11 = CCD_TOPOLOGY::GetPathDescriptor(this, v8);
    if ( *((_DWORD *)v11 + 46) != v40 )
    {
      goto LABEL_21;
    }
    if ( (*(_DWORD *)v11 & 0x20000) == 0 )
    {
      break;
    }
    v12 = (_DWORD *)((char *)v11 + 152);
    v13 = (_DWORD *)((char *)v11 + 152);
    if ( v6 )
    {
      v13 = v6;
    }
    v6 = v13;
    if ( !*v12 || (v14 = *((_DWORD *)v11 + 39)) == 0 || *v13 != *v12 || v13[1] != v14 )
    {
      v2 = 0;
      cx = 1;
      *((_DWORD *)v11 + 65) |= 0x400u;
      goto LABEL_23;
    }
    if ( (unsigned int)Feature_UpdateContentResOnAllPathsShrink__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (*(_BYTE *)v11 & 1) != 0 )
      {
        v15 = *((_DWORD *)v11 + 11);
        v44 = 1;
        if ( *v6 <= v15 || v6[1] <= *((_DWORD *)v11 + 12) )
        {
          v43 = 0;
        }
      }
    }
    if ( _bittest64((const signed __int64 *)v11, 0x35u) )
    {
      if ( *v12 == *((_DWORD *)v11 + 40) )
      {
        v16 = v41;
        if ( *((_DWORD *)v11 + 39) == *((_DWORD *)v11 + 41) )
        {
          v16 = 0;
        }
        v41 = v16;
      }
    }
    else
    {
      v2 = 0;
    }
LABEL_21:
    v8 = v42 + 1;
    v42 = v8;
    if ( v8 >= *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
    {
      cx = v45.cx;
      goto LABEL_23;
    }
  }
  v2 = 0;
  cx = 1;
LABEL_23:
  v4 = v43;
LABEL_24:
  if ( !(unsigned int)Feature_UpdateContentResOnAllPathsShrink__private_IsEnabledDeviceUsageNoInline() || !v44 || !v4 )
  {
    if ( !v2 )
    {
      if ( cx )
      {
        i = v40;
        goto LABEL_63;
      }
      return 0LL;
    }
    v20 = 0;
    v21 = 0x3FFFFFFF00000001LL;
    if ( *(_WORD *)(*((_QWORD *)this + 8) + 20LL) )
    {
      i = v40;
      while ( 1 )
      {
        v22 = (int *)CCD_TOPOLOGY::GetPathDescriptor(this, v20);
        if ( v22[46] == v40 )
        {
          v23 = v22[40];
          if ( v41 )
          {
            v24 = v22[41];
            v25 = v23 * v24;
            v26 = v22[38] * (__int64)v22[39] - v25;
            v27 = v25 - v22[38] * (__int64)v22[39];
            if ( v27 < 0 )
            {
              v27 = v26;
            }
            if ( v27 < v21 )
            {
              v9 = v23;
              cy = v24;
              v21 = v27;
            }
          }
          else if ( *((_QWORD *)v22 + 19) == *((_QWORD *)v22 + 20) )
          {
            v9 = v22[40];
            cy = v22[41];
            goto LABEL_46;
          }
        }
        if ( ++v20 >= *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
        {
          goto LABEL_46;
        }
      }
    }
    goto LABEL_82;
  }
  v17 = 0;
  for ( i = v40; v17 < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL); ++v17 )
  {
    v19 = CCD_TOPOLOGY::GetPathDescriptor(this, v17);
    if ( *((_DWORD *)v19 + 46) == v40 )
    {
      *((_DWORD *)v19 + 65) |= 0x1000u;
    }
  }
LABEL_63:
  v34 = *((_QWORD *)this + 8);
  v35 = 0;
  v43 = 0;
  v44 = 0;
  if ( !*(_WORD *)(v34 + 20) )
  {
    goto LABEL_82;
  }
  while ( 2 )
  {
    v36 = CCD_TOPOLOGY::GetPathDescriptor(this, v35);
    v37 = v36;
    if ( *((_DWORD *)v36 + 46) != i )
    {
      goto LABEL_73;
    }
    v45 = 0LL;
    CCD_TOPOLOGY::_QueryDesktopSurfaceRegionWithRotation(v36, 1, &v45);
    IsVirtualizationDisabledForTarget = DxgkIsVirtualizationDisabledForTarget(
                                          *(struct _LUID *)((char *)v37 + 16),
                                          *((_DWORD *)v37 + 7),
                                          (bool *)&v43,
                                          (bool *)&v44,
                                          0LL,
                                          0LL,
                                          0LL,
                                          0LL);
    v39 = IsVirtualizationDisabledForTarget;
    if ( IsVirtualizationDisabledForTarget < 0 )
    {
      WdLogSingleEntry1(2LL, IsVirtualizationDisabledForTarget);
      result = v39;
      WdLogGlobalForLineNumber = 4566;
      return result;
    }
    if ( v43 && !v44 )
    {
      goto LABEL_77;
    }
    if ( !IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)v37 + 22)) )
    {
      if ( v45.cx < v9 )
      {
        v9 = v45.cx;
        *((_DWORD *)v37 + 65) |= 0x4000u;
      }
      if ( v45.cy < cy )
      {
        cy = v45.cy;
        *((_DWORD *)v37 + 65) |= 0x4000u;
      }
LABEL_73:
      if ( ++v35 >= *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
      {
        goto LABEL_46;
      }
      continue;
    }
    break;
  }
  if ( (*(_DWORD *)v37 & 0x20000) != 0 )
  {
    v9 = *((_DWORD *)v37 + 38);
    cy = *((_DWORD *)v37 + 39);
    goto LABEL_46;
  }
LABEL_77:
  v9 = v45.cx;
  cy = v45.cy;
LABEL_46:
  if ( !v9 || !cy || v9 == 0x7FFFFFFF || cy == 0x7FFFFFFF )
  {
LABEL_82:
    WdLogSingleEntry3(2LL, *((_QWORD *)this + 8), v9, cy);
    WdLogGlobalForLineNumber = 4621;
    return 3221225473LL;
  }
  v28 = 0;
  if ( !*(_WORD *)(*((_QWORD *)this + 8) + 20LL) )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v29 = CCD_TOPOLOGY::GetPathDescriptor(this, v28);
    v30 = v29;
    if ( *((_DWORD *)v29 + 46) != i )
    {
      goto LABEL_58;
    }
    v31 = *(_QWORD *)v29;
    if ( (*(_QWORD *)v29 & 0x20000) != 0 && *((_DWORD *)v29 + 38) == v9 && *((_DWORD *)v29 + 39) == cy )
    {
      goto LABEL_58;
    }
    if ( (*((_DWORD *)v29 + 2) & 0x20000LL) != 0 )
    {
      break;
    }
    v32 = *((_QWORD *)v29 + 31);
    *((_DWORD *)v30 + 38) = v9;
    *((_DWORD *)v30 + 39) = cy;
    *(_QWORD *)v30 = v31 & 0xFFFFFFFFFF7DFFFFuLL | 0x20000;
    if ( v32 )
    {
      *(_DWORD *)(v32 + 172) = v9;
      *(_DWORD *)(*((_QWORD *)v30 + 31) + 176LL) = cy;
    }
LABEL_58:
    if ( ++v28 >= *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
    {
      return 0LL;
    }
  }
  if ( (*(_QWORD *)v29 & 0x20000LL) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4650;
  }
  *((_DWORD *)v30 + 65) |= 0x80000000;
  WdLogSingleEntry3(2LL, *((_QWORD *)this + 8), v9, cy);
  WdLogGlobalForLineNumber = 4653;
  return 3221225473LL;
}
