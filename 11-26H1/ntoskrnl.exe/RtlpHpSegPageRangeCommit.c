/*
 * XREFs of RtlpHpSegPageRangeCommit
 * Callers:
 *     RtlpHpMetadataCommit
 *     RtlpHpSegAlloc
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegSuballocatorCommit
 *     RtlpHpSegSuballocatorDecommit
 * Callees:
 *     RtlpHpSegMgrCommit
 *     RtlpLogHeapCommit
 *     RtlpLogHeapDecommit
 */

__int64 __fastcall RtlpHpSegPageRangeCommit(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5, _DWORD *a6)
{
  unsigned int v6; // r13d
  __int64 v7; // rbp
  int v8; // r10d
  char v10; // cl
  unsigned int v11; // r12d
  unsigned int v12; // ecx
  int v13; // r9d
  __int64 result; // rax
  unsigned int v15; // eax
  char v16; // r8
  unsigned int v17; // r10d
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r9
  __int64 v20; // rsi
  unsigned int v21; // r14d
  __int64 v22; // r15
  unsigned __int64 v23; // r11
  unsigned int v24; // ebp
  __int64 v25; // r15
  int v26; // ebx
  __int64 v27; // rax
  unsigned __int64 v28; // rax
  bool v29; // zf
  unsigned int v30; // r15d
  unsigned int v31; // edx
  int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // edx
  int v35; // ebp
  unsigned int v36; // esi
  int v37; // ecx
  unsigned __int64 v38; // r14
  int v39; // eax
  int v40; // r13d
  unsigned int v41; // r9d
  char v42; // cl
  unsigned __int64 v43; // rsi
  unsigned __int64 v44; // r10
  __int64 v45; // rsi
  __int64 v46; // rbp
  int v47; // edx
  unsigned __int64 v48; // r11
  int v49; // r15d
  __int64 v50; // rax
  unsigned int v51; // ecx
  unsigned __int64 v52; // rax
  bool i; // zf
  unsigned int v54; // r8d
  unsigned int v55; // edx
  unsigned int v56; // r8d
  unsigned int v57; // edx
  int v58; // r9d
  int v59; // r15d
  __int64 v60; // rcx
  unsigned int v61; // r8d
  int v62; // r8d
  int v63; // r8d
  __int64 v64; // rdx
  __int64 v65; // r8
  unsigned int v66; // ecx
  unsigned int v67; // eax
  unsigned int v68; // ecx
  unsigned int v69; // eax
  int v70; // ebx
  int v71; // [rsp+40h] [rbp-78h]
  int v72; // [rsp+40h] [rbp-78h]
  int v73; // [rsp+44h] [rbp-74h]
  unsigned int v74; // [rsp+44h] [rbp-74h]
  int v75; // [rsp+4Ch] [rbp-6Ch]
  int v76; // [rsp+50h] [rbp-68h]
  unsigned int v77; // [rsp+54h] [rbp-64h]
  unsigned int v78; // [rsp+58h] [rbp-60h]
  unsigned int v79; // [rsp+5Ch] [rbp-5Ch]
  int v80; // [rsp+60h] [rbp-58h]
  __int64 v82; // [rsp+C8h] [rbp+10h]
  unsigned int v83; // [rsp+D0h] [rbp+18h]
  unsigned int v84; // [rsp+D8h] [rbp+20h]
  int v85; // [rsp+D8h] [rbp+20h]
  int v86; // [rsp+E0h] [rbp+28h]

  v83 = a3;
  v82 = a2;
  v6 = a3;
  v7 = a1;
  v8 = 511;
  v29 = (*(_BYTE *)(a1 + 13) & 7) == 0;
  v10 = *(_BYTE *)(a1 + 9);
  v76 = (a5 & 0x800000) != 0 ? 2 : 0;
  if ( v29 )
  {
    v8 = 0x7FFF;
  }
  v80 = v8;
  v11 = (unsigned int)((a2 - (a2 & *(_QWORD *)v7)) >> 5) << v10;
  v12 = a4 + a3;
  if ( a4 <= 0 )
  {
    v12 = a3 - a4;
  }
  v13 = 0;
  v79 = v12;
  v86 = a5 & 2;
  while ( 2 )
  {
    v75 = v13;
    if ( v6 >= v12 )
    {
      if ( a6 )
      {
        *a6 = v13;
      }
      return 0LL;
    }
    v78 = v12 - v6;
    v77 = v8 - (v8 & (v11 + v6));
    v15 = v77 + 1;
    v16 = *(_BYTE *)(v7 + 9);
    v17 = 1 << v16;
    v18 = (unsigned __int64)v6 >> v16;
    v19 = v18 << v16;
    v20 = 32 * v18;
    v21 = v6 & ((1 << v16) - 1);
    v22 = v20 + a2;
    if ( v77 + 1 >= v12 - v6 )
    {
      v15 = v12 - v6;
    }
    v23 = v22 + 32 * ((unsigned __int64)(v21 + v15 - 1) >> *(_BYTE *)(v7 + 9));
    v73 = (v21 + v15 - 1) & (v17 - 1);
    v84 = -1;
    v24 = v73 + 1;
    v71 = -1;
    if ( v21 )
    {
      v66 = *(unsigned __int8 *)(v22 + 25);
      v67 = 1 << v16;
      if ( v22 == v23 )
      {
        v67 = v73 + 1;
      }
      if ( a4 > 0 && v66 < v67 )
      {
        v70 = v67;
        v21 = *(unsigned __int8 *)(v22 + 25);
      }
      else
      {
        v26 = 0;
        if ( a4 > 0 || v66 <= v21 )
        {
LABEL_85:
          v25 = v82;
          LODWORD(v19) = v17 + v19;
          v27 = v82 + 32;
          goto LABEL_15;
        }
        v70 = v6 & (v17 - 1);
        v67 = *(unsigned __int8 *)(v22 + 25);
      }
      v26 = v70 - v66;
      v71 = v67 + v19;
      v84 = v21 + v19;
      if ( v26 && a4 <= 0 )
      {
        *(_BYTE *)(v22 + 25) = v26 + v66;
        LODWORD(v19) = v17 + v19;
        v25 = v82;
        v27 = v82 + 32;
        goto LABEL_15;
      }
      v84 = v21 + v19;
      v71 = v67 + v19;
      goto LABEL_85;
    }
    v25 = v82;
    v26 = 0;
    v27 = v82;
LABEL_15:
    v28 = v20 + v27;
    v29 = v28 == v23;
    if ( v28 >= v23 )
    {
      goto LABEL_22;
    }
    v30 = v84;
    do
    {
      v31 = *(unsigned __int8 *)(v28 + 25);
      if ( a4 > 0 && v31 < v17 )
      {
        if ( v30 == -1 )
        {
          v30 = v31 + v19;
        }
        v61 = v17;
        v32 = v17 - v31;
      }
      else
      {
        v32 = 0;
        if ( a4 > 0 || !(_BYTE)v31 )
        {
          goto LABEL_20;
        }
        if ( v30 == -1 )
        {
          v30 = v19;
        }
        v61 = *(unsigned __int8 *)(v28 + 25);
        v32 = -v31;
      }
      v62 = v19 + v61;
      v71 = v62;
      if ( v32 && a4 <= 0 )
      {
        *(_BYTE *)(v28 + 25) = v32 + v31;
      }
      else
      {
        v71 = v62;
      }
LABEL_20:
      v26 += v32;
      v28 += 32LL;
      LODWORD(v19) = v17 + v19;
      v29 = v28 == v23;
    }
    while ( v28 < v23 );
    v84 = v30;
    v25 = v82;
LABEL_22:
    if ( v29 )
    {
      v33 = *(unsigned __int8 *)(v28 + 25);
      if ( a4 > 0 && v33 < v24 )
      {
        v34 = v84;
        if ( v84 == -1 )
        {
          v34 = v33 + v19;
          v84 = v33 + v19;
        }
        v63 = v19 + v73 + 1;
        v35 = v24 - v33;
LABEL_56:
        v71 = v63;
        if ( v35 && a4 <= 0 )
        {
          *(_BYTE *)(v28 + 25) = v35 + v33;
        }
      }
      else
      {
        v34 = v84;
        v35 = 0;
        if ( a4 <= 0 && (_BYTE)v33 )
        {
          if ( v84 == -1 )
          {
            v34 = v19;
            v84 = v19;
          }
          v63 = v33 + v19;
          v35 = -v33;
          goto LABEL_56;
        }
      }
      v26 += v35;
    }
    else
    {
      v34 = v84;
    }
    v7 = a1;
    if ( !v26 )
    {
      goto LABEL_79;
    }
    v36 = v11 + v34;
    v37 = v71 - v34;
    v74 = v11 + v34;
    v72 = v71 - v34;
    v38 = *(_QWORD *)a1 & v25;
    if ( v26 <= 0 )
    {
      v39 = 0x4000;
    }
    else
    {
      v39 = 4096;
      if ( v86 )
      {
        v39 = 1073745920;
      }
    }
    result = RtlpHpSegMgrCommit(a1, v38, v36, v37, v26, v39, v76);
    if ( (int)result >= 0 )
    {
      if ( v26 > 0 )
      {
        v40 = -1;
        v41 = 1 << *(_BYTE *)(a1 + 9);
        v42 = *(_BYTE *)(a1 + 9);
        v43 = (unsigned __int64)v84 >> v42;
        v44 = v43 << v42;
        v45 = 32 * v43;
        v46 = v45 + v25;
        v47 = v84 & (v41 - 1);
        v48 = v45 + v25 + 32 * ((unsigned __int64)(unsigned int)(v47 + v72 - 1) >> v42);
        v85 = (v47 + v72 - 1) & (v41 - 1);
        v49 = -1;
        if ( !v47 )
        {
          v50 = v82;
          v51 = 0;
          goto LABEL_35;
        }
        v68 = 1 << *(_BYTE *)(a1 + 9);
        if ( v46 == v48 )
        {
          v68 = v85 + 1;
        }
        v69 = *(unsigned __int8 *)(v46 + 25);
        if ( v69 >= v68 )
        {
          v51 = 0;
          goto LABEL_92;
        }
        v49 = v44 + v68;
        v40 = v69 + v44;
        v51 = v68 - v69;
        if ( v51 )
        {
          LODWORD(v44) = v41 + v44;
          *(_BYTE *)(v46 + 25) = v51 + v69;
          v50 = v82 + 32;
        }
        else
        {
LABEL_92:
          LODWORD(v44) = v41 + v44;
          v50 = v82 + 32;
        }
LABEL_35:
        v52 = v45 + v50;
        for ( i = v52 == v48; v52 < v48; i = v52 == v48 )
        {
          v54 = *(unsigned __int8 *)(v52 + 25);
          v55 = 0;
          if ( v54 < v41 )
          {
            if ( v40 == -1 )
            {
              v40 = v54 + v44;
            }
            v49 = v44 + v41;
            v55 = v41 - v54;
            if ( v41 != v54 )
            {
              *(_BYTE *)(v52 + 25) = v41;
            }
          }
          v51 += v55;
          v52 += 32LL;
          LODWORD(v44) = v41 + v44;
        }
        if ( i )
        {
          v56 = 0;
          v57 = *(unsigned __int8 *)(v52 + 25);
          v58 = v85 + 1;
          if ( v57 < v85 + 1 )
          {
            if ( v40 == -1 )
            {
              v40 = v57 + v44;
            }
            v49 = v44 + v85 + 1;
            v56 = v58 - v57;
            if ( v58 != v57 )
            {
              *(_BYTE *)(v52 + 25) = v58;
            }
          }
          v51 += v56;
        }
        v36 = v74;
        v7 = a1;
        if ( v51 )
        {
          v59 = v49 - v40;
          v6 = v83;
          goto LABEL_43;
        }
        v6 = v83;
      }
      v59 = v72;
LABEL_43:
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(v7 + 22) + v7 + 8), v26);
      a2 = v82;
      *(_WORD *)(v82 + 28) = ~(v26 + ~*(_WORD *)(v82 + 28));
      v60 = *(_QWORD *)(v7 + 56);
      if ( (*(_DWORD *)(v60 + 20) & 0x80u) == 0 )
      {
LABEL_44:
        v12 = v79;
        v6 += v77 + 1;
        v8 = v80;
        if ( v77 + 1 >= v78 )
        {
          v6 = v79;
        }
        v13 = v26 + v75;
        v83 = v6;
        continue;
      }
      v64 = v38 + (v36 << 12);
      v65 = (unsigned int)(v59 << 12);
      if ( v26 <= 0 )
      {
        RtlpLogHeapDecommit(v60, v64, v65);
      }
      else
      {
        RtlpLogHeapCommit(v60, v64, v65, 10);
      }
LABEL_79:
      a2 = v82;
      goto LABEL_44;
    }
    return result;
  }
}
