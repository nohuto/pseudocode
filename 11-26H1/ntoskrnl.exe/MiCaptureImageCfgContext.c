/*
 * XREFs of MiCaptureImageCfgContext
 * Callers:
 *     MiParseImageLoadConfig
 * Callees:
 *     ExAllocatePoolMm
 *     memmove
 *     MiFreeImageCfgContext
 *     MiLogRelocationRva
 *     MiModeCopyExceptionFilterEx
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiCaptureImageCfgContext(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        unsigned int a9,
        int *a10,
        __int64 a11)
{
  unsigned int v13; // ebx
  __int64 v14; // r9
  unsigned __int64 v15; // rcx
  unsigned int v16; // r8d
  unsigned __int64 v17; // r15
  unsigned int v18; // r14d
  unsigned int v19; // r10d
  unsigned __int64 v20; // rdx
  unsigned int v21; // esi
  unsigned __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int v24; // edx
  unsigned __int64 v25; // r8
  __int64 v26; // r10
  int v27; // r12d
  unsigned __int64 v28; // r15
  __int64 v29; // rdi
  unsigned int v30; // r12d
  unsigned __int64 v31; // rcx
  int CurrentProcessorColor; // eax
  char *PoolMm; // rax
  char *v34; // r14
  unsigned int i; // eax
  unsigned __int64 v36; // rdx
  int v37; // edx
  int v38; // eax
  int v39; // ecx
  int v40; // ecx
  unsigned int v42; // [rsp+24h] [rbp-74h]
  int v43; // [rsp+30h] [rbp-68h]
  unsigned __int64 v44; // [rsp+40h] [rbp-58h]
  unsigned int v48; // [rsp+D0h] [rbp+38h]

  v13 = 0;
  *a10 = 0;
  v14 = a11;
  *(_OWORD *)a11 = 0LL;
  *(_OWORD *)(a11 + 16) = 0LL;
  *(_WORD *)(a11 + 4) = a7 == 452;
  v15 = 0LL;
  v16 = 0;
  if ( *(_WORD *)(a6 + 48) == 523 )
  {
    v17 = *(_QWORD *)(a8 + 128);
    v18 = *(_DWORD *)(a8 + 136);
    v48 = v18;
    v19 = *(_DWORD *)(a8 + 144);
    v42 = v19;
    if ( (v19 & 0x4000) != 0 && a9 >= 0xB0 )
    {
      v15 = *(_QWORD *)(a8 + 160);
      v16 = *(_DWORD *)(a8 + 168);
    }
    v20 = *(_QWORD *)(a8 + 120);
  }
  else
  {
    v17 = *(unsigned int *)(a8 + 80);
    v18 = *(_DWORD *)(a8 + 84);
    v48 = v18;
    v19 = *(_DWORD *)(a8 + 88);
    v42 = v19;
    if ( (v19 & 0x4000) != 0 && a9 >= 0x70 )
    {
      v15 = *(unsigned int *)(a8 + 104);
      v16 = *(_DWORD *)(a8 + 108);
    }
    v20 = *(unsigned int *)(a8 + 76);
  }
  v44 = v20;
  if ( (v19 & 0x400) == 0 || !v17 )
  {
    v27 = 0;
    goto LABEL_49;
  }
  if ( v17 < a4 || !v18 || (v21 = (v19 >> 28) + 4, v18 >= 0xFFFFFFFF / v21) )
  {
    v27 = -1073741819;
    *(_DWORD *)&stru_140E2D510.WaitBlockFill11[56] = 4;
    goto LABEL_49;
  }
  v43 = v19 & 0x4000;
  if ( (v19 & 0x4000) != 0 && v15 )
  {
    if ( v15 < a4 || !v16 || v16 >= 0xFFFFFFFF / v21 )
    {
      v27 = -1073741819;
      *(_DWORD *)&stru_140E2D510.WaitBlockFill11[56] = 10;
      goto LABEL_49;
    }
    v22 = v15 - a4;
    v23 = v21 * v16;
    v24 = v23;
    v25 = v22 + v23;
    if ( v25 <= v22 || (v26 = a6, v25 > *(unsigned int *)(a6 + 16)) || v24 + 4 < v24 )
    {
      v27 = -1073741819;
      *(_DWORD *)&stru_140E2D510.WaitBlockFill11[56] = 11;
      goto LABEL_49;
    }
  }
  else
  {
    v26 = a6;
  }
  v28 = v17 - a4;
  v29 = v18 * v21;
  v30 = v18 * v21;
  v31 = v29 + v28;
  if ( v29 + v28 <= v28 || v31 > *(unsigned int *)(v26 + 16) || (int)v29 + 4 < (unsigned int)v29 )
  {
    v27 = -1073741819;
    *(_DWORD *)&stru_140E2D510.WaitBlockFill11[56] = 5;
    goto LABEL_49;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(v31);
  PoolMm = (char *)ExAllocatePoolMm(256LL, v30, 1413704013LL, CurrentProcessorColor | 0x80000000);
  v34 = PoolMm;
  if ( !PoolMm )
  {
    v27 = -1073741670;
    *(_DWORD *)&stru_140E2D510.WaitBlockFill11[56] = 6;
    goto LABEL_54;
  }
  memmove(PoolMm, (const void *)(v28 + a3), v30);
  v27 = 0;
  MiLogRelocationRva(v28, v29, a2, a1);
  for ( i = 0; i < (unsigned int)v29; i += v21 )
  {
    v36 = *(unsigned int *)&v34[i];
    if ( v36 >= a5 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill11[56] = 8;
LABEL_32:
      v27 = -1073741701;
      break;
    }
    if ( i && (unsigned int)v36 < v13 )
    {
      *(_DWORD *)&stru_140E2D510.WaitBlockFill11[56] = 9;
      goto LABEL_32;
    }
    v13 = *(_DWORD *)&v34[i];
  }
  if ( v27 < 0 )
  {
    goto LABEL_54;
  }
  if ( !v44 )
  {
    v14 = a11;
    goto LABEL_38;
  }
  if ( v44 < a4 || v44 >= a4 + a5 )
  {
    v27 = -1073741701;
    *(_DWORD *)&stru_140E2D510.WaitBlockFill11[56] = 10;
LABEL_54:
    v14 = a11;
    goto LABEL_49;
  }
  v14 = a11;
  *(_DWORD *)(a11 + 24) = v44 - a4;
LABEL_38:
  v37 = *a10;
  *a10 |= 1u;
  if ( (*(_WORD *)(a6 + 60) & 0x4000) != 0 )
  {
    *a10 = v37 | 3;
    v38 = 3;
    v39 = 19;
  }
  else
  {
    v39 = 17;
    v38 = 1;
  }
  if ( (v42 & 0x8000) != 0 )
  {
    *a10 = v37 | v39;
  }
  else
  {
    v39 = v38;
  }
  v40 = v37 | v39;
  if ( v43 )
  {
    v40 |= 8u;
    *a10 = v40;
  }
  if ( (v42 & 0x100000) != 0 )
  {
    v40 |= 0x20u;
    *a10 = v40;
  }
  if ( (v42 & 0x400000) != 0 )
  {
    *a10 = v40 | 0x40;
  }
  *(_DWORD *)v14 = v42;
  *(_QWORD *)(v14 + 8) = v34;
  *(_DWORD *)(v14 + 16) = v48;
  *(_DWORD *)(v14 + 20) = v21;
LABEL_49:
  if ( v27 < 0 )
  {
    MiFreeImageCfgContext(v14);
  }
  return (unsigned int)v27;
}
