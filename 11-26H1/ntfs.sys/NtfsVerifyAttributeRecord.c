/*
 * XREFs of NtfsVerifyAttributeRecord
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     memmove
 *     NtfsIsFatNameValid
 *     NtfsIsFileNameValid
 *     NtfsIsTypeCodeValid
 *     NtfsRepairLogAddData
 *     NtfsRepairLogAddMsg
 */

char __fastcall NtfsVerifyAttributeRecord(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  __int64 v4; // r13
  unsigned int v5; // ecx
  __int64 v8; // rbp
  char v9; // dl
  unsigned int v10; // r11d
  unsigned __int16 v12; // dx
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
  unsigned __int16 v46; // r8
  unsigned int *v47; // rdx
  unsigned __int16 v48; // r10
  int v49; // ecx
  unsigned __int16 v50; // dx
  __int64 v51; // rax
  __int16 v52; // r8
  _WORD *v53; // rax
  unsigned int v54; // eax
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rdx
  __int64 v59; // r15
  __int64 v60; // r8
  char IsFatNameValid; // al
  PWCH Buffer; // r9
  USHORT Length; // r8
  __int64 v64; // [rsp+20h] [rbp-88h]
  int v65; // [rsp+20h] [rbp-88h]
  __int64 v66; // [rsp+28h] [rbp-80h]
  unsigned int v67; // [rsp+28h] [rbp-80h]
  __int64 v68; // [rsp+30h] [rbp-78h]
  int v69; // [rsp+30h] [rbp-78h]
  __int64 v70; // [rsp+40h] [rbp-68h]
  __int64 v71; // [rsp+48h] [rbp-60h]
  char *v72; // [rsp+50h] [rbp-58h]
  UNICODE_STRING v73; // [rsp+58h] [rbp-50h] BYREF
  __int64 v74; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v75; // [rsp+B8h] [rbp+10h]
  __int64 v76; // [rsp+C0h] [rbp+18h]

  v75 = a2;
  v4 = *(_QWORD *)(a1 + 104);
  v5 = a3[1];
  v8 = a2;
  v73 = 0LL;
  if ( v5 < 0xE )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    NtfsRepairLogAddMsg(a4, 0x69EEu, L"%x%x%x%x", a3[1], 14, *a3, *((unsigned __int16 *)a3 + 7));
    return 0;
  }
  v9 = *((_BYTE *)a3 + 8);
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      *(_QWORD *)(a4 + 80) |= 0x8000000uLL;
      NtfsRepairLogAddMsg(a4, 0x69EFu, L"%x%x%x", *((unsigned __int8 *)a3 + 8), *a3, *((unsigned __int16 *)a3 + 7));
      return 0;
    }
    v10 = 72;
    if ( (a3[3] & 0x80FF) == 0 )
    {
      v10 = 64;
    }
    if ( v5 < v10 )
    {
      *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
      v69 = *((unsigned __int16 *)a3 + 7);
      v67 = *a3;
      v65 = v10;
LABEL_8:
      NtfsRepairLogAddMsg(a4, 0x69EEu, L"%x%x%x%x", a3[1], v65, v67, v69);
      return 0;
    }
  }
  else if ( v5 < 0x18 )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v69 = *((unsigned __int16 *)a3 + 7);
    v67 = *a3;
    v65 = 24;
    goto LABEL_8;
  }
  switch ( *a3 )
  {
    case 0x10u:
      if ( v9 )
      {
        *(_QWORD *)(a4 + 80) |= 0x20000000uLL;
        v12 = 27120;
        goto LABEL_12;
      }
      v54 = a3[4];
      if ( v54 != 72 && v54 != 48 )
      {
        *(_QWORD *)(a4 + 80) |= 0x40000000uLL;
        NtfsRepairLogAddMsg(a4, 0x69F1u, L"%x%x%x", a3[4], 48, 72);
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
      {
        goto LABEL_17;
      }
      v12 = 27122;
      *(_QWORD *)(a4 + 80) |= 0x80000000uLL;
      goto LABEL_12;
    case 0xA0u:
      if ( v9 )
      {
        goto LABEL_17;
      }
      *(_QWORD *)(a4 + 88) |= 1uLL;
      v12 = 27123;
      goto LABEL_12;
    default:
LABEL_17:
      v13 = *((unsigned __int16 *)a3 + 5);
      if ( (v13 & 1) != 0 || (v14 = *((unsigned __int8 *)a3 + 9), v14 + (unsigned int)v13 > a3[1]) )
      {
        *(_QWORD *)(a4 + 88) |= 2uLL;
        v50 = 27124;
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
      v50 = 27125;
      goto LABEL_90;
    }
    v16 = (unsigned int)(v16 + 1);
  }
  if ( !*a3 || !NtfsIsTypeCodeValid(v4, *a3) )
  {
    *(_QWORD *)(a4 + 88) |= 8uLL;
    v12 = 27126;
    goto LABEL_12;
  }
  v19 = *((_BYTE *)a3 + 8);
  v20 = *(_QWORD *)(v4 + 4704) + 160LL * ((v17 >> 4) - 1);
  v21 = *(_DWORD *)(v20 + 140);
  if ( !v19 && (*((_BYTE *)a3 + 22) & ((v21 & 2) == 0)) != 0 )
  {
    goto LABEL_101;
  }
  if ( (v21 & 0x10) != 0 && (v19 || (*((_BYTE *)a3 + 22) & 1) == 0) )
  {
    *(_QWORD *)(a4 + 88) |= 0x20uLL;
    v12 = 27128;
LABEL_12:
    LODWORD(v64) = *((unsigned __int16 *)a3 + 7);
    NtfsRepairLogAddMsg(a4, v12, L"%x%x", *a3, v64);
    return 0;
  }
  if ( (v21 & 2) != 0 && *((_BYTE *)a3 + 9) )
  {
LABEL_68:
    *(_QWORD *)(a4 + 88) |= 0x40uLL;
    v50 = 27129;
LABEL_90:
    NtfsRepairLogAddMsg(a4, v50, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
    v47 = a3;
    v52 = *((unsigned __int8 *)a3 + 9) + 36;
LABEL_91:
    v46 = 2 * v52;
LABEL_61:
    NtfsRepairLogAddData(a4, v47, v46);
    return 0;
  }
  if ( (v21 & 0x20) != 0 && !*((_BYTE *)a3 + 9) )
  {
    *(_QWORD *)(a4 + 88) |= 0x80uLL;
    v12 = 27130;
    goto LABEL_12;
  }
  if ( (v21 & 0x40) != 0 && *((_BYTE *)a3 + 8) )
  {
    *(_QWORD *)(a4 + 80) |= 0x20000000uLL;
    v12 = 27120;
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
      NtfsRepairLogAddMsg(a4, 0x69FBu, L"%I64x%I64x%x%x");
      return 0;
    }
    v51 = *(_QWORD *)(v20 + 152);
    if ( v51 != -1 && v23 > v51 && *a3 != 16 )
    {
      *(_QWORD *)(a4 + 88) |= 0x200uLL;
      NtfsRepairLogAddMsg(a4, 0x69FCu, L"%I64x%I64x%x%x");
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
        0x69FDu,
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
      {
        goto LABEL_57;
      }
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
  v76 = 0LL;
  if ( v26 >= v25 )
  {
    *(_QWORD *)(a4 + 88) |= 0x1000uLL;
    NtfsRepairLogAddMsg(
      a4,
      0x69FFu,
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
    NtfsRepairLogAddMsg(a4, 0x6A92u, L"%x%x%x", *((unsigned __int16 *)a3 + 16), *a3, *((unsigned __int16 *)a3 + 7));
    return 0;
  }
  if ( !*((_QWORD *)a3 + 2) && v26 < v18 )
  {
    *(_QWORD *)(a4 + 88) |= 0x4000uLL;
    NtfsRepairLogAddMsg(
      a4,
      0x6A00u,
      L"%x%x%x%x",
      *((unsigned __int16 *)a3 + 16),
      v18,
      *a3,
      *((unsigned __int16 *)a3 + 7));
    return 0;
  }
  v28 = *((unsigned __int8 *)a3 + 9);
  if ( !(_BYTE)v28 )
  {
    goto LABEL_36;
  }
  if ( v28 + (unsigned int)*((unsigned __int16 *)a3 + 5) > v26 )
  {
    *(_QWORD *)(a4 + 88) |= 0x8000uLL;
    v48 = 27137;
    v49 = *((unsigned __int16 *)a3 + 16);
    goto LABEL_66;
  }
  v53 = (_WORD *)((char *)a3 + *((unsigned __int16 *)a3 + 5));
  if ( (_BYTE)v28 == 4 && *v53 == 36 && v53[1] == 66 && v53[2] == 97 && v53[3] == 100 )
  {
    goto LABEL_97;
  }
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
  v72 = v30;
  v70 = 0LL;
  while ( 1 )
  {
    v33 = *v32;
    if ( !*v32 )
    {
      break;
    }
    v71 = v31;
    v34 = v33 >> 4;
    v35 = v33 & 0xF;
    v36 = v34 & 0xF;
    v37 = v32 + 1;
    if ( (unsigned int)v35 > 8 )
    {
      return 0;
    }
    if ( (unsigned int)v36 > 8 )
    {
      return 0;
    }
    if ( &v37[(unsigned int)v35 + 1 + (unsigned int)v36] > v30 )
    {
      return 0;
    }
    v38 = &v37[v35];
    if ( v37[v35 - 1] < 0 )
    {
      return 0;
    }
    v74 = 0LL;
    memmove(&v74, v37, (unsigned int)v35);
    v31 += v74;
    v32 = v38;
    if ( (_DWORD)v36 )
    {
      v39 = 0LL;
      v32 = &v38[v36];
      if ( v38[v36 - 1] < 0 )
      {
        v39 = -1LL;
      }
      v74 = v39;
      memmove(&v74, v38, (unsigned int)v36);
      v40 = v74 + v70;
      v41 = v71;
      v70 += v74;
      v27 = v31 - v71 + v76;
      v76 = v27;
    }
    else
    {
      v27 = v76;
      v40 = v70;
      v41 = v71;
    }
    if ( v29 )
    {
      if ( !(_DWORD)v36 )
      {
        return 0;
      }
LABEL_50:
      if ( v31 + v40 - v41 - 1 >= *(_QWORD *)(v4 + 296) )
      {
        return 0;
      }
      v30 = v72;
    }
    else
    {
      v30 = v72;
      if ( (_DWORD)v36 )
      {
        goto LABEL_50;
      }
    }
  }
  v55 = *((_QWORD *)a3 + 3) + 1LL;
  if ( v31 != v55 )
  {
    return 0;
  }
  if ( !*((_QWORD *)a3 + 2) )
  {
    v56 = *((_QWORD *)a3 + 7);
    if ( v56 < 0
      || (v57 = *((_QWORD *)a3 + 6), v56 > v57)
      || (v58 = *((_QWORD *)a3 + 5), v58 < 0)
      || v57 > v58
      || v58 != v55 << *(_BYTE *)(v4 + 488) )
    {
      *(_QWORD *)(a4 + 88) |= 0x10000uLL;
      NtfsRepairLogAddMsg(
        a4,
        0x6A05u,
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
      v59 = *(unsigned int *)(v4 + 356) * v27;
      if ( v59 )
      {
        if ( *((_QWORD *)a3 + 8) != v59 )
        {
          *(_QWORD *)(a4 + 88) |= 0x20000uLL;
          NtfsRepairLogAddMsg(
            a4,
            0x6A77u,
            L"%I64x%I64x%x%x",
            *((_QWORD *)a3 + 8),
            *((_QWORD *)a3 + 5),
            *a3,
            *((unsigned __int16 *)a3 + 7));
          *((_QWORD *)a3 + 8) = v59;
        }
      }
    }
    if ( (a3[3] & 0xC0FF) != 0 && *((_QWORD *)a3 + 5) % (1LL << *((_BYTE *)a3 + 34)) )
    {
      *(_QWORD *)(a4 + 88) |= 0x40000uLL;
      LODWORD(v68) = *((unsigned __int16 *)a3 + 7);
      LODWORD(v66) = *a3;
      LODWORD(v64) = 1 << *((_BYTE *)a3 + 34);
      NtfsRepairLogAddMsg(a4, 0x6A07u, L"%I64x%x%x%x", *((_QWORD *)a3 + 5), v64, v66, v68);
      return 0;
    }
  }
  v8 = v75;
LABEL_57:
  if ( *a3 != 48 )
  {
    return 1;
  }
  if ( (*((_BYTE *)a3 + 22) & 1) == 0 )
  {
LABEL_101:
    *(_QWORD *)(a4 + 88) |= 0x10uLL;
    v12 = 27127;
    goto LABEL_12;
  }
  v44 = (char *)a3 + *((unsigned __int16 *)a3 + 10);
  v45 = (unsigned __int8)v44[64];
  if ( !(_BYTE)v45 )
  {
    *(_QWORD *)(a4 + 88) |= 0x80000uLL;
    LODWORD(v64) = *((unsigned __int16 *)a3 + 7);
    NtfsRepairLogAddMsg(a4, 0x6A0Au, L"%x%x", *a3, v64);
    v46 = 100;
    v47 = (unsigned int *)v44;
    goto LABEL_61;
  }
  if ( 2 * v45 + 66 != a3[4] )
  {
    *(_QWORD *)(a4 + 88) |= 0x100000uLL;
    LODWORD(v66) = *((unsigned __int16 *)a3 + 7);
    LODWORD(v64) = *a3;
    NtfsRepairLogAddMsg(a4, 0x6A09u, L"%x%x%x", a3[4], v64, v66);
    v52 = (unsigned __int8)v44[64];
    v47 = (unsigned int *)v44;
    goto LABEL_91;
  }
  v60 = (unsigned __int8)v44[64];
  v73.Buffer = (PWCH)(v44 + 66);
  v73.MaximumLength = 2 * v45;
  v73.Length = 2 * v45;
  if ( (v44[65] & 2) != 0 )
  {
    LOWORD(v60) = 2 * v45;
    IsFatNameValid = NtfsIsFatNameValid(v4, &v73, v60, (__int64)(v44 + 66));
    Buffer = v73.Buffer;
    Length = v73.Length;
  }
  else
  {
    IsFatNameValid = NtfsIsFileNameValid(&v73.Length, 0);
  }
  if ( !IsFatNameValid && (*(_DWORD *)(v8 + 8) != 5 || Length != 2 || *Buffer != 46) )
  {
    *(_QWORD *)(a4 + 88) |= 0x200000uLL;
    LODWORD(v64) = *((unsigned __int16 *)a3 + 7);
    NtfsRepairLogAddMsg(a4, 0x6A0Bu, L"%x%x", *a3, v64);
    v52 = (unsigned __int8)v44[64];
    v47 = (unsigned int *)v44;
    goto LABEL_91;
  }
  return 1;
}
