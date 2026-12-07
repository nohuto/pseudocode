/*
 * XREFs of ?AdjustSlateVirtualMonitorsPosition@CCD_TOPOLOGY@@AEAAJPEAUtagRECT@@AEAIAEAJ@Z
 * Callers:
 *     ?AdjustDesktopLayout@CCD_TOPOLOGY@@QEAAJ_N@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_QueryDesktopSurfaceRegionWithRotation@CCD_TOPOLOGY@@CAXAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@_NPEAU_D3DKMDT_2DREGION@@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsPrimaryClonePathByModality@CCD_TOPOLOGY@@QEBA_NI@Z
 *     ?IsVirtualSlate@CCD_TOPOLOGY@@AEAA_NPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCD_TOPOLOGY::AdjustSlateVirtualMonitorsPosition(
        CCD_TOPOLOGY *this,
        struct tagRECT *a2,
        unsigned int *a3,
        int *a4)
{
  signed int cy; // r14d
  LONG v5; // r12d
  unsigned int v6; // edi
  LONG v7; // r13d
  LONG cx; // ebp
  unsigned int v9; // esi
  CCD_TOPOLOGY *v11; // r11
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  const struct _LUID *PathDescriptor; // rbx
  CCD_TOPOLOGY *v15; // rcx
  LONG bottom; // edx
  LONG right; // r8d
  LONG top; // r8d
  LONG left; // r8d
  LONG v20; // eax
  char *v21; // rdi
  unsigned int v22; // r15d
  struct tagRECT *v23; // rbx
  __int64 v24; // rax
  unsigned __int16 v25; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v26; // rsi
  CCD_TOPOLOGY *v27; // rcx
  __int64 v28; // rax
  struct tagRECT v29; // xmm0
  __int64 v30; // rax
  void *v31; // rbx
  unsigned int *v32; // r8
  unsigned int v33; // ecx
  struct tagRECT *v34; // rdx
  __int64 v35; // rax
  SIZE_T v37; // rax
  char *v38; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v39; // rax
  const struct _LUID *v40; // rsi
  __int64 v41; // rcx
  unsigned __int16 v42; // dx
  CCD_TOPOLOGY *v43; // rcx
  __int64 v44; // rax
  unsigned __int16 v45; // cx
  unsigned int v46; // edx
  CCD_TOPOLOGY *v47; // rcx
  __int64 v48; // r8
  UINT v49; // eax
  LONG v50; // r10d
  __int64 v51; // rdx
  LONG v52; // r10d
  __int64 v53; // rcx
  LONG v54; // r9d
  __int64 v55; // rdx
  LONG v56; // r10d
  __int64 v57; // rcx
  unsigned int v58; // [rsp+20h] [rbp-E8h]
  signed int v59; // [rsp+24h] [rbp-E4h]
  LONG v60; // [rsp+28h] [rbp-E0h]
  LONG v61; // [rsp+2Ch] [rbp-DCh]
  LONG v62; // [rsp+30h] [rbp-D8h]
  struct _D3DKMDT_2DREGION v64; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v65; // [rsp+48h] [rbp-C0h]
  unsigned int *v66; // [rsp+50h] [rbp-B8h]
  void *v67; // [rsp+58h] [rbp-B0h]
  struct tagRECT *v68; // [rsp+60h] [rbp-A8h]
  int *v69; // [rsp+68h] [rbp-A0h]
  char v70; // [rsp+70h] [rbp-98h] BYREF

  cy = 0x80000000;
  v69 = a4;
  v5 = 0x7FFFFFFF;
  v62 = 0x80000000;
  v6 = 0;
  v60 = 0x7FFFFFFF;
  v7 = 0x7FFFFFFF;
  v61 = 0x7FFFFFFF;
  cx = 0x80000000;
  v59 = 0x80000000;
  v9 = 0;
  v66 = a3;
  v68 = a2;
  v11 = this;
  while ( 1 )
  {
    v12 = *((_QWORD *)v11 + 8);
    v13 = v12 ? *(_WORD *)(v12 + 20) : 0;
    if ( v6 >= v13 || v9 >= *a3 )
    {
      break;
    }
    PathDescriptor = (const struct _LUID *)CCD_TOPOLOGY::GetPathDescriptor(v11, v6);
    if ( (PathDescriptor->LowPart & 0x800LL) != 0
      && CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, v6)
      && !PathDescriptor[26].HighPart
      && !CCD_TOPOLOGY::IsVirtualSlate(v15, PathDescriptor) )
    {
      bottom = a2[v9].bottom;
      if ( bottom > cy )
      {
        right = v62;
        cy = a2[v9].bottom;
        if ( v62 < a2[v9].right )
        {
          right = a2[v9].right;
        }
        v62 = right;
      }
      if ( a2[v9].right > cx )
      {
        top = v60;
        cx = a2[v9].right;
        if ( v60 > a2[v9].top )
        {
          top = a2[v9].top;
        }
        v60 = top;
      }
      if ( a2[v9].top < v7 )
      {
        left = v61;
        v7 = a2[v9].top;
        if ( v61 > a2[v9].left )
        {
          left = a2[v9].left;
        }
        v61 = left;
      }
      if ( a2[v9].left < v5 )
      {
        v5 = a2[v9].left;
        v20 = v59;
        if ( v59 < bottom )
        {
          v20 = a2[v9].bottom;
        }
        v59 = v20;
      }
      ++v9;
    }
    v11 = this;
    ++v6;
    a3 = v66;
  }
  v21 = &v70;
  v67 = 0LL;
  if ( v12 && *(_WORD *)(v12 + 20) >= 4u )
  {
    v37 = 16 * (*(unsigned __int16 *)(v12 + 20) + 1LL);
    if ( !is_mul_ok(*(unsigned __int16 *)(v12 + 20) + 1LL, 0x10uLL) )
    {
      v37 = -1LL;
    }
    v38 = (char *)operator new[](v37, 0x4B677844u, POOL_FLAG_PAGED);
    v11 = this;
    v21 = v38;
    a3 = v66;
    v67 = v38;
  }
  v22 = 0;
  v58 = 0;
  if ( !*a3 )
  {
    v46 = 0;
    v47 = v11;
    while ( 1 )
    {
      v39 = CCD_TOPOLOGY::GetPathDescriptor(v47, v46);
      v11 = this;
      v40 = (const struct _LUID *)v39;
      v41 = *((_QWORD *)this + 8);
      v42 = v41 ? *(_WORD *)(v41 + 20) : 0;
      if ( v22 >= v42 )
      {
        break;
      }
      if ( CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, v22)
        && !v40[26].HighPart
        && CCD_TOPOLOGY::IsVirtualSlate(v43, v40) )
      {
        v11 = this;
        break;
      }
      v47 = this;
      v46 = ++v22;
    }
    v44 = *((_QWORD *)v11 + 8);
    if ( v44 )
    {
      v45 = *(_WORD *)(v44 + 20);
    }
    else
    {
      v45 = 0;
    }
    if ( v22 < v45 )
    {
      v58 = 1;
      v64 = 0LL;
      *v66 = 1;
      CCD_TOPOLOGY::_QueryDesktopSurfaceRegionWithRotation((const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)v40, 0, &v64);
      cy = v64.cy;
      cx = v64.cx;
      v7 = 0;
      v5 = 0;
      *(_QWORD *)v21 = 0LL;
      *((_DWORD *)v21 + 3) = cy;
      v61 = 0;
      *((_DWORD *)v21 + 2) = cx;
      v62 = cx;
      v60 = 0;
      v59 = cy;
    }
  }
  v65 = 0;
  v23 = v68;
  while ( 1 )
  {
    v24 = *((_QWORD *)v11 + 8);
    v25 = v24 ? *(_WORD *)(v24 + 20) : 0;
    if ( v22 >= v25 )
    {
      break;
    }
    v26 = CCD_TOPOLOGY::GetPathDescriptor(v11, v22);
    if ( CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, v22) && !*((_DWORD *)v26 + 53) )
    {
      if ( CCD_TOPOLOGY::IsVirtualSlate(v27, (const struct _LUID *)v26) )
      {
        v64 = 0LL;
        ++*v66;
        CCD_TOPOLOGY::_QueryDesktopSurfaceRegionWithRotation(v26, 0, &v64);
        v48 = v64.cy;
        v49 = v64.cx;
        if ( (__int64)(v7 - (unsigned __int64)v64.cy) < -32000 )
        {
          if ( (__int64)(v5 - (unsigned __int64)v64.cx) < -32000 )
          {
            if ( (__int64)(cy + (unsigned __int64)v64.cy) > 32000 )
            {
              if ( v64.cx + (__int64)cx > 32000 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 5230;
              }
              else
              {
                v56 = cx;
                v57 = 2LL * v58;
                *(_DWORD *)&v21[8 * v57] = cx;
                cx += v49;
                *(_DWORD *)&v21[8 * v57 + 8] = cx;
                if ( v48 + v60 > cy )
                {
                  if ( cy - v48 < -32000 )
                  {
                    cy = v48 - 32000;
                    *(_DWORD *)&v21[16 * v58 + 4] = -32000;
                    *(_DWORD *)&v21[16 * v58 + 12] = v48 - 32000;
                    v7 = -32000;
                    v62 = cx;
                  }
                  else
                  {
                    *(_DWORD *)&v21[16 * v58 + 12] = cy;
                    *(_DWORD *)&v21[16 * v58 + 4] = cy - v48;
                    if ( cy - (int)v48 < v7 )
                    {
                      v7 = cy - v48;
                      v61 = v56;
                    }
                  }
                }
                else
                {
                  *(_DWORD *)&v21[16 * v58 + 4] = v60;
                  *(_DWORD *)&v21[16 * v58 + 12] = v48 + v60;
                }
              }
            }
            else
            {
              v54 = cy;
              v55 = 2LL * v58;
              *(_DWORD *)&v21[8 * v55 + 4] = cy;
              cy += v48;
              *(_DWORD *)&v21[8 * v55 + 12] = cy;
              if ( (__int64)(v62 - (unsigned __int64)v49) < v5 )
              {
                if ( v49 + (__int64)v5 > 32000 )
                {
                  *(_DWORD *)&v21[16 * v58 + 8] = 32000;
                  v5 = 32000 - v49;
                  v59 = cy;
                  *(_DWORD *)&v21[16 * v58] = 32000 - v49;
                  cx = 32000;
                }
                else
                {
                  *(_DWORD *)&v21[16 * v58] = v5;
                  *(_DWORD *)&v21[16 * v58 + 8] = v49 + v5;
                  if ( (int)(v49 + v5) > cx )
                  {
                    cx = v49 + v5;
                    v60 = v54;
                  }
                }
              }
              else
              {
                *(_DWORD *)&v21[16 * v58 + 8] = v62;
                *(_DWORD *)&v21[16 * v58] = v62 - v49;
              }
            }
          }
          else
          {
            v52 = v5;
            v53 = 2LL * v58;
            *(_DWORD *)&v21[8 * v53 + 8] = v5;
            v5 -= v49;
            *(_DWORD *)&v21[8 * v53] = v5;
            if ( v59 - v48 < v7 )
            {
              if ( v48 + v7 > 32000 )
              {
                *(_DWORD *)&v21[16 * v58 + 12] = 32000;
                v7 = 32000 - v48;
                v61 = v5;
                *(_DWORD *)&v21[16 * v58 + 4] = 32000 - v48;
                cy = 32000;
              }
              else
              {
                *(_DWORD *)&v21[16 * v58 + 4] = v7;
                *(_DWORD *)&v21[16 * v58 + 12] = v48 + v7;
                if ( (int)v48 + v7 > cy )
                {
                  cy = v48 + v7;
                  v62 = v52;
                }
              }
            }
            else
            {
              *(_DWORD *)&v21[16 * v58 + 12] = v59;
              *(_DWORD *)&v21[16 * v58 + 4] = v59 - v48;
            }
          }
        }
        else
        {
          v50 = v7;
          v51 = 2LL * v58;
          *(_DWORD *)&v21[8 * v51 + 12] = v7;
          v7 -= v48;
          *(_DWORD *)&v21[8 * v51 + 4] = v7;
          if ( v49 + (__int64)v61 > cx )
          {
            if ( (__int64)(cx - (unsigned __int64)v49) < -32000 )
            {
              cx = v49 - 32000;
              *(_DWORD *)&v21[16 * v58] = -32000;
              *(_DWORD *)&v21[16 * v58 + 8] = v49 - 32000;
              v5 = -32000;
              v60 = v7;
            }
            else
            {
              *(_DWORD *)&v21[16 * v58 + 8] = cx;
              *(_DWORD *)&v21[16 * v58] = cx - v49;
              if ( (int)(cx - v49) < v5 )
              {
                v5 = cx - v49;
                v59 = v50;
              }
            }
          }
          else
          {
            *(_DWORD *)&v21[16 * v58] = v61;
            *(_DWORD *)&v21[16 * v58 + 8] = v49 + v61;
          }
        }
        ++v58;
      }
      else
      {
        v28 = v65++;
        v29 = v23[v28];
        v30 = 2LL * v58++;
        *(struct tagRECT *)&v21[8 * v30] = v29;
      }
    }
    v11 = this;
    ++v22;
  }
  v31 = v67;
  if ( cx > *v69 )
  {
    *v69 = cx;
  }
  v32 = v66;
  v33 = 0;
  if ( *v66 )
  {
    v34 = v68;
    do
    {
      v35 = v33++;
      v34[v35] = *(struct tagRECT *)&v21[16 * v35];
    }
    while ( v33 < *v32 );
  }
  if ( v31 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v31);
  }
  return 0LL;
}
