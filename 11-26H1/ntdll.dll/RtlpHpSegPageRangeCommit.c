/*
 * XREFs of RtlpHpSegPageRangeCommit
 * Callers:
 *     RtlpHpMetadataCommit
 *     RtlpHpSegAlloc
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegReAlloc
 *     RtlpHpSegSuballocatorCommit
 *     RtlpHpSegSuballocatorDecommit
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     RtlpHpSegMgrCommit
 *     RtlpLogHeapCommit
 *     RtlpLogHeapDecommit
 */

__int64 __fastcall RtlpHpSegPageRangeCommit(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5, _DWORD *a6)
{
  __int64 v7; // r15
  int v8; // r11d
  char v9; // cl
  __int64 v10; // r8
  __int64 v11; // r8
  unsigned int v12; // ecx
  int v13; // eax
  __int64 result; // rax
  char v15; // r8
  unsigned int v16; // r11d
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // r9
  __int64 v19; // r10
  int v20; // ebx
  unsigned int v21; // r15d
  __int64 v22; // r13
  unsigned int v23; // edx
  unsigned int v24; // esi
  unsigned int v25; // edx
  unsigned __int64 v26; // r14
  unsigned int v27; // r8d
  __int64 v28; // r13
  int v29; // ebx
  __int64 v30; // rax
  int v31; // r15d
  unsigned __int64 v32; // rdx
  bool v33; // zf
  unsigned int v34; // eax
  int v35; // ecx
  unsigned int v36; // r10d
  unsigned int v37; // eax
  int v38; // r8d
  int v39; // r12d
  unsigned __int64 v40; // r14
  int v41; // r12d
  unsigned int v42; // r13d
  int v43; // eax
  __int64 v44; // r8
  __int64 v45; // r9
  char v46; // dl
  int v47; // eax
  unsigned int v48; // r10d
  int v49; // r15d
  int v50; // r12d
  unsigned __int64 v51; // r14
  __int64 v52; // r14
  int v53; // esi
  __int64 v54; // r13
  unsigned int v55; // eax
  unsigned __int64 v56; // r11
  __int64 v57; // rax
  unsigned int v58; // esi
  unsigned __int64 v59; // rax
  bool i; // zf
  unsigned int v61; // ecx
  unsigned int v62; // edx
  unsigned int v63; // ecx
  unsigned int v64; // edx
  __int64 v65; // rcx
  __int64 *v66; // rcx
  unsigned int v67; // eax
  unsigned int v68; // ecx
  unsigned int v69; // ebx
  unsigned int v70; // r8d
  unsigned int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // r8
  __int64 v74; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v75; // [rsp+48h] [rbp-B8h]
  int v76; // [rsp+50h] [rbp-B0h]
  __int64 v77; // [rsp+58h] [rbp-A8h] BYREF
  int v78; // [rsp+60h] [rbp-A0h]
  __int64 v79; // [rsp+68h] [rbp-98h] BYREF
  int v80[2]; // [rsp+70h] [rbp-90h]
  unsigned __int64 v81; // [rsp+78h] [rbp-88h] BYREF
  int v82; // [rsp+80h] [rbp-80h]
  __int64 v83; // [rsp+88h] [rbp-78h] BYREF
  int v84; // [rsp+90h] [rbp-70h]
  unsigned int v85; // [rsp+94h] [rbp-6Ch]
  unsigned int v86; // [rsp+98h] [rbp-68h]
  unsigned int v87; // [rsp+9Ch] [rbp-64h]
  int v88; // [rsp+A0h] [rbp-60h]
  __int64 v89; // [rsp+A8h] [rbp-58h]
  _DWORD *v90; // [rsp+B0h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR v91; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 *v92; // [rsp+E0h] [rbp-20h]
  __int64 v93; // [rsp+E8h] [rbp-18h]
  __int64 *v94; // [rsp+F0h] [rbp-10h]
  __int64 v95; // [rsp+F8h] [rbp-8h]
  __int64 *v96; // [rsp+100h] [rbp+0h]
  __int64 v97; // [rsp+108h] [rbp+8h]
  __int64 *v98; // [rsp+110h] [rbp+10h]
  __int64 v99; // [rsp+118h] [rbp+18h]
  __int64 *v100; // [rsp+120h] [rbp+20h]
  __int64 v101; // [rsp+128h] [rbp+28h]
  int v102; // [rsp+1B0h] [rbp+B0h]

  v7 = a1;
  *(_QWORD *)v80 = a1;
  v90 = a6;
  v8 = 511;
  v76 = a4;
  v75 = a2;
  v33 = (*(_BYTE *)(a1 + 13) & 7) == 0;
  v9 = *(_BYTE *)(a1 + 9);
  v82 = (a5 & 0x800000) != 0 ? 2 : 0;
  if ( v33 )
  {
    v8 = 0x7FFF;
  }
  v10 = a2 - (*(_QWORD *)v7 & a2);
  v88 = v8;
  v11 = (unsigned int)(v10 >> 5) << v9;
  v89 = v11;
  v12 = a4 + a3;
  if ( a4 <= 0 )
  {
    v12 = a3 - a4;
  }
  v13 = 0;
  v87 = v12;
  v102 = a5 & 2;
  while ( 1 )
  {
    v78 = v13;
    if ( a3 >= v12 )
    {
      if ( v90 )
      {
        *v90 = v13;
      }
      return 0LL;
    }
    v84 = v8 - (v8 & (a3 + v11));
    v86 = v12 - a3;
    v15 = *(_BYTE *)(v7 + 9);
    v85 = v84 + 1;
    v16 = 1 << v15;
    v17 = (unsigned __int64)a3 >> v15;
    v18 = v17 << v15;
    v19 = 32 * v17;
    v20 = (1 << v15) - 1;
    v21 = a3 & v20;
    v22 = v19 + a2;
    v23 = v84 + 1;
    if ( v84 + 1 >= v12 - a3 )
    {
      v23 = v12 - a3;
    }
    v24 = -1;
    LODWORD(v74) = -1;
    v25 = v21 + v23 - 1;
    v26 = v22 + 32 * ((unsigned __int64)v25 >> v15);
    LODWORD(v77) = v25 & v20;
    v27 = (v25 & v20) + 1;
    if ( !v21 )
    {
      v28 = v75;
      v29 = 0;
      v30 = v75;
      goto LABEL_15;
    }
    v67 = *(unsigned __int8 *)(v22 + 25);
    v68 = v16;
    if ( v22 == v26 )
    {
      v68 = (v25 & v20) + 1;
    }
    if ( v76 > 0 && v67 < v68 )
    {
      v69 = v68;
      v21 = *(unsigned __int8 *)(v22 + 25);
      goto LABEL_87;
    }
    v29 = 0;
    if ( v76 <= 0 && v67 > v21 )
    {
      v69 = v21;
      v68 = *(unsigned __int8 *)(v22 + 25);
LABEL_87:
      v29 = v69 - v67;
      LODWORD(v74) = v68 + v18;
      v24 = v21 + v18;
      if ( v29 && v76 <= 0 )
      {
        *(_BYTE *)(v22 + 25) = v29 + v67;
      }
      else
      {
        LODWORD(v74) = v68 + v18;
      }
    }
    v28 = v75;
    LODWORD(v18) = v16 + v18;
    v30 = v75 + 32;
LABEL_15:
    v31 = v76;
    v32 = v30 + v19;
    v33 = v30 + v19 == v26;
    if ( v30 + v19 < v26 )
    {
      while ( 1 )
      {
        v34 = *(unsigned __int8 *)(v32 + 25);
        if ( v31 > 0 && v34 < v16 )
        {
          break;
        }
        v35 = 0;
        if ( v31 <= 0 && (_BYTE)v34 )
        {
          if ( v24 == -1 )
          {
            v24 = v18;
          }
          v36 = *(unsigned __int8 *)(v32 + 25);
          v35 = -v34;
LABEL_26:
          LODWORD(v74) = v36 + v18;
          if ( v35 && v31 <= 0 )
          {
            *(_BYTE *)(v32 + 25) = v35 + v34;
          }
          else
          {
            LODWORD(v74) = v36 + v18;
          }
        }
        v29 += v35;
        v32 += 32LL;
        LODWORD(v18) = v16 + v18;
        v33 = v32 == v26;
        if ( v32 >= v26 )
        {
          goto LABEL_30;
        }
      }
      if ( v24 == -1 )
      {
        v24 = v34 + v18;
      }
      v36 = v16;
      v35 = v16 - v34;
      goto LABEL_26;
    }
LABEL_30:
    if ( v33 )
    {
      v37 = *(unsigned __int8 *)(v32 + 25);
      if ( v31 > 0 && v37 < v27 )
      {
        if ( v24 == -1 )
        {
          v24 = v37 + v18;
        }
        v39 = v18 + v77 + 1;
        v38 = v27 - v37;
      }
      else
      {
        v38 = 0;
        if ( v31 > 0 || !(_BYTE)v37 )
        {
LABEL_44:
          v29 += v38;
          goto LABEL_45;
        }
        if ( v24 == -1 )
        {
          v24 = v18;
        }
        v39 = v37 + v18;
        v38 = -v37;
      }
      LODWORD(v74) = v39;
      if ( v38 && v31 <= 0 )
      {
        *(_BYTE *)(v32 + 25) = v38 + v37;
      }
      goto LABEL_44;
    }
LABEL_45:
    v7 = *(_QWORD *)v80;
    if ( !v29 )
    {
      goto LABEL_101;
    }
    v40 = **(_QWORD **)v80 & v28;
    v41 = v74 - v24;
    v42 = v24 + v89;
    LODWORD(v74) = v74 - v24;
    v81 = v40;
    LODWORD(v77) = v24 + v89;
    if ( v29 <= 0 )
    {
      v43 = 0x4000;
    }
    else
    {
      v43 = 4096;
      if ( v102 )
      {
        v43 = 1073745920;
      }
    }
    result = RtlpHpSegMgrCommit(*(__int64 *)v80, v40, v42, v41, v29, v43, v82);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( v29 <= 0 )
    {
      goto LABEL_62;
    }
    v46 = *(_BYTE *)(v7 + 9);
    v47 = v41 - 1;
    v48 = 1 << v46;
    v49 = -1;
    v50 = -1;
    v51 = (unsigned __int64)v24 >> v46;
    v45 = v51 << v46;
    v52 = 32 * v51;
    v53 = ((1 << v46) - 1) & v24;
    v54 = v52 + v75;
    v55 = v53 + v47;
    v56 = v52 + v75 + 32 * ((unsigned __int64)v55 >> v46);
    LODWORD(v83) = v55 & ((1 << v46) - 1);
    LODWORD(v79) = v83 + 1;
    if ( v53 )
    {
      v70 = 1 << v46;
      v58 = v83 + 1;
      if ( v54 == v56 )
      {
        v70 = v83 + 1;
      }
      v71 = *(unsigned __int8 *)(v54 + 25);
      if ( v71 < v70 )
      {
        v50 = v45 + v70;
        v49 = v71 + v45;
        v44 = v70 - v71;
        if ( (_DWORD)v44 )
        {
          v45 = v48 + (unsigned int)v45;
          *(_BYTE *)(v54 + 25) = v44 + v71;
          v57 = v75 + 32;
          goto LABEL_53;
        }
      }
      else
      {
        v44 = 0LL;
      }
      v45 = v48 + (unsigned int)v45;
      v57 = v75 + 32;
    }
    else
    {
      v57 = v75;
      v44 = 0LL;
      v58 = v79;
    }
LABEL_53:
    v59 = v52 + v57;
    for ( i = v59 == v56; v59 < v56; i = v59 == v56 )
    {
      v61 = *(unsigned __int8 *)(v59 + 25);
      v62 = 0;
      if ( v61 < v48 )
      {
        if ( v49 == -1 )
        {
          v49 = v61 + v45;
        }
        v50 = v45 + v48;
        v62 = v48 - v61;
        if ( v48 != v61 )
        {
          *(_BYTE *)(v59 + 25) = v48;
        }
      }
      v44 = v62 + (unsigned int)v44;
      v59 += 32LL;
      v45 = v48 + (unsigned int)v45;
    }
    if ( i )
    {
      v63 = *(unsigned __int8 *)(v59 + 25);
      v64 = 0;
      if ( v63 < v58 )
      {
        if ( v49 == -1 )
        {
          v49 = v63 + v45;
        }
        v50 = v45 + v83 + 1;
        v64 = v58 - v63;
        if ( v58 != v63 )
        {
          *(_BYTE *)(v59 + 25) = v58;
        }
      }
      v44 = v64 + (unsigned int)v44;
    }
    v40 = v81;
    v42 = v77;
    if ( (_DWORD)v44 )
    {
      v41 = v50 - v49;
    }
    else
    {
      v41 = v74;
    }
    v7 = *(_QWORD *)v80;
LABEL_62:
    _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(v7 + 22) + v7 + 8), v29);
    if ( (RtlpHpHeapFeatures & 0x10) != 0 && (unsigned int)dword_1801C2670 > 5 )
    {
      v66 = (__int64 *)(v7 + *(__int16 *)(v7 + 22));
      v81 = *(_QWORD *)(v7 + 56);
      v92 = &v81;
      v83 = *v66;
      v94 = &v83;
      v77 = v66[1];
      v96 = &v77;
      v79 = v66[2];
      v98 = &v79;
      v74 = v66[3];
      v100 = &v74;
      v93 = 8LL;
      v95 = 8LL;
      v97 = 8LL;
      v99 = 8LL;
      v101 = 8LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)&dword_1801C2670,
        (unsigned __int8 *)dword_1801981D5,
        v44,
        v45,
        7u,
        &v91);
    }
    a2 = v75;
    *(_WORD *)(v75 + 28) = ~(v29 + ~*(_WORD *)(v75 + 28));
    v65 = *(_QWORD *)(v7 + 56);
    if ( *(char *)(v65 + 20) < 0 )
    {
      v72 = v40 + (v42 << 12);
      v73 = (unsigned int)(v41 << 12);
      if ( v29 <= 0 )
      {
        RtlpLogHeapDecommit(v65, v72, v73, 13);
      }
      else
      {
        RtlpLogHeapCommit(v65, v72, v73, 10);
      }
LABEL_101:
      a2 = v75;
    }
    v12 = v87;
    LODWORD(v11) = v89;
    a3 += v84 + 1;
    v8 = v88;
    if ( v85 >= v86 )
    {
      a3 = v87;
    }
    v13 = v29 + v78;
  }
}
