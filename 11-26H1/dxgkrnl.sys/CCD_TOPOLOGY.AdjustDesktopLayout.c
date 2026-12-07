/*
 * XREFs of ?AdjustDesktopLayout@CCD_TOPOLOGY@@QEAAJ_N@Z
 * Callers:
 *     ?ConvertVidPnToPathsModality@CCD_BTL@@QEAAJPEAVDMMVIDPN@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_QueryDesktopSurfaceRegionWithRotation@CCD_TOPOLOGY@@CAXAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@_NPEAU_D3DKMDT_2DREGION@@@Z
 *     ?AdjustSlateVirtualMonitorsPosition@CCD_TOPOLOGY@@AEAAJPEAUtagRECT@@AEAIAEAJ@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsPrimaryClonePathByModality@CCD_TOPOLOGY@@QEBA_NI@Z
 *     ?IsVirtualSlate@CCD_TOPOLOGY@@AEAA_NPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_FixBufferOverrunInAdjustDesktopLayout__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CCD_TOPOLOGY::AdjustDesktopLayout(CCD_TOPOLOGY *this, __int64 a2)
{
  unsigned int v2; // esi
  unsigned int i; // edi
  __int64 v5; // rax
  unsigned __int16 v6; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rbx
  __int64 v8; // rcx
  unsigned int j; // edi
  __int64 v10; // rax
  __int64 v11; // rcx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v12; // rbx
  __int64 v13; // rsi
  unsigned int v14; // ecx
  __int64 v15; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v17; // r12
  struct tagRECT *v18; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v20; // rcx
  unsigned __int16 v21; // dx
  SIZE_T v22; // rax
  struct tagRECT *v23; // rax
  unsigned int v24; // edi
  unsigned int k; // r14d
  __int64 v26; // rax
  unsigned __int16 v27; // cx
  SIZE_T v29; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v30; // rsi
  CCD_TOPOLOGY *v31; // rcx
  int v32; // r11d
  UINT cx; // edx
  void *v34; // rbx
  int v35; // eax
  unsigned int v36; // edi
  unsigned int v37; // r12d
  unsigned int v38; // ebx
  __int64 v39; // rax
  unsigned __int16 v40; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v41; // rax
  __int64 v42; // rcx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v43; // r14
  int v44; // ecx
  int v45; // edx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rax
  __m128i v49; // xmm1
  struct _D3DKMDT_2DREGION v50; // xmm0_8
  struct _D3DKMDT_2DREGION v51; // rdi
  struct _D3DKMDT_2DREGION v52; // rsi
  _QWORD *v53; // rax
  __int64 cy; // rdi
  _QWORD *v55; // rax
  __int64 v56; // rcx
  char v57; // [rsp+50h] [rbp-69h]
  int v58; // [rsp+54h] [rbp-65h] BYREF
  unsigned int v59; // [rsp+58h] [rbp-61h] BYREF
  struct _D3DKMDT_2DREGION v60; // [rsp+60h] [rbp-59h] BYREF
  struct _D3DKMDT_2DREGION v61; // [rsp+68h] [rbp-51h] BYREF
  void *v62; // [rsp+70h] [rbp-49h]
  _BYTE v63[20]; // [rsp+80h] [rbp-39h] BYREF
  __int128 v64; // [rsp+94h] [rbp-25h]
  _BYTE v65[28]; // [rsp+A4h] [rbp-15h] BYREF

  v2 = 0;
  v57 = a2;
  v58 = 0;
  for ( i = 0; ; ++i )
  {
    v5 = *((_QWORD *)this + 8);
    v6 = v5 ? *(_WORD *)(v5 + 20) : 0;
    if ( i >= v6 )
    {
      break;
    }
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, i);
    if ( (*(_DWORD *)PathDescriptor & 0x800LL) != 0 && CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, i) )
    {
      if ( (unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(*((_DWORD *)PathDescriptor + 33)) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5280;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMDT_VPPR_GET_OFFSET_ROTATION(pPathDescriptor->Rotation) == D3DKMDT_VPPR_IDENTITY",
          5280LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v60 = 0LL;
      CCD_TOPOLOGY::_QueryDesktopSurfaceRegionWithRotation(PathDescriptor, 0, &v60);
      v8 = *((_QWORD *)PathDescriptor + 31);
      if ( v8 )
      {
        *(_QWORD *)(v8 + 76) = *((_QWORD *)PathDescriptor + 18);
        *(_DWORD *)(*((_QWORD *)PathDescriptor + 31) + 72LL) |= 0x20u;
      }
      a2 = v60.cx + *((_DWORD *)PathDescriptor + 36);
      if ( (int)a2 > v58 )
      {
        v58 = v60.cx + *((_DWORD *)PathDescriptor + 36);
      }
    }
  }
  for ( j = 0; ; ++j )
  {
    v10 = *((_QWORD *)this + 8);
    v11 = v10 ? *(unsigned __int16 *)(v10 + 20) : 0LL;
    if ( j >= (unsigned __int16)v11 )
    {
      break;
    }
    v12 = CCD_TOPOLOGY::GetPathDescriptor(this, j);
    v13 = *(_QWORD *)v12;
    if ( (*(_QWORD *)v12 & 0x800LL) != 0 || !CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, j) )
    {
      v2 = 0;
    }
    else
    {
      *((_DWORD *)v12 + 36) = v58;
      v14 = *((_DWORD *)v12 + 33);
      *((_DWORD *)v12 + 37) = 0;
      *(_QWORD *)v12 = v13 | 0x800;
      if ( (unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(v14) == 1 )
      {
        v2 = 0;
      }
      else
      {
        WdLogSingleEntry0(1LL);
        v2 = 0;
        WdLogGlobalForLineNumber = 5325;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMDT_VPPR_GET_OFFSET_ROTATION(pPathDescriptor->Rotation) == D3DKMDT_VPPR_IDENTITY",
          5325LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v60 = 0LL;
      CCD_TOPOLOGY::_QueryDesktopSurfaceRegionWithRotation(v12, 0, &v60);
      v15 = *((_QWORD *)v12 + 31);
      if ( v15 )
      {
        *(_DWORD *)(v15 + 76) = v58;
        *(_DWORD *)(*((_QWORD *)v12 + 31) + 80LL) = 0;
        *(_DWORD *)(*((_QWORD *)v12 + 31) + 72LL) |= 0x20u;
      }
      v58 += v60.cx;
    }
  }
  Current = DXGPROCESS::GetCurrent(v11, a2);
  if ( !Current )
  {
    return 0LL;
  }
  v17 = *((_QWORD *)Current + 11);
  if ( !v17 )
  {
    return 0LL;
  }
  v59 = 0;
  memset(v65, 0, sizeof(v65));
  memset(v63, 0, sizeof(v63));
  v18 = (struct tagRECT *)v63;
  v62 = 0LL;
  v64 = 0LL;
  IsEnabledDeviceUsageNoInline = Feature_FixBufferOverrunInAdjustDesktopLayout__private_IsEnabledDeviceUsageNoInline();
  v20 = *((_QWORD *)this + 8);
  if ( v20 )
  {
    v21 = *(_WORD *)(v20 + 20);
    if ( !IsEnabledDeviceUsageNoInline )
    {
      if ( v21 <= 4u )
      {
        goto LABEL_39;
      }
      v29 = 16LL * *(unsigned __int16 *)(v20 + 20);
      if ( !is_mul_ok(*(unsigned __int16 *)(v20 + 20), 0x10uLL) )
      {
        v29 = -1LL;
      }
      v23 = (struct tagRECT *)operator new[](v29, 0x4B677844u, POOL_FLAG_PAGED);
      v18 = v23;
      if ( v23 )
      {
        goto LABEL_38;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 5380;
      return 3221225495LL;
    }
    if ( v21 >= 4u )
    {
      v22 = 16 * (v21 + 1LL);
      if ( !is_mul_ok(v21 + 1LL, 0x10uLL) )
      {
        v22 = -1LL;
      }
      v23 = (struct tagRECT *)operator new[](v22, 0x4B677844u, POOL_FLAG_PAGED);
      v18 = v23;
      if ( v23 )
      {
LABEL_38:
        v62 = v23;
        goto LABEL_39;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 5367;
      return 3221225495LL;
    }
  }
LABEL_39:
  v24 = -1;
  for ( k = 0; ; ++k )
  {
    v26 = *((_QWORD *)this + 8);
    v27 = v26 ? *(_WORD *)(v26 + 20) : 0;
    if ( k >= v27 )
    {
      break;
    }
    v30 = CCD_TOPOLOGY::GetPathDescriptor(this, k);
    if ( CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, k)
      && !*((_DWORD *)v30 + 53)
      && (v57 || !CCD_TOPOLOGY::IsVirtualSlate(v31, (const struct _LUID *)v30)) )
    {
      if ( (unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(*((_DWORD *)v30 + 33)) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5411;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMDT_VPPR_GET_OFFSET_ROTATION(pPathDescriptor->Rotation) == D3DKMDT_VPPR_IDENTITY",
          5411LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v61 = 0LL;
      CCD_TOPOLOGY::_QueryDesktopSurfaceRegionWithRotation(v30, 0, &v61);
      cx = v61.cx;
      v18[v59].left = *((_DWORD *)v30 + 36);
      v18[v59].top = *((_DWORD *)v30 + 37);
      v18[v59].right = *((_DWORD *)v30 + 36) + cx;
      v18[v59].bottom = *((_DWORD *)v30 + 37) + v61.cy;
      if ( v24 == -1 && *((_DWORD *)v30 + 36) == v32 && *((_DWORD *)v30 + 37) == v32 )
      {
        v24 = v59;
      }
      ++v59;
    }
    v2 = 0;
  }
  v34 = v62;
  if ( v24 == -1 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 5435;
    v24 = 0;
  }
  if ( !(*(unsigned int (__fastcall **)(struct tagRECT *, _QWORD, _QWORD))(v17 + 336))(v18, v59, v24) )
  {
    WdLogSingleEntry1(2LL, *((_QWORD *)this + 8));
    WdLogGlobalForLineNumber = 5444;
    if ( v34 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v34);
    }
    return 3221225495LL;
  }
  v58 = 0;
  if ( v57 || (v35 = CCD_TOPOLOGY::AdjustSlateVirtualMonitorsPosition(this, v18, &v59, &v58), v36 = v35, v35 >= 0) )
  {
    v37 = 0;
    v38 = 0;
    while ( 1 )
    {
      v39 = *((_QWORD *)this + 8);
      v40 = v39 ? *(_WORD *)(v39 + 20) : 0;
      if ( v37 >= v40 )
      {
        break;
      }
      v41 = CCD_TOPOLOGY::GetPathDescriptor(this, v37);
      v43 = v41;
      if ( *((_DWORD *)v41 + 53) )
      {
        v44 = v58;
        v45 = *((_DWORD *)v41 + 24);
        *(_QWORD *)v41 |= 0x800uLL;
        *((_DWORD *)v41 + 36) = v44;
        *((_DWORD *)v41 + 39) = *((_DWORD *)v41 + 25);
        *((_DWORD *)v41 + 37) = 0;
        *((_DWORD *)v41 + 38) = v45;
        v58 += v45;
      }
      else
      {
        v46 = *((_QWORD *)this + 8);
        v47 = *(unsigned __int16 *)(v46 + 20);
        if ( (_WORD)v47 )
        {
          while ( 1 )
          {
            v42 = 296LL * v2;
            if ( *(_DWORD *)(v46 + v42 + 240) == *(_DWORD *)(v46 + 296LL * v37 + 240) )
            {
              break;
            }
            if ( ++v2 >= (unsigned int)v47 )
            {
              goto LABEL_83;
            }
          }
        }
        else
        {
LABEL_83:
          v2 = -559038737;
        }
        if ( v2 == v37 )
        {
          v48 = v38++;
          v49 = _mm_loadl_epi64((const __m128i *)&v18[v48]);
          v50 = (struct _D3DKMDT_2DREGION)_mm_sub_epi32(_mm_loadl_epi64((const __m128i *)&v18[v48].right), v49).m128i_u64[0];
          v61 = (struct _D3DKMDT_2DREGION)v49.m128i_i64[0];
          v51.cx = v49.m128i_i32[0];
          v60 = v50;
          v52 = v50;
        }
        else
        {
          v51 = (struct _D3DKMDT_2DREGION)*((_QWORD *)CCD_TOPOLOGY::GetPathDescriptor(this, v2) + 18);
          v61 = v51;
          v52 = (struct _D3DKMDT_2DREGION)*((_QWORD *)CCD_TOPOLOGY::GetPathDescriptor(this, v2) + 19);
          v60 = v52;
        }
        if ( *((_QWORD *)v43 + 19) != v52 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5526;
        }
        if ( *((_DWORD *)v43 + 36) != v51.cx )
        {
          v53 = (_QWORD *)WdLogNewEntry5_WdTrace(v42, v46, v47);
          v53[3] = v37;
          v53[4] = *((int *)v43 + 36);
          v42 = (int)v51.cx;
          v53[5] = (int)v51.cx;
          WdLogGlobalForLineNumber = 5534;
        }
        *((_DWORD *)v43 + 36) = v51.cx;
        cy = (int)v61.cy;
        if ( *((_DWORD *)v43 + 37) != v61.cy )
        {
          v55 = (_QWORD *)WdLogNewEntry5_WdTrace(v42, v46, v47);
          v55[3] = v37;
          v55[4] = *((int *)v43 + 37);
          v55[5] = cy;
          WdLogGlobalForLineNumber = 5543;
        }
        *(_QWORD *)v43 |= 0x800uLL;
        v56 = *((_QWORD *)v43 + 31);
        *((_DWORD *)v43 + 37) = cy;
        if ( v56 )
        {
          *(_QWORD *)(v56 + 76) = *((_QWORD *)v43 + 18);
          *(_DWORD *)(*((_QWORD *)v43 + 31) + 172LL) = v52.cx;
          *(_DWORD *)(*((_QWORD *)v43 + 31) + 176LL) = v60.cy;
          *(_DWORD *)(*((_QWORD *)v43 + 31) + 72LL) |= 0x180020u;
        }
        v2 = 0;
      }
      ++v37;
    }
    if ( v62 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v62);
    }
    return 0LL;
  }
  WdLogSingleEntry2(2LL, *((_QWORD *)this + 8), v35);
  WdLogGlobalForLineNumber = 5460;
  if ( v34 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v34);
  }
  return v36;
}
