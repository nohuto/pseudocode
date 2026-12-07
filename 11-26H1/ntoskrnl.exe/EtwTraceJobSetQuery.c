/*
 * XREFs of EtwTraceJobSetQuery
 * Callers:
 *     NtQueryInformationJobObject
 *     NtSetInformationJobObject
 *     PspSetNetRateControl
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall EtwTraceJobSetQuery(__int64 a1, int a2, __int64 a3, int *a4, char a5, unsigned __int16 a6)
{
  __int128 v7; // xmm0
  __int16 v8; // r9
  unsigned int v9; // r10d
  __int64 v10; // r9
  __int64 v11; // r11
  char **v12; // rbx
  __int64 *v13; // rdi
  char *v14; // rsi
  __int64 *v15; // r14
  __int64 *v16; // r15
  char *v17; // r12
  __int64 *v18; // r13
  char *v19; // rax
  __int64 *v20; // rax
  _DWORD *v21; // rax
  __int64 *v22; // rdx
  __int64 *v23; // rdx
  __int64 *v24; // rdx
  __int64 *v25; // rdx
  __int64 *v26; // rdx
  __int64 *v27; // rdx
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  char *v29; // [rsp+38h] [rbp-C8h] BYREF
  char *v30; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v31[2]; // [rsp+50h] [rbp-B0h] BYREF
  char *v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+98h] [rbp-68h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v43; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v44; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v46; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v47; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v48; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v49; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v50; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v51; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v52; // [rsp+100h] [rbp+0h] BYREF
  __int64 v53; // [rsp+108h] [rbp+8h] BYREF
  __int64 v54; // [rsp+110h] [rbp+10h] BYREF
  __int64 v55; // [rsp+118h] [rbp+18h] BYREF
  __int64 v56; // [rsp+120h] [rbp+20h] BYREF
  __int64 v57; // [rsp+128h] [rbp+28h] BYREF
  __int64 v58; // [rsp+130h] [rbp+30h] BYREF
  __int64 v59; // [rsp+138h] [rbp+38h] BYREF
  __int64 v60; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v61[7]; // [rsp+148h] [rbp+48h] BYREF
  __int64 *v62; // [rsp+180h] [rbp+80h]
  char *v63; // [rsp+188h] [rbp+88h]
  __int64 *v64; // [rsp+190h] [rbp+90h]
  __int64 *v65; // [rsp+198h] [rbp+98h]
  __int64 *v66; // [rsp+1A0h] [rbp+A0h]
  __int64 *v67; // [rsp+1A8h] [rbp+A8h]
  __int64 *v68; // [rsp+1B0h] [rbp+B0h]
  __int64 *v69; // [rsp+1B8h] [rbp+B8h]
  char *v70; // [rsp+1C0h] [rbp+C0h]
  __int64 *v71; // [rsp+1C8h] [rbp+C8h]
  __int64 *v72; // [rsp+1D0h] [rbp+D0h]
  char *v73; // [rsp+1D8h] [rbp+D8h]
  __int64 *v74; // [rsp+1E0h] [rbp+E0h]
  __int64 *v75; // [rsp+1E8h] [rbp+E8h]
  char *v76; // [rsp+1F0h] [rbp+F0h]
  __int64 *v77; // [rsp+1F8h] [rbp+F8h]
  __int64 *v78; // [rsp+200h] [rbp+100h]
  char *v79; // [rsp+208h] [rbp+108h]
  __int64 *v80; // [rsp+210h] [rbp+110h]
  __int64 *v81; // [rsp+218h] [rbp+118h]
  char *v82; // [rsp+220h] [rbp+120h]
  __int64 *v83; // [rsp+228h] [rbp+128h]
  __int64 *v84; // [rsp+230h] [rbp+130h]
  char *v85; // [rsp+238h] [rbp+138h]
  __int64 *v86; // [rsp+240h] [rbp+140h]
  __int64 *v87; // [rsp+248h] [rbp+148h]
  _DWORD *v88; // [rsp+250h] [rbp+150h]
  __int128 v89; // [rsp+258h] [rbp+158h] BYREF
  int v90; // [rsp+268h] [rbp+168h]
  int v91; // [rsp+26Ch] [rbp+16Ch]

  v28 = 0;
  v30 = 0LL;
  v29 = 0LL;
  v89 = 0uLL;
  if ( a1 )
  {
    v7 = *(_OWORD *)(a1 + 1472);
    v90 = *(_DWORD *)(a1 + 1468);
    v89 = v7;
  }
  else
  {
    v90 = 0;
  }
  v8 = a6;
  v91 = a2;
  v31[0] = &v89;
  v31[1] = 24LL;
  if ( a6 == 1829 )
  {
    switch ( a2 )
    {
      case 15:
        v32 = (char *)a3;
        v34 = a3 + 4;
        v9 = 3;
        v33 = 4LL;
        v8 = 1836;
        v35 = 4LL;
LABEL_7:
        EtwTraceKernelEvent((__int64)v31, v9, 0x80000u, v8, 0x601904u);
        return;
      case 12:
        v9 = 13;
        v62 = &v37;
        v10 = a3 + 8;
        v63 = (char *)&v37 + 4;
        v11 = a3 + 16;
        v64 = &v38;
        v12 = &v32;
        v65 = &v39;
        v13 = &v33;
        v29 = (char *)&v39 + 4;
        v14 = (char *)&v33 + 4;
        v66 = &v40;
        v15 = &v34;
        v67 = &v41;
        v16 = &v35;
        v30 = (char *)&v41 + 4;
        v17 = (char *)&v35 + 4;
        v68 = &v42;
        v18 = &v36;
        v69 = &v43;
        v70 = (char *)&v43 + 4;
        v71 = &v44;
        v72 = &v45;
        v73 = (char *)&v45 + 4;
        v74 = &v46;
        v75 = &v47;
        v76 = (char *)&v47 + 4;
        v77 = &v48;
        v78 = &v49;
        v79 = (char *)&v49 + 4;
        v80 = &v50;
        v81 = &v51;
        v82 = (char *)&v51 + 4;
        v83 = &v52;
        v84 = &v53;
        v85 = (char *)&v53 + 4;
        v86 = &v54;
        v87 = &v55;
        v19 = (char *)&v55 + 4;
        break;
      case 32:
        v32 = (char *)a3;
        v62 = &v43;
        v10 = a3 + 8;
        v33 = 4LL;
        v63 = (char *)&v43 + 4;
        v11 = a3 + 16;
        v34 = a3 + 8;
        v64 = &v44;
        v12 = (char **)&v38;
        v35 = 8LL;
        v65 = &v45;
        v13 = &v39;
        v36 = a3 + 16;
        v29 = (char *)&v45 + 4;
        v14 = (char *)&v39 + 4;
        v37 = 1LL;
        v66 = &v46;
        v15 = &v40;
        v9 = 16;
        v67 = &v47;
        v16 = &v41;
        v30 = (char *)&v47 + 4;
        v17 = (char *)&v41 + 4;
        v68 = &v48;
        v18 = &v42;
        v69 = &v49;
        v70 = (char *)&v49 + 4;
        v71 = &v50;
        v72 = &v51;
        v73 = (char *)&v51 + 4;
        v74 = &v52;
        v75 = &v53;
        v76 = (char *)&v53 + 4;
        v77 = &v54;
        v78 = &v55;
        v79 = (char *)&v55 + 4;
        v80 = &v56;
        v81 = &v57;
        v82 = (char *)&v57 + 4;
        v83 = &v58;
        v84 = &v59;
        v85 = (char *)&v59 + 4;
        v86 = &v60;
        v87 = v61;
        v19 = (char *)v61 + 4;
        break;
      default:
        return;
    }
    v88 = v19;
    *v12 = (char *)(a3 + 40);
    v20 = v62;
    *(_DWORD *)v13 = 4;
    *(_DWORD *)v14 = 0;
    *(_DWORD *)v16 = 8;
    *v15 = a3;
    *(_DWORD *)v17 = 0;
    *(_DWORD *)v20 = 8;
    v21 = v63;
    *v18 = v10;
    *v21 = 0;
    *v64 = v11;
    *(_DWORD *)v65 = 8;
    *(_DWORD *)v29 = 0;
    v29 = (char *)(*(_QWORD *)(a3 + 48) >> 12);
    *v66 = (__int64)&v29;
    *(_DWORD *)v67 = 8;
    *(_DWORD *)v30 = 0;
    v30 = (char *)(*(_QWORD *)(a3 + 24) >> 12);
    *v68 = (__int64)&v30;
    *(_DWORD *)v69 = 8;
    v22 = v71;
    *(_DWORD *)v70 = 0;
    *v22 = a3 + 32;
    v23 = v74;
    *(_DWORD *)v72 = 4;
    *(_DWORD *)v73 = 0;
    *v23 = a3 + 36;
    v24 = v77;
    *(_DWORD *)v75 = 4;
    *(_DWORD *)v76 = 0;
    *v24 = a3 + 44;
    v25 = v80;
    *(_DWORD *)v78 = 4;
    *(_DWORD *)v79 = 0;
    *v25 = a3 + 56;
    v26 = v83;
    *(_DWORD *)v81 = 4;
    *(_DWORD *)v82 = 0;
    *v26 = a3 + 60;
    v27 = v86;
    *(_DWORD *)v84 = 4;
    *(_DWORD *)v85 = 0;
    *v27 = a3 + 64;
    *(_DWORD *)v87 = 4;
    *v88 = 0;
    v8 = 1833;
    goto LABEL_7;
  }
  if ( a6 == 1830 )
  {
    if ( a2 != 13 )
    {
      return;
    }
    v32 = (char *)a3;
    v34 = a3 + 4;
    v9 = 19;
    v33 = 4LL;
    v36 = a3 + 8;
    v8 = 1835;
    v35 = 4LL;
    v38 = a3 + 16;
    v40 = a3 + 24;
    v42 = a3 + 32;
    v44 = a3 + 40;
    v46 = a3 + 48;
    v48 = a3 + 56;
    v50 = a3 + 80;
    v52 = a3 + 64;
    v54 = a3 + 72;
    v56 = a3 + 76;
    v58 = a3 + 88;
    v60 = a3 + 92;
    v61[1] = a3 + 96;
    v61[3] = a3 + 100;
    v28 = *a4;
    v61[5] = &v28;
    v37 = 8LL;
    v39 = 8LL;
    v41 = 8LL;
    v43 = 8LL;
    v45 = 8LL;
    v47 = 8LL;
    v49 = 8LL;
    v51 = 8LL;
    v53 = 8LL;
    v55 = 4LL;
    v57 = 4LL;
    v59 = 4LL;
    v61[0] = 4LL;
    v61[2] = 4LL;
    v61[4] = 4LL;
    v61[6] = 4LL;
    goto LABEL_7;
  }
  if ( (unsigned int)a6 - 1831 <= 1 )
  {
    v33 = 4LL;
    v32 = &a5;
    v9 = 2;
    goto LABEL_7;
  }
}
