/*
 * XREFs of ?MakeCloneGroupDWMClipBoxValid@CCD_TOPOLOGY@@QEAAJI@Z
 * Callers:
 *     ?EnsureContentRegionAndDWMClipBoxAreValid@CCD_TOPOLOGY@@QEAAJXZ
 * Callees:
 *     ?CalculateScaling@@YA_NW4DISPLAYCONFIG_SCALING@@PEBU_D3DKMDT_2DREGION@@1PEAU_RECTL@@@Z
 *     ?ConvertDmmToDisplayConfigScaling@@YA?AW4DISPLAYCONFIG_SCALING@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION_PART@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     DxgkGetAdapterDefaultScaling
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CCD_TOPOLOGY::MakeCloneGroupDWMClipBoxValid(CCD_TOPOLOGY *this, unsigned int a2)
{
  CCD_TOPOLOGY *v2; // rbx
  unsigned int v3; // r13d
  int v4; // esi
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v9; // rdi
  struct _D3DKMDT_2DREGION v10; // rbx
  signed int v11; // r9d
  unsigned int v12; // ebp
  unsigned int v13; // r15d
  int v14; // eax
  _QWORD *v15; // rax
  unsigned __int8 v16; // cf
  signed __int64 v17; // rax
  unsigned int *v18; // r12
  unsigned int *v19; // r14
  int v20; // eax
  UINT cy; // esi
  UINT v22; // esi
  unsigned int v23; // ebx
  int v24; // ecx
  __int64 result; // rax
  int v26; // eax
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v27; // r9d
  int v28; // eax
  __int64 v29; // rbx
  enum DISPLAYCONFIG_SCALING v30; // eax
  bool v31; // al
  UINT v32; // ecx
  unsigned int v33; // eax
  __int64 v34; // [rsp+20h] [rbp-78h]
  struct _D3DKMDT_2DREGION v35; // [rsp+50h] [rbp-48h] BYREF
  int v37; // [rsp+B0h] [rbp+18h]
  struct _D3DKMDT_2DREGION v38; // [rsp+B8h] [rbp+20h] BYREF

  v2 = this;
  v3 = 0;
  v4 = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor(this, a2) + 46);
  v37 = v4;
  while ( 1 )
  {
    if ( v3 >= *(unsigned __int16 *)(*((_QWORD *)v2 + 8) + 20LL) )
    {
      return 0LL;
    }
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(v2, v3);
    v9 = PathDescriptor;
    if ( *((_DWORD *)PathDescriptor + 46) == v4 )
    {
      break;
    }
LABEL_33:
    v2 = this;
    ++v3;
  }
  if ( !*((_BYTE *)PathDescriptor + 129) )
  {
    if ( (*(_DWORD *)PathDescriptor & 0x100LL) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4049;
    }
    *((_DWORD *)v9 + 65) |= 1u;
    goto LABEL_25;
  }
  v10 = (struct _D3DKMDT_2DREGION)*((_QWORD *)PathDescriptor + 12);
  v11 = *((_DWORD *)PathDescriptor + 33);
  v35 = v10;
  v38 = 0LL;
  if ( v11 >= 5 )
  {
    if ( v11 > 16 )
    {
      goto LABEL_7;
    }
    D3DKMDT_VPPR_GET_OFFSET_ROTATION(v11);
    v28 = D3DKMDT_VPPR_GET_CONTENT_ROTATION_PART(v27);
    v7 = 4LL;
    v6 = (unsigned int)(((int)v8 + v28 - 2) >> 31);
    LODWORD(v6) = ((int)v8 + v28 - 2) % 4;
    v11 = v6 + 1;
  }
  if ( ((v11 - 2) & 0xFFFFFFFD) == 0 )
  {
    v12 = *((_DWORD *)v9 + 39);
    v13 = *((_DWORD *)v9 + 38);
    goto LABEL_8;
  }
LABEL_7:
  v12 = *((_DWORD *)v9 + 38);
  v13 = *((_DWORD *)v9 + 39);
LABEL_8:
  v14 = *(_DWORD *)v9;
  v38 = (struct _D3DKMDT_2DREGION)__PAIR64__(v13, v12);
  if ( (*(_QWORD *)&v14 & 0x800000LL) == 0 )
  {
    goto LABEL_9;
  }
  v7 = *((unsigned int *)v9 + 43);
  if ( (int)v7 >= 0 )
  {
    v26 = *((_DWORD *)v9 + 42);
    if ( v26 >= 0 )
    {
      v8 = *((unsigned int *)v9 + 44);
      if ( (int)v8 > v26 )
      {
        v6 = *((unsigned int *)v9 + 45);
        if ( (int)v6 > (int)v7 && (int)v8 <= (int)v10.cx && (int)v6 <= (int)v10.cy )
        {
          goto LABEL_33;
        }
      }
    }
  }
  if ( (*((_DWORD *)v9 + 2) & 0x800000) == 0 )
  {
LABEL_9:
    v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, v6, v8);
    v15[3] = v3;
    v15[4] = *((unsigned int *)v9 + 6);
    v15[5] = *((unsigned int *)v9 + 7);
    v16 = _bittest64((const signed __int64 *)v9, 0x2Au);
    WdLogGlobalForLineNumber = 3996;
    if ( !v16 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3998;
    }
    v17 = *(_QWORD *)v9;
    if ( *((_DWORD *)v9 + 34) == 1 )
    {
      v18 = (unsigned int *)((char *)v9 + 140);
      if ( (v17 & 0x10000) != 0 )
      {
        if ( *v18 == 5 )
        {
          DxgkGetAdapterDefaultScaling((struct _LUID *)v9 + 2, (int *)v9 + 35);
          *((_DWORD *)v9 + 65) |= 0x200u;
        }
      }
      else
      {
        DxgkGetAdapterDefaultScaling((struct _LUID *)v9 + 2, (int *)v9 + 35);
        *(_QWORD *)v9 |= 0x10000uLL;
        *((_DWORD *)v9 + 65) |= 0x80u;
      }
      v19 = (unsigned int *)((char *)v9 + 168);
      v20 = ConvertDmmToDisplayConfigScaling(*v18);
      cy = v35.cy;
      switch ( v20 )
      {
        case 1:
          if ( v10.cx != v12 || v35.cy != v13 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 85;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"*pSurfaceSize == *pContentSize",
              85LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          break;
        case 2:
          if ( v10.cx >= v12 && v35.cy >= v13 )
          {
            v23 = (v10.cx - v12) >> 1;
            v22 = (v35.cy - v13) >> 1;
            *((_DWORD *)v9 + 44) = v23 + v12;
            *((_DWORD *)v9 + 45) = v22 + v13;
            goto LABEL_29;
          }
          goto LABEL_62;
        case 3:
          break;
        case 4:
LABEL_62:
          v32 = v12 * v35.cy;
          if ( v12 * v35.cy < v13 * v10.cx )
          {
            *((_DWORD *)v9 + 45) = v35.cy;
            v23 = (v10.cx - v32 / v13) >> 1;
            *((_DWORD *)v9 + 44) = v23 + v32 / v13;
            v22 = 0;
            goto LABEL_29;
          }
          v33 = v13 * v10.cx / v12;
          v22 = (v35.cy - v33) >> 1;
          *((_DWORD *)v9 + 45) = v22 + v33;
          goto LABEL_28;
        default:
          if ( v20 != 5 )
          {
            v29 = v20;
            WdLogSingleEntry1(1LL, v20);
            WdLogGlobalForLineNumber = 146;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"Unknown scaling type 0x%lx",
              v29,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          WdLogSingleEntry1(1LL, (int)*v18);
          v34 = (int)*v18;
          WdLogGlobalForLineNumber = 4036;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Failed to set clipbox with scaling intent 0x%lx, going to force ",
            v34,
            0LL,
            0LL,
            0LL,
            0LL);
          DxgkGetAdapterDefaultScaling((struct _LUID *)v9 + 2, (int *)v9 + 35);
          v30 = (unsigned int)ConvertDmmToDisplayConfigScaling(*v18);
          v31 = CalculateScaling(v30, &v35, &v38, (struct _RECTL *)((char *)v9 + 168));
          *((_DWORD *)v9 + 65) |= 0x40u;
          if ( !v31 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 4042;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bRet", 4042LL, 0LL, 0LL, 0LL, 0LL);
          }
          goto LABEL_30;
      }
      *((_DWORD *)v9 + 45) = cy;
      v22 = 0;
LABEL_28:
      *((_DWORD *)v9 + 44) = v10.cx;
      v23 = 0;
LABEL_29:
      *v19 = v23;
      *((_DWORD *)v9 + 43) = v22;
LABEL_30:
      v4 = v37;
      goto LABEL_31;
    }
    if ( (v17 & 0x100) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4002;
    }
    *((_DWORD *)v9 + 65) |= 1u;
LABEL_25:
    v19 = (unsigned int *)((char *)v9 + 168);
    *((_DWORD *)v9 + 44) = *((_DWORD *)v9 + 24);
    *((_DWORD *)v9 + 45) = *((_DWORD *)v9 + 25);
    *((_DWORD *)v9 + 42) = 0;
    *((_DWORD *)v9 + 43) = 0;
LABEL_31:
    *(_QWORD *)v9 |= 0x800000uLL;
    v24 = *((_DWORD *)v9 + 43);
    if ( v24 < 0 || (*v19 & 0x80000000) != 0 || *((_DWORD *)v9 + 44) <= (signed int)*v19 || *((_DWORD *)v9 + 45) <= v24 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4062;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pPathDescriptor->DwmClipBox.top >= 0) && (pPathDescriptor->DwmClipBox.left >= 0) && (pPathDescriptor->DwmClipBo"
         "x.right > pPathDescriptor->DwmClipBox.left) && (pPathDescriptor->DwmClipBox.bottom > pPathDescriptor->DwmClipBox.top)",
        4062LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    goto LABEL_33;
  }
  WdLogSingleEntry3(2LL, v3, *((unsigned int *)v9 + 6), *((unsigned int *)v9 + 7));
  result = 3221225485LL;
  WdLogGlobalForLineNumber = 3985;
  return result;
}
