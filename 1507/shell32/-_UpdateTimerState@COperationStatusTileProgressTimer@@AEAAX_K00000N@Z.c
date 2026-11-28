/*
 * XREFs of ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x180344604
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1803354E0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x180337B20 (-_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z.c)
 *     ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ @ 0x1803440FC (-_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ.c)
 *     ?s_GetGainFactor@COperationStatusTileProgressTimer@@CANNNIPEAIPEA_N@Z @ 0x180345394 (-s_GetGainFactor@COperationStatusTileProgressTimer@@CANNNIPEAIPEA_N@Z.c)
 */

void __fastcall COperationStatusTileProgressTimer::_UpdateTimerState(
        COperationStatusTileProgressTimer *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        bool a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        double a8)
{
  bool v8; // si
  bool v10; // r15
  ULONGLONG TickCount64; // rax
  ULONGLONG v15; // r11
  unsigned __int64 v16; // rcx
  bool v17; // r14
  bool v18; // al
  double v19; // xmm2_8
  double GainFactor; // xmm0_8
  unsigned __int64 v21; // rbp
  double v22; // xmm2_8
  double v23; // xmm0_8
  double v24; // xmm2_8
  double v25; // xmm0_8
  double v26; // xmm0_8
  double v27; // xmm2_8
  unsigned __int64 v28; // rcx
  __int64 v29; // rax
  bool v30; // zf
  __int64 v31; // rax
  char v32; // al
  bool v33; // al
  bool v34; // [rsp+50h] [rbp+8h] BYREF

  v8 = 1;
  v34 = 1;
  v10 = 1;
  a5 = 1;
  TickCount64 = GetTickCount64();
  v15 = TickCount64;
  if ( *((_QWORD *)this + 6) >= TickCount64 )
    goto LABEL_45;
  v16 = TickCount64 - *((_QWORD *)this + 6);
  if ( *((_BYTE *)this + 155) )
  {
    if ( !*((_BYTE *)this + 156) )
      *((_QWORD *)this + 18) += v16;
    *((_QWORD *)this + 6) = TickCount64;
  }
  else
  {
    if ( !a2 || a2 > a3 || !a3 || !a4 && !a6 )
      goto LABEL_45;
    v17 = a2 == *((_QWORD *)this + 7) && v16 > 0x1388;
    v18 = a2 < *((_QWORD *)this + 7);
    *((_BYTE *)this + 154) = v18;
    if ( v18 )
    {
      COperationStatusTileProgressTimer::_AlertTimer(this, 0);
      *((_QWORD *)this + 7) = a2;
      *((_QWORD *)this + 6) = v15;
    }
    else if ( *((_DWORD *)this + 2) && (a2 > *((_QWORD *)this + 7) || v17) )
    {
      v19 = (a8 - *((double *)this + 8)) * *((double *)this + 9) + *((double *)this + 8);
      GainFactor = COperationStatusTileProgressTimer::s_GetGainFactor(
                     *((double *)this + 9),
                     *((double *)this + 11),
                     *((_DWORD *)this + 21),
                     (unsigned int *)this + 20,
                     &v34);
      v8 = v34;
      *((double *)this + 9) = GainFactor;
      *((double *)this + 8) = v19;
      if ( v19 > 0.0 && !v8 )
      {
        COperationStatusTileProgressTimer::_UpdateSustainedState(this);
        v21 = a3 - a2;
        v22 = (double)(1000 * (int)v21);
        if ( ((1000 * v21) & 0x8000000000000000uLL) != 0LL )
          v22 = v22 + 1.844674407370955e19;
        v23 = *((double *)this + 12);
        v24 = v22 / *((double *)this + 8);
        if ( v23 > 0.0 )
        {
          v24 = (v24 - v23) * *((double *)this + 14) + v23;
          v25 = COperationStatusTileProgressTimer::s_GetGainFactor(
                  *((double *)this + 14),
                  *((double *)this + 16),
                  *((_DWORD *)this + 31),
                  (unsigned int *)this + 30,
                  &a5);
          v10 = a5;
          *((double *)this + 14) = v25;
        }
        v26 = v24;
        if ( v24 <= 1.0 )
          v26 = DOUBLE_1_0;
        if ( v26 >= 86400001.0 )
          v26 = DOUBLE_8_6400001e7;
        v27 = v24 + 0.5;
        *((double *)this + 12) = v26;
        v28 = 0LL;
        if ( v27 >= 9.223372036854776e18 )
        {
          v27 = v27 - 9.223372036854776e18;
          if ( v27 < 9.223372036854776e18 )
            v28 = 0x8000000000000000uLL;
        }
        v29 = (unsigned int)(int)v27;
        v30 = v28 + v29 == 0;
        v31 = v28 + v29;
        *((_QWORD *)this + 13) = v31;
        if ( !v30 && !*((_QWORD *)this + 17) )
          *((_QWORD *)this + 17) = v31;
      }
    }
    if ( a2 > *((_QWORD *)this + 7) || v17 )
    {
      ++*((_DWORD *)this + 2);
      *((_QWORD *)this + 7) = a2;
      *((_QWORD *)this + 6) = v15;
      if ( v8 || v10 )
        goto LABEL_45;
      ++*((_DWORD *)this + 3);
    }
  }
  if ( !v8 && !v10 )
  {
    v32 = 0;
    goto LABEL_46;
  }
LABEL_45:
  v32 = 1;
LABEL_46:
  *((_BYTE *)this + 152) = v32;
  v33 = v32 != 0;
  if ( !*((_BYTE *)this + 153) && !v33 )
    *((_BYTE *)this + 153) = 1;
}
