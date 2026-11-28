/*
 * XREFs of NtfsVerifyAttributeRecord @ 0x14021AE20
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsIsTypeCodeValid @ 0x140041A48 (NtfsIsTypeCodeValid.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsIsFatNameValid @ 0x140187F30 (NtfsIsFatNameValid.c)
 *     NtfsIsFileNameValid @ 0x1401A2CA0 (NtfsIsFileNameValid.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogAddData @ 0x14021BDC8 (NtfsRepairLogAddData.c)
 */

char __fastcall NtfsVerifyAttributeRecord(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  __int64 v4; // r13
  unsigned int v5; // ecx
  __int64 v8; // rbp
  char v9; // dl
  unsigned int v10; // r11d
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // edx
  char *v15; // r8
  __int64 v16; // rcx
  unsigned int v17; // r10d
  unsigned int v18; // r11d
  char v19; // dl
  __int64 v20; // r8
  int v21; // ecx
  char v22; // cl
  __int64 v23; // r9
  __int64 v24; // rdx
  unsigned int v25; // eax
  unsigned int v26; // edx
  __int64 v27; // r15
  int v28; // r8d
  char v29; // r12
  char *v30; // rdx
  __int64 v31; // r14
  char *v32; // rsi
  int v33; // eax
  int v34; // ebp
  __int64 v35; // rax
  __int64 v36; // rbp
  char *v37; // rsi
  char *v38; // r15
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  unsigned int v42; // r8d
  int v43; // ecx
  char *v44; // rsi
  __int64 v45; // rdx
  __int64 v46; // r8
  unsigned int *v47; // rdx
  unsigned int v48; // r10d
  int v49; // ecx
  __int64 v50; // rdx
  __int64 v51; // rax
  _WORD *v52; // rax
  unsigned int v53; // eax
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // r15
  char IsFatNameValid; // al
  PWCH Buffer; // r9
  USHORT Length; // r8
  __int64 v62; // [rsp+20h] [rbp-88h]
  int v63; // [rsp+20h] [rbp-88h]
  __int64 v64; // [rsp+28h] [rbp-80h]
  unsigned int v65; // [rsp+28h] [rbp-80h]
  __int64 v66; // [rsp+30h] [rbp-78h]
  int v67; // [rsp+30h] [rbp-78h]
  __int64 v68; // [rsp+40h] [rbp-68h]
  __int64 v69; // [rsp+48h] [rbp-60h]
  char *v70; // [rsp+50h] [rbp-58h]
  UNICODE_STRING v71; // [rsp+58h] [rbp-50h] BYREF
  __int64 v72; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v73; // [rsp+B8h] [rbp+10h]
  __int64 v74; // [rsp+C0h] [rbp+18h]

  v73 = a2;
  v4 = *(_QWORD *)(a1 + 104);
  v5 = a3[1];
  v8 = a2;
  v71 = 0LL;
  if ( v5 < 0xE )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    NtfsRepairLogAddMsg(a4, 27118LL, L"%x%x%x%x", a3[1], 14, *a3, *((unsigned __int16 *)a3 + 7));
    return 0;
  }
  v9 = *((_BYTE *)a3 + 8);
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      *(_QWORD *)(a4 + 80) |= 0x8000000uLL;
      NtfsRepairLogAddMsg(a4, 27119LL, L"%x%x%x", *((unsigned __int8 *)a3 + 8), *a3, *((unsigned __int16 *)a3 + 7));
      return 0;
    }
    v10 = 72;
    if ( (a3[3] & 0x80FF) == 0 )
      v10 = 64;
    if ( v5 < v10 )
    {
      *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
      v67 = *((unsigned __int16 *)a3 + 7);
      v65 = *a3;
      v63 = v10;
LABEL_8:
      NtfsRepairLogAddMsg(a4, 27118LL, L"%x%x%x%x", a3[1], v63, v65, v67);
      return 0;
    }
  }
  else if ( v5 < 0x18 )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v67 = *((unsigned __int16 *)a3 + 7);
    v65 = *a3;
    v63 = 24;
    goto LABEL_8;
  }
  switch ( *a3 )
  {
    case 0x10u:
      if ( v9 )
      {
        *(_QWORD *)(a4 + 80) |= 0x20000000uLL;
        v12 = 27120LL;
        goto LABEL_12;
      }
      v53 = a3[4];
      if ( v53 != 72 && v53 != 48 )
      {
        *(_QWORD *)(a4 + 80) |= 0x40000000uLL;
        NtfsRepairLogAddMsg(a4, 27121LL, L"%x%x%x", a3[4], 48, 72);
        return 0;
      }
      goto LABEL_115;
    case 0x20u:
    case 0x40u:
    case 0x50u:
    case 0x60u:
    case 0x70u:
    case 0xC0u:
    case 0xD0u:
    case 0xE0u:
LABEL_115:
      if ( !*((_BYTE *)a3 + 9) )
        goto LABEL_17;
      v12 = 27122LL;
      *(_QWORD *)(a4 + 80) |= 0x80000000uLL;
      goto LABEL_12;
    case 0xA0u:
      if ( v9 )
        goto LABEL_17;
      *(_QWORD *)(a4 + 88) |= 1uLL;
      v12 = 27123LL;
      goto LABEL_12;
    default:
LABEL_17:
      v13 = *((unsigned __int16 *)a3 + 5);
      if ( (v13 & 1) != 0 || (v14 = *((unsigned __int8 *)a3 + 9), v14 + (unsigned int)v13 > a3[1]) )
      {
        *(_QWORD *)(a4 + 88) |= 2uLL;
        v50 = 27124LL;
        goto LABEL_90;
      }
      v15 = (char *)a3 + v13;
      v16 = 0LL;
      break;
  }
  while ( (unsigned int)v16 < v14 )
  {
    if ( !*(_WORD *)&v15[2 * v16] )
    {
      *(_QWORD *)(a4 + 88) |= 4uLL;
      v50 = 27125LL;
      goto LABEL_90;
    }
    v16 = (unsigned int)(v16 + 1);
  }
  if ( !*a3 || !NtfsIsTypeCodeValid(v4, *a3) )
  {
    *(_QWORD *)(a4 + 88) |= 8uLL;
    v12 = 27126LL;
    goto LABEL_12;
  }
  v19 = *((_BYTE *)a3 + 8);
  v20 = *(_QWORD *)(v4 + 4704) + 160LL * ((v17 >> 4) - 1);
  v21 = *(_DWORD *)(v20 + 140);
  if ( !v19 && (*((_BYTE *)a3 + 22) & ((v21 & 2) == 0)) != 0 )
    goto LABEL_101;
  if ( (v21 & 0x10) != 0 && (v19 || (*((_BYTE *)a3 + 22) & 1) == 0) )
  {
    *(_QWORD *)(a4 + 88) |= 0x20uLL;
    v12 = 27128LL;
LABEL_12:
    LODWORD(v62) = *((unsigned __int16 *)a3 + 7);
    NtfsRepairLogAddMsg(a4, v12, L"%x%x", *a3, v62);
    return 0;
  }
  if ( (v21 & 2) != 0 && *((_BYTE *)a3 + 9) )
  {
LABEL_68:
    *(_QWORD *)(a4 + 88) |= 0x40uLL;
    v50 = 27129LL;
LABEL_90:
    NtfsRepairLogAddMsg(a4, v50, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
    v46 = *((unsigned __int8 *)a3 + 9);
    v47 = a3;
    LOWORD(v46) = v46 + 36;
LABEL_91:
    LOWORD(v46) = 2 * v46;
LABEL_61:
    NtfsRepairLogAddData(a4, v47, v46);
    return 0;
  }
  if ( (v21 & 0x20) != 0 && !*((_BYTE *)a3 + 9) )
  {
    *(_QWORD *)(a4 + 88) |= 0x80uLL;
    v12 = 27130LL;
    goto LABEL_12;
  }
  if ( (v21 & 0x40) != 0 && *((_BYTE *)a3 + 8) )
  {
    *(_QWORD *)(a4 + 80) |= 0x20000000uLL;
    v12 = 27120LL;
    goto LABEL_12;
  }
  v22 = *((_BYTE *)a3 + 8);
  if ( v22 )
  {
    v24 = *((_QWORD *)a3 + 2);
    if ( v24 )
    {
      v25 = a3[1];
      goto LABEL_32;
    }
    v23 = *((_QWORD *)a3 + 6);
  }
  else
  {
    v23 = a3[4];
    LODWORD(v24) = a3[4];
  }
  if ( v23 )
  {
    if ( v23 < *(_QWORD *)(v20 + 144) )
    {
      *(_QWORD *)(a4 + 88) |= 0x100uLL;
      NtfsRepairLogAddMsg(a4, 27131LL, L"%I64x%I64x%x%x");
      return 0;
    }
    v51 = *(_QWORD *)(v20 + 152);
    if ( v51 != -1 && v23 > v51 && *a3 != 16 )
    {
      *(_QWORD *)(a4 + 88) |= 0x200uLL;
      NtfsRepairLogAddMsg(a4, 27132LL, L"%I64x%I64x%x%x");
      return 0;
    }
  }
  v25 = a3[1];
  if ( !v22 )
  {
    if ( (unsigned int)v24 > v25 || (v42 = *((unsigned __int16 *)a3 + 10), v42 > v25 - (unsigned int)v24) )
    {
      *(_QWORD *)(a4 + 88) |= 0x400uLL;
      NtfsRepairLogAddMsg(
        a4,
        27133LL,
        L"%x%x%x%x%x",
        a3[4],
        *((unsigned __int16 *)a3 + 10),
        a3[1],
        *a3,
        *((unsigned __int16 *)a3 + 7));
      return 0;
    }
    v43 = *((unsigned __int8 *)a3 + 9);
    if ( v43 + (unsigned int)*((unsigned __int16 *)a3 + 5) <= v42 )
    {
      if ( (*((_BYTE *)a3 + 22) & 1) == 0 || !(_BYTE)v43 )
        goto LABEL_57;
      goto LABEL_68;
    }
    *(_QWORD *)(a4 + 88) |= 0x800uLL;
    v48 = 27134;
    v49 = *((unsigned __int16 *)a3 + 10);
LABEL_66:
    NtfsRepairLogAddMsg(
      a4,
      v48,
      L"%x%x%x%x%x",
      *((unsigned __int8 *)a3 + 9),
      *((unsigned __int16 *)a3 + 5),
      v49,
      *a3,
      *((unsigned __int16 *)a3 + 7));
    return 0;
  }
LABEL_32:
  v26 = *((unsigned __int16 *)a3 + 16);
  v27 = 0LL;
  v74 = 0LL;
  if ( v26 >= v25 )
  {
    *(_QWORD *)(a4 + 88) |= 0x1000uLL;
    NtfsRepairLogAddMsg(
      a4,
      27135LL,
      L"%x%x%x%x",
      *((unsigned __int16 *)a3 + 16),
      a3[1],
      *a3,
      *((unsigned __int16 *)a3 + 7));
    return 0;
  }
  if ( ((v26 + 7) & 0xFFFFFFF8) != v26 )
  {
    *(_QWORD *)(a4 + 88) |= 0x2000uLL;
    NtfsRepairLogAddMsg(a4, 27282LL, L"%x%x%x", *((unsigned __int16 *)a3 + 16), *a3, *((unsigned __int16 *)a3 + 7));
    return 0;
  }
  if ( !*((_QWORD *)a3 + 2) && v26 < v18 )
  {
    *(_QWORD *)(a4 + 88) |= 0x4000uLL;
    NtfsRepairLogAddMsg(
      a4,
      27136LL,
      L"%x%x%x%x",
      *((unsigned __int16 *)a3 + 16),
      v18,
      *a3,
      *((unsigned __int16 *)a3 + 7));
    return 0;
  }
  v28 = *((unsigned __int8 *)a3 + 9);
  if ( !(_BYTE)v28 )
    goto LABEL_36;
  if ( v28 + (unsigned int)*((unsigned __int16 *)a3 + 5) > v26 )
  {
    *(_QWORD *)(a4 + 88) |= 0x8000uLL;
    v48 = 27137;
    v49 = *((unsigned __int16 *)a3 + 16);
    goto LABEL_66;
  }
  v52 = (_WORD *)((char *)a3 + *((unsigned __int16 *)a3 + 5));
  if ( (_BYTE)v28 == 4 && *v52 == 36 && v52[1] == 66 && v52[2] == 97 && v52[3] == 100 )
    goto LABEL_97;
LABEL_36:
  if ( (a3[3] & 0x80FF) != 0 )
  {
LABEL_97:
    v29 = 0;
    goto LABEL_38;
  }
  v29 = 1;
LABEL_38:
  v30 = (char *)a3 + a3[1];
  v31 = *((_QWORD *)a3 + 2);
  v32 = (char *)a3 + *((unsigned __int16 *)a3 + 16);
  v70 = v30;
  v68 = 0LL;
  while ( 1 )
  {
    v33 = *v32;
    if ( !*v32 )
      break;
    v69 = v31;
    v34 = v33 >> 4;
    v35 = v33 & 0xF;
    v36 = v34 & 0xF;
    v37 = v32 + 1;
    if ( (unsigned int)v35 > 8 )
      return 0;
    if ( (unsigned int)v36 > 8 )
      return 0;
    if ( &v37[(unsigned int)v35 + 1 + (unsigned int)v36] > v30 )
      return 0;
    v38 = &v37[v35];
    if ( v37[v35 - 1] < 0 )
      return 0;
    v72 = 0LL;
    memmove(&v72, v37, (unsigned int)v35);
    v31 += v72;
    v32 = v38;
    if ( (_DWORD)v36 )
    {
      v39 = 0LL;
      v32 = &v38[v36];
      if ( v38[v36 - 1] < 0 )
        v39 = -1LL;
      v72 = v39;
      memmove(&v72, v38, (unsigned int)v36);
      v40 = v72 + v68;
      v41 = v69;
      v68 += v72;
      v27 = v31 - v69 + v74;
      v74 = v27;
    }
    else
    {
      v27 = v74;
      v40 = v68;
      v41 = v69;
    }
    if ( v29 )
    {
      if ( !(_DWORD)v36 )
        return 0;
LABEL_50:
      if ( v31 + v40 - v41 - 1 >= *(_QWORD *)(v4 + 296) )
        return 0;
      v30 = v70;
    }
    else
    {
      v30 = v70;
      if ( (_DWORD)v36 )
        goto LABEL_50;
    }
  }
  v54 = *((_QWORD *)a3 + 3) + 1LL;
  if ( v31 != v54 )
    return 0;
  if ( !*((_QWORD *)a3 + 2) )
  {
    v55 = *((_QWORD *)a3 + 7);
    if ( v55 < 0
      || (v56 = *((_QWORD *)a3 + 6), v55 > v56)
      || (v57 = *((_QWORD *)a3 + 5), v57 < 0)
      || v56 > v57
      || v57 != v54 << *(_BYTE *)(v4 + 488) )
    {
      *(_QWORD *)(a4 + 88) |= 0x10000uLL;
      NtfsRepairLogAddMsg(
        a4,
        27141LL,
        L"%I64x%I64x%I64x%x%x",
        *((_QWORD *)a3 + 7),
        *((_QWORD *)a3 + 6),
        *((_QWORD *)a3 + 5),
        *a3,
        *((unsigned __int16 *)a3 + 7));
      return 0;
    }
    if ( (a3[3] & 0x80FF) != 0 )
    {
      v58 = *(unsigned int *)(v4 + 356) * v27;
      if ( v58 )
      {
        if ( *((_QWORD *)a3 + 8) != v58 )
        {
          *(_QWORD *)(a4 + 88) |= 0x20000uLL;
          NtfsRepairLogAddMsg(
            a4,
            27255LL,
            L"%I64x%I64x%x%x",
            *((_QWORD *)a3 + 8),
            *((_QWORD *)a3 + 5),
            *a3,
            *((unsigned __int16 *)a3 + 7));
          *((_QWORD *)a3 + 8) = v58;
        }
      }
    }
    if ( (a3[3] & 0xC0FF) != 0 && *((_QWORD *)a3 + 5) % (1LL << *((_BYTE *)a3 + 34)) )
    {
      *(_QWORD *)(a4 + 88) |= 0x40000uLL;
      LODWORD(v66) = *((unsigned __int16 *)a3 + 7);
      LODWORD(v64) = *a3;
      LODWORD(v62) = 1 << *((_BYTE *)a3 + 34);
      NtfsRepairLogAddMsg(a4, 27143LL, L"%I64x%x%x%x", *((_QWORD *)a3 + 5), v62, v64, v66);
      return 0;
    }
  }
  v8 = v73;
LABEL_57:
  if ( *a3 != 48 )
    return 1;
  if ( (*((_BYTE *)a3 + 22) & 1) == 0 )
  {
LABEL_101:
    *(_QWORD *)(a4 + 88) |= 0x10uLL;
    v12 = 27127LL;
    goto LABEL_12;
  }
  v44 = (char *)a3 + *((unsigned __int16 *)a3 + 10);
  v45 = (unsigned __int8)v44[64];
  if ( !(_BYTE)v45 )
  {
    *(_QWORD *)(a4 + 88) |= 0x80000uLL;
    LODWORD(v62) = *((unsigned __int16 *)a3 + 7);
    NtfsRepairLogAddMsg(a4, 27146LL, L"%x%x", *a3, v62);
    v46 = 100LL;
    v47 = (unsigned int *)v44;
    goto LABEL_61;
  }
  if ( 2 * v45 + 66 != a3[4] )
  {
    *(_QWORD *)(a4 + 88) |= 0x100000uLL;
    LODWORD(v64) = *((unsigned __int16 *)a3 + 7);
    LODWORD(v62) = *a3;
    NtfsRepairLogAddMsg(a4, 27145LL, L"%x%x%x", a3[4], v62, v64);
    v46 = (unsigned __int8)v44[64];
    v47 = (unsigned int *)v44;
    goto LABEL_91;
  }
  v71.Buffer = (PWCH)(v44 + 66);
  v71.MaximumLength = 2 * v45;
  v71.Length = 2 * v45;
  if ( (v44[65] & 2) != 0 )
  {
    IsFatNameValid = NtfsIsFatNameValid(v4, &v71);
    Buffer = v71.Buffer;
    Length = v71.Length;
  }
  else
  {
    IsFatNameValid = NtfsIsFileNameValid(&v71.Length, 0);
  }
  if ( !IsFatNameValid && (*(_DWORD *)(v8 + 8) != 5 || Length != 2 || *Buffer != 46) )
  {
    *(_QWORD *)(a4 + 88) |= 0x200000uLL;
    LODWORD(v62) = *((unsigned __int16 *)a3 + 7);
    NtfsRepairLogAddMsg(a4, 27147LL, L"%x%x", *a3, v62);
    v46 = (unsigned __int8)v44[64];
    v47 = (unsigned int *)v44;
    goto LABEL_91;
  }
  return 1;
}
