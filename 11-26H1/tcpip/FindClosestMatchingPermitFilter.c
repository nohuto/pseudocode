/*
 * XREFs of FindClosestMatchingPermitFilter @ 0x1400F2804
 * Callers:
 *     FindPermittedPorts @ 0x1400EBF20 (FindPermittedPorts.c)
 * Callees:
 *     IsBlockedByDifferentSublayer @ 0x1400F26A4 (IsBlockedByDifferentSublayer.c)
 *     GetFilterPortRange @ 0x1400F2B60 (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x140124588 (IsIntersectingRange.c)
 */

__int64 __fastcall FindClosestMatchingPermitFilter(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        char *a6,
        _WORD *a7)
{
  char v7; // r15
  __int64 v8; // rsi
  unsigned int v9; // eax
  __int64 v10; // r10
  char v11; // r12
  __int64 v12; // rcx
  __int64 v13; // r9
  int v14; // edi
  __int64 FilterPortRange; // rax
  int v16; // r13d
  __int64 v17; // rbx
  __int64 v18; // xmm3_8
  unsigned __int16 v19; // r14
  int v20; // ecx
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // cx
  __int64 result; // rax
  int v24; // r11d
  __int16 v25; // di
  int v26; // eax
  __int64 v27; // rdi
  __int64 v28; // rax
  bool v29; // zf
  __int64 v30; // r10
  __int128 v31; // xmm2
  int v32; // ecx
  __int64 v33; // xmm0_8
  __int16 v34; // dx
  unsigned __int16 v35; // r10
  int v36; // ecx
  unsigned int v37; // edx
  __int16 v38; // r10
  char v39; // al
  unsigned __int16 v40; // r10
  char v41; // [rsp+48h] [rbp-61h]
  __int16 v42; // [rsp+4Ah] [rbp-5Fh]
  unsigned __int16 v43; // [rsp+4Ch] [rbp-5Dh] BYREF
  __int16 v44; // [rsp+50h] [rbp-59h]
  int v45; // [rsp+54h] [rbp-55h]
  int v46; // [rsp+58h] [rbp-51h]
  int v47; // [rsp+5Ch] [rbp-4Dh]
  unsigned int v48; // [rsp+60h] [rbp-49h]
  int v49; // [rsp+64h] [rbp-45h]
  __int64 v50; // [rsp+68h] [rbp-41h] BYREF
  __int16 v51; // [rsp+70h] [rbp-39h]
  __int64 v52; // [rsp+72h] [rbp-37h]
  int v53; // [rsp+7Ah] [rbp-2Fh]
  __int16 v54; // [rsp+7Eh] [rbp-2Bh]
  unsigned __int16 v55; // [rsp+80h] [rbp-29h]
  int v56; // [rsp+82h] [rbp-27h]
  __int16 v57; // [rsp+86h] [rbp-23h]
  __int128 v58; // [rsp+88h] [rbp-21h] BYREF
  __int64 v59; // [rsp+98h] [rbp-11h]
  __int16 v60; // [rsp+A0h] [rbp-9h]
  int v61; // [rsp+A2h] [rbp-7h]
  __int16 v62; // [rsp+A6h] [rbp-3h]
  unsigned __int16 v64; // [rsp+100h] [rbp+57h]
  __int64 v65; // [rsp+108h] [rbp+5Fh]

  v65 = a3;
  v64 = a2;
  v7 = 0;
  v49 = 0;
  v8 = 0LL;
  v48 = -1;
  v9 = a4;
  v41 = 0;
  v10 = a1;
  v11 = 1;
  while ( (unsigned int)v8 < v9 )
  {
    v12 = *(_QWORD *)(a3 + 8 * v8);
    v43 = 0;
    v13 = *(_QWORD *)(v12 + 24);
    v14 = *(_DWORD *)(v13 + 40);
    FilterPortRange = GetFilterPortRange(&v58, v10, a2, v13);
    v16 = *(unsigned __int16 *)(FilterPortRange + 8);
    v17 = *(_QWORD *)FilterPortRange;
    v18 = *(_QWORD *)(FilterPortRange + 10);
    v19 = *(_WORD *)(FilterPortRange + 24);
    v45 = *(_DWORD *)(FilterPortRange + 18);
    v42 = *(_WORD *)(FilterPortRange + 22);
    v20 = *(_DWORD *)(FilterPortRange + 26);
    LOWORD(FilterPortRange) = *(_WORD *)(FilterPortRange + 30);
    v47 = v20;
    v44 = FilterPortRange;
    v21 = *(_WORD *)(a5 + 8);
    v22 = *(_WORD *)(a5 + 24);
    if ( (v22 >= (unsigned __int16)v16 && v21 <= (unsigned __int16)v16
       || v22 >= v19 && v21 <= v19
       || v19 >= v21 && (unsigned __int16)v16 <= v21
       || v19 >= v22 && (unsigned __int16)v16 <= v22)
      && v14 == 4098 )
    {
      goto LABEL_9;
    }
    if ( v14 == 4098 )
    {
      v24 = v45;
      v7 = 1;
      v25 = v42;
      v26 = v8;
      while ( v26 )
      {
        v46 = v26 - 1;
        v27 = *(_QWORD *)(*(_QWORD *)(v65 + 8LL * (unsigned int)(v26 - 1)) + 24LL);
        v28 = GetFilterPortRange(&v58, a1, v64, v27);
        v29 = *(_DWORD *)(v27 + 40) == 4097;
        v30 = v28;
        v24 = v45;
        v25 = v42;
        v31 = *(_OWORD *)v28;
        v32 = *(_DWORD *)(v28 + 26);
        v33 = *(_QWORD *)(v28 + 16);
        v34 = *(_WORD *)(v28 + 30);
        v26 = v46;
        if ( v29 )
        {
          v38 = *(_WORD *)(v30 + 24);
          v25 = v42;
          v56 = v47;
          v61 = v32;
          v62 = v34;
          v57 = v44;
          v58 = v31;
          v59 = v33;
          v60 = v38;
          v50 = v17;
          v51 = v16;
          v52 = v18;
          v53 = v45;
          v54 = v42;
          v55 = v19;
          v39 = IsIntersectingRange(&v50, &v58);
          v29 = v39 == 0;
          v26 = v46;
          if ( !v29 )
          {
            v43 = v40;
            v35 = v40 + 1;
            if ( (unsigned __int16)v16 > v35 || v19 < v35 )
              v7 = 0;
            break;
          }
        }
      }
      v56 = v47;
      v57 = v44;
      v50 = v17;
      v51 = v16;
      v52 = v18;
      v53 = v24;
      v54 = v25;
      v55 = v19;
      if ( IsBlockedByDifferentSublayer(a1, v64, v65, (__int128 *)&v50, v8, a4, &v43)
        && ((unsigned __int16)v16 > (unsigned __int16)(v43 + 1) || v19 < (unsigned __int16)(v43 + 1)) )
      {
        v7 = 0;
      }
      else if ( v7 )
      {
        v36 = *(unsigned __int16 *)(a5 + 8);
        v37 = v16 - v36 + 0xFFFF;
        if ( (unsigned __int16)v36 <= (unsigned __int16)v16 )
          v37 = v16 - v36;
        if ( v37 < v48 )
        {
          v48 = v37;
          v49 = v8;
        }
      }
    }
    else if ( v19 >= v21 && (unsigned __int16)v16 <= v21 && v14 == 4097 && !v41 )
    {
      v41 = 1;
      *a7 = v19 + 1;
    }
    v9 = a4;
    v8 = (unsigned int)(v8 + 1);
    a3 = v65;
    a2 = v64;
    v10 = a1;
  }
  LODWORD(v8) = -1;
  v11 = 0;
  if ( v7 )
    LODWORD(v8) = v49;
LABEL_9:
  result = (unsigned int)v8;
  *a6 = v11;
  return result;
}
