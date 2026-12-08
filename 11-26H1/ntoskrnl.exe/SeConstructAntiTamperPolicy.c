/*
 * XREFs of SeConstructAntiTamperPolicy
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     ExAllocatePool2
 *     SepConstructAntiTamperBaselinePolicy
 *     SepFoldAntiTamperRelaxation
 *     SepFoldAntiTamperRelaxationIfeo
 */

__int64 __fastcall SeConstructAntiTamperPolicy(__int64 a1, _KPROCESS *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 result; // rax
  char v8; // r14
  _DWORD *Pool2; // r11
  char v10; // r9
  char v11; // r10
  char v12; // r9
  int v13; // r10d
  __int64 v14; // r11
  int v15; // ecx
  char v16; // r9
  char v17; // r10
  char v18; // r9
  int v19; // r9d
  int v20; // r10d
  __int64 v21; // r11
  int v22; // eax
  int v23; // r12d
  unsigned int v24; // edi
  int v25; // edi
  char v26; // r9
  char v27; // r10
  char v28; // r9
  int v29; // r10d
  __int64 v30; // r11
  int v31; // eax
  unsigned int v32; // edi
  int v33; // r15d
  char v34; // r9
  char v35; // r10
  char v36; // r9
  int v37; // r10d
  __int64 v38; // r11
  unsigned int v39; // edi
  int v40; // r15d
  char v41; // r9
  char v42; // r10
  char v43; // r9
  int v44; // r10d
  __int64 v45; // r11
  char v46; // r9
  char v47; // r10
  char v48; // r9
  int v49; // r9d
  int v50; // r10d
  __int64 v51; // r11
  int v52; // eax
  unsigned int v53; // edi
  int v54; // edi
  char v55; // r9
  char v56; // r10
  char v57; // r9
  int v58; // r10d
  __int64 v59; // r11
  char v60; // r9
  char v61; // r10
  __int64 v62; // r11
  char v63; // cl
  unsigned int v64; // eax
  char v65; // al
  char v66; // r9
  int v67; // eax
  int v68; // r9d
  int v69; // r10d
  __int64 v70; // r11
  int v71; // ecx
  unsigned __int8 v72; // dl
  unsigned __int8 v73; // al
  _QWORD *v74; // rax
  char v75; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v76[7]; // [rsp+21h] [rbp-27h] BYREF
  _DWORD *v77; // [rsp+28h] [rbp-20h] BYREF
  _QWORD *v78; // [rsp+30h] [rbp-18h]

  v78 = a5;
  *a5 = 0LL;
  if ( a3 | (unsigned __int64)a2 )
  {
    v77 = 0LL;
    v8 = 0;
    if ( !a1 )
    {
      goto LABEL_139;
    }
    result = SepConstructAntiTamperBaselinePolicy(a1, &v77);
    if ( (int)result < 0 )
    {
      return result;
    }
    Pool2 = v77;
    v8 = v77 != 0LL;
    if ( !v77 )
    {
LABEL_139:
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'PAeS');
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
    }
    if ( a2 && (*(_QWORD *)&a2->Header.Lock & 3) == 1 )
    {
      *Pool2 |= 1u;
    }
    if ( a3 && (*(_DWORD *)(a3 + 4) & 1) != 0 )
    {
      *Pool2 |= 1u;
    }
    v75 = 0;
    v76[0] = 0;
    if ( !v8 || (v10 = 1, (Pool2[2] & 1) == 0) )
    {
      v10 = 0;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, v8, v10);
    if ( a2 )
    {
      SepFoldAntiTamperRelaxationIfeo(&v75, v76, (a2->Header.Type >> 2) & 3, 1);
      v11 = 0;
    }
    if ( !a3 || (v12 = 1, (*(_DWORD *)(a3 + 8) & 1) == 0) )
    {
      v12 = v11;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, a3 != 0, v12);
    SepFoldAntiTamperRelaxation(&v75, v76, 0, 0);
    if ( v75 == (_BYTE)v13 || (v15 = 1, v76[0] != (_BYTE)v13) )
    {
      v15 = v13;
    }
    *(_DWORD *)(v14 + 8) = v15 | *(_DWORD *)(v14 + 8) & 0xFFFFFFFE;
    if ( a2 && (((unsigned __int64)(unsigned int)a2->Header.Lock >> 14) & 3) == 1 )
    {
      *(_DWORD *)(v14 + 32) |= 1u;
    }
    if ( a3 && (*(_DWORD *)(a3 + 12) & 1) != 0 )
    {
      *(_DWORD *)(v14 + 32) |= 1u;
    }
    v75 = v13;
    v76[0] = v13;
    if ( !v8 || (v16 = 1, (*(_DWORD *)(v14 + 32) & 2) == 0) )
    {
      v16 = v13;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, v8, v16);
    if ( a2 )
    {
      SepFoldAntiTamperRelaxationIfeo(&v75, v76, HIWORD(a2->Header.LockNV) & 3, 1);
      v17 = 0;
    }
    if ( !a3 || (v18 = 1, (*(_DWORD *)(a3 + 12) & 2) == 0) )
    {
      v18 = v17;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, a3 != 0, v18);
    SepFoldAntiTamperRelaxation(&v75, v76, 0, 0);
    if ( v75 == (_BYTE)v20 || (v22 = v19 + 2, v76[0] != (_BYTE)v20) )
    {
      v22 = v20;
    }
    v23 = 4;
    v24 = *(_DWORD *)(v21 + 32) & 0xFFFFFFFD;
    v75 = v20;
    v25 = v22 | v24;
    v76[0] = v20;
    *(_DWORD *)(v21 + 32) = v25;
    if ( !v8 || (v26 = 1, (v25 & 4) == 0) )
    {
      v26 = v20;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, v8, v26);
    if ( a2 )
    {
      SepFoldAntiTamperRelaxationIfeo(&v75, v76, ((unsigned __int64)(unsigned int)a2->Header.Lock >> 18) & 3, 1);
      v27 = 0;
    }
    if ( !a3 || (v28 = 1, (*(_DWORD *)(a3 + 12) & 4) == 0) )
    {
      v28 = v27;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, a3 != 0, v28);
    SepFoldAntiTamperRelaxation(&v75, v76, 0, 0);
    if ( v75 == (_BYTE)v29 || (v31 = 4, v76[0] != (_BYTE)v29) )
    {
      v31 = v29;
    }
    v75 = v29;
    v32 = v31 | v25 & 0xFFFFFFFB;
    v76[0] = v29;
    *(_DWORD *)(v30 + 32) = v32;
    v33 = 8;
    if ( !v8 || (v34 = 1, (v32 & 8) == 0) )
    {
      v34 = v29;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, v8, v34);
    if ( a2 )
    {
      SepFoldAntiTamperRelaxationIfeo(&v75, v76, ((unsigned __int64)(unsigned int)a2->Header.Lock >> 20) & 3, 1);
      v35 = 0;
    }
    if ( !a3 || (v36 = 1, (*(_DWORD *)(a3 + 12) & 8) == 0) )
    {
      v36 = v35;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, a3 != 0, v36);
    SepFoldAntiTamperRelaxation(&v75, v76, 0, 0);
    if ( v75 == (_BYTE)v37 || v76[0] != (_BYTE)v37 )
    {
      v33 = v37;
    }
    v75 = v37;
    v39 = v33 | v32 & 0xFFFFFFF7;
    v76[0] = v37;
    *(_DWORD *)(v38 + 32) = v39;
    v40 = 16;
    if ( !v8 || (v41 = 1, (v39 & 0x10) == 0) )
    {
      v41 = v37;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, v8, v41);
    if ( a2 )
    {
      SepFoldAntiTamperRelaxationIfeo(&v75, v76, ((unsigned __int64)(unsigned int)a2->Header.Lock >> 22) & 3, 1);
      v42 = 0;
    }
    if ( !a3 || (v43 = 1, (*(_DWORD *)(a3 + 12) & 0x10) == 0) )
    {
      v43 = v42;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, a3 != 0, v43);
    SepFoldAntiTamperRelaxation(&v75, v76, 0, 0);
    if ( v75 == (_BYTE)v44 || v76[0] != (_BYTE)v44 )
    {
      v40 = v44;
    }
    *(_DWORD *)(v45 + 32) = v40 | v39 & 0xFFFFFFEF;
    if ( a2 && ((a2->Header.Type >> 4) & 3) == 1 )
    {
      *(_DWORD *)(v45 + 36) |= 1u;
    }
    if ( a3 && (*(_DWORD *)(a3 + 16) & 1) != 0 )
    {
      *(_DWORD *)(v45 + 36) |= 1u;
    }
    v75 = v44;
    v76[0] = v44;
    if ( !v8 || (v46 = 1, (*(_DWORD *)(v45 + 36) & 2) == 0) )
    {
      v46 = v44;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, v8, v46);
    if ( a2 )
    {
      SepFoldAntiTamperRelaxationIfeo(&v75, v76, (a2->Header.Type >> 6) & 3, 0);
      v47 = 0;
    }
    if ( !a3 || (v48 = 1, (*(_DWORD *)(a3 + 16) & 2) == 0) )
    {
      v48 = v47;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, a3 != 0, v48);
    SepFoldAntiTamperRelaxation(&v75, v76, 0, 0);
    if ( v75 == (_BYTE)v50 || (v52 = v49 + 2, v76[0] != (_BYTE)v50) )
    {
      v52 = v50;
    }
    v53 = *(_DWORD *)(v51 + 36) & 0xFFFFFFFD;
    v75 = v50;
    v54 = v52 | v53;
    v76[0] = v50;
    *(_DWORD *)(v51 + 36) = v54;
    if ( !v8 || (v55 = 1, (v54 & 4) == 0) )
    {
      v55 = v50;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, v8, v55);
    if ( a2 )
    {
      SepFoldAntiTamperRelaxationIfeo(&v75, v76, BYTE1(a2->Header.LockNV) & 3, 0);
      v56 = 0;
    }
    if ( !a3 || (v57 = 1, (*(_DWORD *)(a3 + 16) & 4) == 0) )
    {
      v57 = v56;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, a3 != 0, v57);
    SepFoldAntiTamperRelaxation(&v75, v76, 0, 0);
    if ( v75 == (_BYTE)v58 || v76[0] != (_BYTE)v58 )
    {
      v23 = v58;
    }
    v75 = v58;
    v76[0] = v58;
    *(_DWORD *)(v59 + 36) = v23 | v54 & 0xFFFFFFFB;
    if ( !v8 || (v60 = 1, (*(_DWORD *)(v59 + 40) & 1) == 0) )
    {
      v60 = v58;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, v8, v60);
    SepFoldAntiTamperRelaxation(&v75, v76, 0, 0);
    if ( v75 == v61 || (v63 = 1, v76[0] != v61) )
    {
      v63 = v61;
    }
    v64 = *(_DWORD *)(v62 + 40) & 0xFFFFFFFE;
    v75 = v61;
    v65 = v63 | v64;
    v76[0] = v61;
    if ( !v8 || (v66 = 1, (v65 & 2) == 0) )
    {
      v66 = v61;
    }
    SepFoldAntiTamperRelaxation(&v75, v76, v8, v66);
    SepFoldAntiTamperRelaxation(&v75, v76, 0, 0);
    if ( v75 == (_BYTE)v69 || (v71 = v68 + 2, v76[0] != (_BYTE)v69) )
    {
      v71 = v69;
    }
    *(_DWORD *)(v70 + 40) = v67 & 0xFFFFFFFD | v71;
    if ( a2 && (((unsigned __int64)(unsigned int)a2->Header.Lock >> 10) & 3) == 1 )
    {
      *(_DWORD *)(v70 + 52) |= 1u;
    }
    if ( a3 && (*(_DWORD *)(a3 + 20) & 1) != 0 )
    {
      *(_DWORD *)(v70 + 52) |= 1u;
    }
    if ( a2 && (((unsigned __int64)(unsigned int)a2->Header.Lock >> 12) & 3) == 1 )
    {
      *(_DWORD *)(v70 + 52) |= 2u;
    }
    if ( a3 && (*(_DWORD *)(a3 + 20) & 2) != 0 )
    {
      *(_DWORD *)(v70 + 52) |= 2u;
    }
    if ( v8 )
    {
      v72 = *(_BYTE *)(v70 + 56);
    }
    else
    {
      v72 = v69;
    }
    if ( a3 )
    {
      v73 = v72;
      if ( *(_BYTE *)(a3 + 24) > v72 )
      {
        v73 = *(_BYTE *)(a3 + 24);
      }
      v72 = v73;
    }
    v74 = v78;
    *(_BYTE *)(v70 + 56) = v72;
    *v74 = v70;
  }
  else if ( a1 )
  {
    return SepConstructAntiTamperBaselinePolicy(a1, a5);
  }
  return 0LL;
}
