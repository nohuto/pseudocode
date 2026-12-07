/*
 * XREFs of ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     McTemplateU0xggg_EtwEventWriteTransfer
 */

__int64 __fastcall COperationStatusTileRateCalculator::_CalculateCore(
        COperationStatusTileRateCalculator *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        double *a8,
        double *a9)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v13; // r14
  unsigned int v14; // r15d
  __int64 v15; // rdx
  __int64 v16; // rcx
  double v17; // xmm3_8
  double v18; // xmm3_8
  unsigned __int64 v19; // rax
  bool v20; // cf
  __int64 v21; // rcx
  double v22; // xmm0_8
  unsigned __int64 v23; // rax
  __int64 v24; // r8
  double v25; // xmm1_8
  unsigned __int64 v26; // rax
  double v27; // xmm1_8
  __int64 v28; // rcx
  double v29; // xmm2_8
  double v30; // xmm2_8
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned int v33; // ecx
  __int64 v34; // rcx
  double v35; // xmm4_8
  double v36; // xmm2_8
  double v37; // xmm0_8
  bool v38; // zf
  ULONGLONG v40; // rax
  unsigned __int64 v41; // rax

  *a8 = 0.0;
  *a9 = 0.0;
  TickCount64 = GetTickCount64();
  v13 = TickCount64;
  if ( *((_QWORD *)this + 4) < TickCount64 )
  {
    v15 = *((unsigned int *)this + 10);
    if ( (_DWORD)v15 )
    {
      v14 = 0;
      if ( !a4 && !a6 || !*(_QWORD *)this )
      {
LABEL_28:
        ++*(_QWORD *)this;
        *((_QWORD *)this + 1) = a4;
        *((_QWORD *)this + 2) = a6;
        *((_QWORD *)this + 3) = a2;
        *((_QWORD *)this + 4) = v13;
        return v14;
      }
      v16 = TickCount64 - *((_QWORD *)this + 4);
      if ( v16 < 0 )
      {
        v40 = v16 & 1 | ((TickCount64 - *((_QWORD *)this + 4)) >> 1);
        v17 = (double)(int)v40 + (double)(int)v40;
      }
      else
      {
        v17 = (double)(int)v16;
      }
      v18 = v17 * 0.001;
      if ( (_DWORD)v15 == 2 )
      {
        v19 = a4 - *((_QWORD *)this + 1);
        v20 = *((_QWORD *)this + 1) < a4;
      }
      else
      {
        v19 = a6 - *((_QWORD *)this + 2);
        v20 = *((_QWORD *)this + 2) < a6;
      }
      v21 = v19 & -(__int64)v20;
      if ( v21 < 0 )
      {
        v22 = (double)(int)(v21 & 1 | ((unsigned __int64)v21 >> 1))
            + (double)(int)(v21 & 1 | ((unsigned __int64)v21 >> 1));
      }
      else
      {
        v22 = (double)(int)v21;
      }
      v23 = 0LL;
      if ( v22 >= 9.223372036854776e18 )
      {
        v22 = v22 - 9.223372036854776e18;
        if ( v22 < 9.223372036854776e18 )
        {
          v23 = 0x8000000000000000uLL;
        }
      }
      v24 = v23 + (unsigned int)(int)v22;
      if ( v24 < 0 )
      {
        v25 = (double)(int)(v24 & 1 | ((unsigned __int64)v24 >> 1))
            + (double)(int)(v24 & 1 | ((unsigned __int64)v24 >> 1));
      }
      else
      {
        v25 = (double)(int)v24;
      }
      v26 = a2 - *((_QWORD *)this + 3);
      v27 = v25 / v18;
      v28 = v26 & -(__int64)(*((_QWORD *)this + 3) < a2);
      if ( v28 < 0 )
      {
        v41 = v28 & 1 | ((v26 & -(__int64)(*((_QWORD *)this + 3) < a2)) >> 1);
        v29 = (double)(int)v41 + (double)(int)v41;
      }
      else
      {
        v29 = (double)(int)v28;
      }
      v30 = v29 / v18;
      if ( (_DWORD)v15 == 2 )
      {
        if ( a4 == a5 )
        {
LABEL_22:
          v27 = *((double *)this + 6);
        }
      }
      else if ( (a6 == a7 || a4 == a5) && a2 <= a3 )
      {
        goto LABEL_22;
      }
      v31 = *((unsigned int *)this + 166);
      *((double *)this + 44) = v27 - *((double *)this + v31 + 7) + *((double *)this + 44);
      *((double *)this + v31 + 7) = v27;
      v32 = *((unsigned int *)this + 166);
      *((double *)this + 82) = v30 - *((double *)this + v32 + 45) + *((double *)this + 82);
      *((double *)this + v32 + 45) = v30;
      v33 = *((_DWORD *)this + 166) + 1;
      LODWORD(v15) = (3134165325u * (unsigned __int64)v33) >> 32;
      v34 = v33 % 0x25;
      *((_DWORD *)this + 166) = v34;
      if ( *((_BYTE *)this + 668) || !(_DWORD)v34 )
      {
        *((_BYTE *)this + 668) = 1;
        v34 = 37LL;
      }
      else
      {
        *((_BYTE *)this + 668) = 0;
      }
      v35 = *((double *)this + 44);
      v36 = v35 / (double)(int)v34;
      v37 = *((double *)this + 82) / (double)(int)v34;
      *((double *)this + 6) = v36;
      v38 = (Microsoft_Windows_Shell_CoreEnableBits & 0x400000) == 0;
      *a9 = v37;
      if ( !v38 )
      {
        McTemplateU0xggg_EtwEventWriteTransfer(v34, v15, v24, v18, SLOBYTE(v35), SLOBYTE(v36));
      }
      *a8 = *((double *)this + 6);
      goto LABEL_28;
    }
  }
  return (unsigned int)-2147418113;
}
