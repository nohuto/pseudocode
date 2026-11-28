/*
 * XREFs of ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x1800C8CA8
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1800C8610 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ @ 0x1800CA5A0 (-_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ.c)
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x1803F86F4 (-_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z.c)
 */

void __fastcall COperationStatusTileProgressTimer::_UpdateTimerState(
        COperationStatusTileProgressTimer *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        double a8)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v13; // r14
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  bool v16; // di
  char v17; // r15
  bool v18; // r12
  double v19; // xmm0_8
  unsigned int v20; // eax
  double v21; // xmm2_8
  double v22; // xmm1_8
  unsigned int v23; // ecx
  unsigned __int64 v24; // rbp
  double v25; // xmm1_8
  double v26; // xmm2_8
  double v27; // xmm1_8
  double v28; // xmm0_8
  unsigned int v29; // eax
  double v30; // xmm2_8
  bool v31; // cf
  unsigned __int64 v32; // rcx
  double v33; // xmm0_8
  double v34; // xmm1_8
  __int64 v35; // rax
  bool v36; // zf
  __int64 v37; // rax
  char v38; // al

  TickCount64 = GetTickCount64();
  v13 = TickCount64;
  if ( *((_QWORD *)this + 6) >= TickCount64 )
    goto LABEL_31;
  v14 = TickCount64 - *((_QWORD *)this + 6);
  if ( *((_BYTE *)this + 155) )
  {
    if ( !*((_BYTE *)this + 156) )
      *((_QWORD *)this + 18) += v14;
    *((_QWORD *)this + 6) = TickCount64;
    goto LABEL_31;
  }
  if ( !a2 || a2 > a3 || !a3 || !a4 && !a6 )
  {
LABEL_31:
    v38 = 1;
    goto LABEL_32;
  }
  v15 = *((_QWORD *)this + 7);
  v16 = 1;
  v17 = 1;
  v18 = a2 == v15 && v14 > 0x1388;
  *((_BYTE *)this + 154) = a2 < v15;
  if ( a2 < v15 )
  {
    COperationStatusTileProgressTimer::_AlertTimer(this, 0LL);
    *((_QWORD *)this + 7) = a2;
    *((_QWORD *)this + 6) = v13;
  }
  else if ( *((_DWORD *)this + 2) && (a2 > v15 || v18) )
  {
    v19 = *((double *)this + 9);
    v20 = *((_DWORD *)this + 21);
    v21 = *((double *)this + 11);
    v22 = (a8 - *((double *)this + 8)) * v19 + *((double *)this + 8);
    v23 = ++*((_DWORD *)this + 20);
    if ( v23 < v20 )
      v19 = v19 + v21;
    *((double *)this + 9) = v19;
    v16 = v23 < v20;
    *((double *)this + 8) = v22;
    if ( v22 > 0.0 && v23 >= v20 )
    {
      COperationStatusTileProgressTimer::_UpdateSustainedState(this);
      v24 = a3 - a2;
      if ( ((1000 * v24) & 0x8000000000000000uLL) != 0LL )
        v25 = (double)(int)((1000 * v24) >> 1) + (double)(int)((1000 * v24) >> 1);
      else
        v25 = (double)(1000 * (int)v24);
      v26 = *((double *)this + 12);
      v27 = v25 / *((double *)this + 8);
      if ( v26 > 0.0 )
      {
        v28 = *((double *)this + 14);
        v29 = *((_DWORD *)this + 31);
        v27 = (v27 - v26) * v28 + v26;
        v30 = *((double *)this + 16);
        v31 = ++*((_DWORD *)this + 30) < v29;
        if ( *((_DWORD *)this + 30) < v29 )
          v28 = v28 + v30;
        *((double *)this + 14) = v28;
        v17 = v31;
      }
      v32 = 0LL;
      v33 = fmax(v27, 1.0);
      v34 = v27 + 0.5;
      *((double *)this + 12) = fmin(v33, 86400001.0);
      if ( v34 >= 9.223372036854776e18 )
      {
        v34 = v34 - 9.223372036854776e18;
        if ( v34 < 9.223372036854776e18 )
          v32 = 0x8000000000000000uLL;
      }
      v35 = (unsigned int)(int)v34;
      v36 = v32 + v35 == 0;
      v37 = v32 + v35;
      *((_QWORD *)this + 13) = v37;
      if ( !v36 && !*((_QWORD *)this + 17) )
        *((_QWORD *)this + 17) = v37;
    }
  }
  if ( a2 > *((_QWORD *)this + 7) || v18 )
  {
    ++*((_DWORD *)this + 2);
    *((_QWORD *)this + 7) = a2;
    *((_QWORD *)this + 6) = v13;
    if ( v16 || v17 )
      goto LABEL_31;
    ++*((_DWORD *)this + 3);
  }
  else if ( v16 || v17 )
  {
    goto LABEL_31;
  }
  v38 = 0;
LABEL_32:
  v36 = *((_BYTE *)this + 153) == 0;
  *((_BYTE *)this + 152) = v38;
  if ( v36 && !v38 )
    *((_BYTE *)this + 153) = 1;
}
