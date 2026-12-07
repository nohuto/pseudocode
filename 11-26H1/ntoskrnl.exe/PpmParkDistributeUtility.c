/*
 * XREFs of PpmParkDistributeUtility
 * Callers:
 *     PpmHeteroDistributeUtility
 *     PpmParkDistributeAllUtility
 * Callees:
 *     ?RtlpXorAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     memset_0
 *     PpmHeteroNormalizedUtilityToUtility
 *     PpmHeteroUtilityToNormalizedUtility
 */

__int64 __fastcall PpmParkDistributeUtility(
        struct _KAFFINITY_EX *a1,
        struct _KAFFINITY_EX *a2,
        unsigned __int16 a3,
        char a4,
        unsigned int a5,
        __int64 a6)
{
  int v8; // edi
  unsigned __int16 v9; // bx
  unsigned int v10; // r13d
  unsigned __int64 v12; // rsi
  unsigned __int16 v13; // r14
  unsigned __int64 v14; // rdx
  __int64 Prcb; // r10
  unsigned int v16; // r9d
  __int64 v17; // rdx
  unsigned __int64 v18; // r14
  unsigned __int16 v19; // si
  unsigned __int16 v20; // di
  unsigned __int16 Count; // cx
  unsigned __int64 v22; // rdx
  __int64 v23; // rax
  unsigned int v24; // r13d
  unsigned __int64 v25; // rdi
  unsigned int v26; // r15d
  unsigned __int16 v27; // bx
  char v28; // r12
  unsigned __int64 v29; // rdx
  __int64 v30; // rsi
  unsigned int v31; // r8d
  __int64 v32; // rdx
  unsigned int v33; // ecx
  unsigned __int64 v34; // rsi
  unsigned __int16 v35; // r12
  unsigned __int64 v36; // rdx
  __int64 v37; // r14
  unsigned int v38; // r8d
  __int64 v39; // rax
  unsigned int v40; // ecx
  unsigned __int16 v41; // ax
  unsigned __int64 v42; // rdi
  unsigned __int16 v43; // si
  struct _KAFFINITY_EX *v44; // r15
  unsigned int v45; // r14d
  unsigned __int64 v46; // rdx
  __int64 v47; // rbx
  __int64 result; // rax
  _DWORD *v49; // rdi
  unsigned __int64 v50; // rbx
  unsigned __int16 i; // di
  unsigned __int64 v52; // rdx
  int v53; // ebx
  __int64 v54; // rax
  unsigned int v55; // edx
  unsigned int v57; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int v58; // [rsp+28h] [rbp-D8h]
  unsigned int v59; // [rsp+2Ch] [rbp-D4h]
  int v60; // [rsp+30h] [rbp-D0h]
  __int128 v61; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v62; // [rsp+48h] [rbp-B8h]
  struct _KAFFINITY_EX *v63; // [rsp+50h] [rbp-B0h]
  __int64 v64; // [rsp+58h] [rbp-A8h]
  struct _KAFFINITY_EX *v65; // [rsp+60h] [rbp-A0h]
  struct _KAFFINITY_EX v66; // [rsp+70h] [rbp-90h] BYREF
  __int64 v67; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v68[33]; // [rsp+188h] [rbp+88h] BYREF

  v64 = a6;
  v63 = a2;
  v65 = a1;
  v62 = 0LL;
  v59 = a3;
  v61 = 0LL;
  memset_0(v68, 0, 0x100uLL);
  v8 = 0;
  v57 = 0;
  memset_0(&v66.8, 0, sizeof(v66.8));
  v58 = 0;
  v60 = 0;
  v67 = 2097153LL;
  v9 = 0;
  LOWORD(v10) = 0;
  memset_0(v68, 0, 0x100uLL);
  *(_QWORD *)&v66.Count = 2097153LL;
  memset_0(&v66.8, 0, sizeof(v66.8));
  RtlpXorAffinityEx(a1, a2, &v66, 0x20u);
  v12 = v66.Bitmap[0];
  v13 = 0;
  *(_QWORD *)&v61 = &v66;
LABEL_2:
  v60 = 0;
  while ( 1 )
  {
    if ( v12 )
    {
      _BitScanForward64(&v14, v12);
      v12 &= ~(1LL << v14);
      v57 = *((_DWORD *)qword_140F27D28 + 64 * v13 + (unsigned __int8)v14);
      Prcb = KeGetPrcb(v57);
      if ( !*(_BYTE *)(Prcb + 35488) )
      {
        HIWORD(v10) = HIWORD(v58);
        LOWORD(v10) = v58 + 1;
        v58 = v10;
LABEL_6:
        a5 += PpmHeteroUtilityToNormalizedUtility(Prcb + 35392, *(_DWORD *)(Prcb + 35432));
        ++v9;
        goto LABEL_2;
      }
      LOWORD(v8) = v8 + 1;
      v16 = *((_DWORD *)KiGlobalState + v57);
      v17 = v16 >> 6;
      if ( (unsigned __int16)v67 <= (unsigned int)v17 )
      {
        if ( WORD1(v67) <= (unsigned int)v17 )
        {
          goto LABEL_11;
        }
        LOWORD(v67) = v17 + 1;
      }
      v68[(unsigned int)v17] = v68[v17] | (1LL << (v16 & 0x3F));
LABEL_11:
      LOWORD(v10) = v58;
      goto LABEL_6;
    }
    if ( ++v13 >= v66.Count )
    {
      break;
    }
    v12 = v66.Bitmap[v13];
  }
  v18 = a2->Bitmap[0];
  v19 = 0;
  v60 = v8;
  v20 = v59;
  *(_QWORD *)&v61 = a2;
LABEL_13:
  Count = a2->Count;
  v59 = 0;
  while ( 1 )
  {
    if ( v18 )
    {
      _BitScanForward64(&v22, v18);
      v18 &= ~(1LL << v22);
      v57 = *((_DWORD *)qword_140F27D28 + 64 * v19 + (unsigned __int8)v22);
      v23 = KeGetPrcb(v57);
      a5 += PpmHeteroUtilityToNormalizedUtility(v23 + 35392, *(_DWORD *)(v23 + 35432) - *(_DWORD *)(v23 + 35436));
      goto LABEL_13;
    }
    if ( ++v19 >= Count )
    {
      break;
    }
    v18 = a2->Bitmap[v19];
  }
  if ( v9 <= 1u )
  {
    v9 = 1;
  }
  if ( v20 >= v9 )
  {
    v20 = v9;
  }
  if ( v20 <= 1u )
  {
    v20 = 1;
  }
  v59 = a5 / v9;
  v58 = a5 / v20;
  if ( (_WORD)v10 && (_WORD)v60 )
  {
    v34 = v68[0];
    v24 = v58;
    v35 = 0;
    *(_QWORD *)&v61 = &v67;
    while ( 1 )
    {
      while ( !v34 )
      {
        if ( ++v35 >= (unsigned int)(unsigned __int16)v67 )
        {
          goto LABEL_27;
        }
        v34 = v68[v35];
      }
      _BitScanForward64(&v36, v34);
      v34 &= ~(1LL << v36);
      v57 = *((_DWORD *)qword_140F27D28 + 64 * v35 + (unsigned __int8)v36);
      v37 = KeGetPrcb(v57);
      v38 = *((_DWORD *)KiGlobalState + v57);
      v39 = v38 >> 6;
      if ( v66.Count > (unsigned int)v39 )
      {
        v66.Bitmap[(unsigned int)v39] = v66.Bitmap[v39] & ~(1LL << (v38 & 0x3F));
      }
      v40 = PpmHeteroNormalizedUtilityToUtility(v37 + 35392, v24);
      if ( v40 > *(_DWORD *)(v37 + 35432) )
      {
        goto LABEL_46;
      }
      if ( a4 )
      {
        break;
      }
LABEL_47:
      v41 = v20 - 1;
      if ( !v20 )
      {
        v41 = 0;
      }
      v20 = v41;
    }
    if ( *(_DWORD *)(v37 + 35436) > v40 )
    {
      v40 = *(_DWORD *)(v37 + 35436);
    }
LABEL_46:
    *(_DWORD *)(v37 + 35432) = v40;
    goto LABEL_47;
  }
  v24 = a5 / v20;
LABEL_27:
  v25 = v66.Bitmap[0];
  v26 = v59;
  v27 = 0;
  *(_QWORD *)&v61 = &v66;
LABEL_28:
  v28 = a4;
  while ( 1 )
  {
    while ( v25 )
    {
      _BitScanForward64(&v29, v25);
      v25 &= ~(1LL << v29);
      v57 = *((_DWORD *)qword_140F27D28 + 64 * v27 + (unsigned __int8)v29);
      v30 = KeGetPrcb(v57);
      if ( v26 > (unsigned int)PpmHeteroUtilityToNormalizedUtility(v30 + 35392, *(_DWORD *)(v30 + 35432)) )
      {
        goto LABEL_28;
      }
      v31 = *((_DWORD *)KiGlobalState + v57);
      v32 = v31 >> 6;
      if ( v66.Count > (unsigned int)v32 )
      {
        v66.Bitmap[v32] &= ~(1LL << (v31 & 0x3F));
      }
      v28 = a4;
      v33 = PpmHeteroNormalizedUtilityToUtility(v30 + 35392, v24);
      if ( v33 > *(_DWORD *)(v30 + 35432) )
      {
        goto LABEL_34;
      }
      if ( a4 )
      {
        if ( *(_DWORD *)(v30 + 35436) > v33 )
        {
          v33 = *(_DWORD *)(v30 + 35436);
        }
LABEL_34:
        *(_DWORD *)(v30 + 35432) = v33;
        continue;
      }
    }
    if ( ++v27 >= v66.Count )
    {
      break;
    }
    v25 = v66.Bitmap[v27];
  }
  v42 = v66.Bitmap[0];
  v43 = 0;
  v44 = v63;
  v45 = v59;
  while ( 1 )
  {
    while ( v42 )
    {
      _BitScanForward64(&v46, v42);
      v42 &= ~(1LL << v46);
      v57 = *((_DWORD *)qword_140F27D28 + 64 * v43 + (unsigned __int8)v46);
      v47 = KeGetPrcb(v57);
      *(_DWORD *)(v47 + 35432) = PpmHeteroNormalizedUtilityToUtility(v47 + 35392, v45);
    }
    result = ++v43;
    if ( v43 >= (unsigned int)v66.Count )
    {
      break;
    }
    v42 = v66.Bitmap[v43];
  }
  v49 = (_DWORD *)v64;
  if ( v64 )
  {
    RtlpXorAffinityEx(v65, v44, &v66, v66.Size);
    v53 = 0;
    LOWORD(v62) = 0;
    *((_QWORD *)&v61 + 1) = v66.Bitmap[0];
    while ( 1 )
    {
      result = KeEnumerateNextProcessor(&v57, (unsigned __int16 **)&v61);
      if ( (_DWORD)result )
      {
        break;
      }
      v54 = KeGetPrcb(v57);
      v55 = *(_DWORD *)(v54 + 35432);
      if ( v55 > 0x2710 )
      {
        v53 += PpmHeteroUtilityToNormalizedUtility(v54 + 35392, v55 - 10000);
      }
    }
    *v49 = v53;
  }
  if ( v28 )
  {
    v50 = v44->Bitmap[0];
    for ( i = 0; ; v50 = v44->Bitmap[i] )
    {
      while ( v50 )
      {
        _BitScanForward64(&v52, v50);
        v50 &= ~(1LL << v52);
        result = KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * i + (unsigned __int8)v52));
        *(_DWORD *)(result + 35432) = *(_DWORD *)(result + 35436);
      }
      if ( ++i >= v44->Count )
      {
        break;
      }
      result = i;
    }
  }
  return result;
}
