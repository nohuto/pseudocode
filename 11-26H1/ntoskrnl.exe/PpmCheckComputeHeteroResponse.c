/*
 * XREFs of PpmCheckComputeHeteroResponse
 * Callers:
 *     <none>
 * Callees:
 *     KeGetPrcb
 *     PpmCheckComputeMultiClassHeteroResponse
 *     PpmEventTraceHeteroResponse
 *     PpmHeteroHgsContainmentCheckThresholds
 *     PpmHeteroIsMultiClassParkingEnabled
 *     PpmHeteroUtilityGreaterThanOrEqualThreshold
 *     PpmHeteroUtilityToNormalizedUtility
 *     PpmParkCalculateUnparkCount
 *     qsort
 */

char PpmCheckComputeHeteroResponse()
{
  __int64 v0; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r15
  void *v5; // r10
  void *v6; // r12
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // r14
  __int64 v10; // rbp
  size_t v11; // rbx
  unsigned __int16 v12; // si
  unsigned int v13; // ecx
  unsigned __int64 v14; // rdx
  __int64 Prcb; // rax
  __int64 v16; // r15
  unsigned int v17; // edx
  __int64 v18; // r12
  unsigned int v19; // eax
  __int64 v20; // r8
  __int64 v21; // r10
  __int64 v22; // r12
  __int64 i; // r9
  _QWORD *v24; // rcx
  __int64 v25; // rdx
  unsigned int v26; // edx
  __int64 v27; // rax
  __int64 v28; // r14
  unsigned __int16 v29; // ax
  unsigned int v30; // r15d
  __int64 v31; // rbx
  unsigned int v32; // esi
  __int64 v33; // rax
  unsigned int v34; // r9d
  int v35; // ecx
  char v36; // dl
  __int64 v37; // rax
  unsigned int v38; // r9d
  int v39; // eax
  unsigned int v40; // edx
  int v41; // r8d
  int v42; // r9d
  int v43; // r10d
  bool v44; // zf
  __int64 v45; // rax
  __int64 v46; // [rsp+20h] [rbp-88h]
  __int64 v47; // [rsp+28h] [rbp-80h]
  _DWORD *v48; // [rsp+30h] [rbp-78h]
  unsigned int *v49; // [rsp+38h] [rbp-70h]
  __int64 v50; // [rsp+40h] [rbp-68h]
  ULONGLONG v51; // [rsp+48h] [rbp-60h]
  __int64 v52; // [rsp+50h] [rbp-58h]
  unsigned int v53; // [rsp+B0h] [rbp+8h]
  unsigned int v54; // [rsp+C0h] [rbp+18h]

  v0 = (__int64)PpmCurrentProfile;
  if ( PpmHeteroPolicy != 4 )
  {
    return PpmParkCalculateUnparkCount(v0);
  }
  v4 = 0LL;
  if ( !PpmHeteroIsMultiClassParkingEnabled() )
  {
    v5 = PpmHeteroPerfCheckUtilities;
    v6 = Base;
    v48 = PpmHeteroPerfCheckUtilities;
    v7 = v3 + 712 * v2;
    v49 = (unsigned int *)Base;
    v0 = 0LL;
    v50 = v7;
    v51 = qword_140F0D088;
    v54 = 0;
    if ( !PpmParkNumNodes )
    {
      return PpmParkCalculateUnparkCount(v0);
    }
    while ( 1 )
    {
      v8 = PpmParkNodes + 1264LL * (unsigned int)v0;
      if ( !PpmHeteroHgsParkingEnabled || PpmHeteroPolicy || *(_WORD *)(*(_QWORD *)(v8 + 1256) + 624LL) )
      {
        break;
      }
LABEL_48:
      v0 = ++v54;
      if ( v54 >= PpmParkNumNodes )
      {
        return PpmParkCalculateUnparkCount(v0);
      }
    }
    v9 = *(_QWORD *)(v8 + 24);
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0;
    v53 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 1256) + 632LL);
LABEL_8:
    v52 = v4;
    if ( v8 == -16 )
    {
      v13 = v12 + 1;
    }
    else
    {
      v13 = *(unsigned __int16 *)(v8 + 16);
    }
    while ( 1 )
    {
      if ( v9 )
      {
        _BitScanForward64(&v14, v9);
        v9 &= ~(1LL << v14);
        Prcb = KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * v12 + (unsigned int)(unsigned __int8)v14));
        v16 = Prcb;
        v17 = *(_DWORD *)(Prcb + 35432);
        v18 = Prcb + 35392;
        if ( PpmCheckCurrentPipelineId != 5 )
        {
          v17 -= *(_DWORD *)(Prcb + 35440);
        }
        v48[v11] = PpmHeteroUtilityToNormalizedUtility(Prcb + 35392, v17);
        v19 = PpmHeteroUtilityToNormalizedUtility(v18, *(_DWORD *)(v16 + 35444));
        v6 = v49;
        v5 = v48;
        v49[v11] = v19;
        v10 += v19;
        v4 = (unsigned int)v48[v11] + v52;
        v11 = (unsigned int)(v11 + 1);
        goto LABEL_8;
      }
      if ( ++v12 >= v13 )
      {
        break;
      }
      v9 = *(_QWORD *)(v8 + 8LL * v12 + 24);
    }
    qsort(v5, v11, 4uLL, PpmUtilityComparer);
    qsort(v6, v11, 4uLL, PpmUtilityComparer);
    v20 = *(unsigned __int16 *)(v8 + 8);
    v21 = *(_QWORD *)(v8 + 1096);
    v22 = 0LL;
    for ( i = 0LL; (_DWORD)v20; v22 += *v24 * v25 )
    {
      v24 = (_QWORD *)(v21 + 8 * v20);
      v25 = (unsigned int)v20;
      i += *v24 * v4;
      v20 = (unsigned int)(v20 - 1);
      *(_QWORD *)(v51 + 8 * v20) = i;
    }
    if ( PpmHeteroHgsParkingEnabled )
    {
      PpmHeteroHgsContainmentCheckThresholds(v8, v22, v10);
    }
    v26 = 0;
    if ( (_WORD)v53 )
    {
      do
      {
        v27 = v26++;
        v10 -= v49[v27];
      }
      while ( v26 < v53 );
    }
    v28 = *(_QWORD *)(v8 + 1256);
    if ( PpmHeteroHgsParkingEnabled )
    {
      v29 = *(_WORD *)(v8 + 8);
    }
    else
    {
      v29 = *(_WORD *)(v28 + 624);
    }
    v30 = v29;
    LODWORD(v31) = v53;
    if ( (unsigned __int16)v53 >= v29 )
    {
      goto LABEL_27;
    }
    do
    {
      v37 = 63LL;
      if ( (unsigned int)v31 < 0x3F )
      {
        v37 = (unsigned int)v31;
      }
      if ( !PpmHeteroUtilityGreaterThanOrEqualThreshold(
              v22,
              (unsigned int)v48[(unsigned int)v31],
              *(_QWORD *)(v51 + 8LL * (unsigned int)v31),
              *(unsigned __int8 *)(v50 + v37 + 496),
              0) )
      {
        break;
      }
      if ( !PpmHeteroUtilityGreaterThanOrEqualThreshold(v22, v10, 0LL, v38, 0) )
      {
        break;
      }
      v45 = v49[(unsigned int)v31];
      LODWORD(v31) = v31 + 1;
      v10 -= v45;
    }
    while ( (unsigned int)v31 < v30 );
    if ( (unsigned int)v31 <= v53 )
    {
LABEL_27:
      v4 = 0LL;
      do
      {
        v32 = v31;
        if ( !(_DWORD)v31 )
        {
          break;
        }
        v31 = (unsigned int)(v31 - 1);
        v10 += v49[v31];
        v33 = 63LL;
        if ( (unsigned int)v31 < 0x3F )
        {
          v33 = (unsigned int)v31;
        }
      }
      while ( !PpmHeteroUtilityGreaterThanOrEqualThreshold(
                 v22,
                 (unsigned int)v48[v31],
                 *(_QWORD *)(v51 + 8 * v31),
                 *(unsigned __int8 *)(v50 + v33 + 304),
                 0)
           || !PpmHeteroUtilityGreaterThanOrEqualThreshold(v22, v10, 0LL, v34, 0) );
      LOWORD(v31) = v32;
      if ( v32 >= v53 )
      {
        v35 = 0;
        v36 = 0;
      }
      else
      {
        v35 = 1;
        v36 = 1;
      }
    }
    else
    {
      v35 = 2;
      v4 = 0LL;
      v36 = 2;
    }
    if ( *(char *)(v8 + 1156) == v35 )
    {
      ++*(_BYTE *)(v8 + 1154);
      v39 = 16;
      v40 = *(unsigned __int8 *)(v8 + 1154);
      v41 = 0;
      v42 = 32;
      v43 = 64;
    }
    else
    {
      v39 = 20;
      *(_BYTE *)(v8 + 1156) = v36;
      *(_BYTE *)(v8 + 1154) = 1;
      v40 = 1;
      v41 = 4;
      v42 = 36;
      v43 = 68;
    }
    if ( PpmCheckCurrentPipelineId == 5 )
    {
      v41 = v39;
    }
    else if ( v35 == 2 )
    {
      if ( v40 < *(unsigned __int8 *)(v50 + 303) )
      {
        goto LABEL_45;
      }
      v41 = v42;
    }
    else
    {
      if ( v35 != 1 || v40 < *(unsigned __int8 *)(v50 + 302) )
      {
        goto LABEL_45;
      }
      v41 = v43;
    }
    *(_WORD *)(v28 + 630) = v31;
LABEL_45:
    v44 = PpmHeteroHgsParkingEnabled == 0;
    *(_BYTE *)(v8 + 1152) = *(_BYTE *)(v8 + 1152) & 0xF9 | 4;
    if ( !v44 )
    {
      v41 |= 0x80u;
      *(_WORD *)(*(_QWORD *)(v8 + 1256) + 632LL) = *(_WORD *)(*(_QWORD *)(v8 + 1256) + 630LL);
      *(_WORD *)(v8 + 1224) = *(_WORD *)(*(_QWORD *)(v8 + 1256) + 630LL);
    }
    LODWORD(v47) = v41 | 1;
    LOWORD(v46) = v31;
    PpmEventTraceHeteroResponse(v8, (ULONGLONG)v48, v51, v22, v46, v47);
    v5 = v48;
    v6 = v49;
    goto LABEL_48;
  }
  return PpmCheckComputeMultiClassHeteroResponse(v3);
}
