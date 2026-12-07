/*
 * XREFs of ?bPartialArc@@YAHW4PARTIALARC@@AEAVEPATHOBJ@@AEAVEBOX@@AEAVEPOINTFL@@JAEAVEFLOAT@@3J4J@Z
 * Callers:
 *     ?GrepAngleArc@@YAHAEAVXDCOBJ@@HHKMM@Z
 *     NtGdiArcInternal
 * Callees:
 *     ?bPartialQuadrantArc@@YAHW4PARTIALARC@@AEAVEPATHOBJ@@AEAVEBOX@@AEAVEPOINTFL@@AEAVEFLOAT@@34@Z
 *     __security_check_cookie
 */

__int64 __fastcall bPartialArc(
        int a1,
        __int64 a2,
        __int64 a3,
        float *a4,
        char a5,
        float *a6,
        float *a7,
        int a8,
        unsigned int *a9,
        int a10)
{
  int v11; // r14d
  __int64 v12; // rsi
  int v13; // xmm1_4
  int v14; // edi
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 v19; // r12
  __int64 v20; // r13
  __int64 v21; // rcx
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  int v30; // [rsp+48h] [rbp-61h] BYREF
  int v31; // [rsp+4Ch] [rbp-5Dh]
  __int64 v32; // [rsp+50h] [rbp-59h]
  unsigned int *v33; // [rsp+58h] [rbp-51h]
  float *v34; // [rsp+60h] [rbp-49h]
  _QWORD v35[3]; // [rsp+68h] [rbp-41h] BYREF
  __int16 v36; // [rsp+80h] [rbp-29h]
  int v37; // [rsp+88h] [rbp-21h] BYREF
  int v38; // [rsp+8Ch] [rbp-1Dh]
  int v39; // [rsp+90h] [rbp-19h]
  int v40; // [rsp+94h] [rbp-15h]
  __int64 v41; // [rsp+98h] [rbp-11h]

  v11 = a8;
  v34 = a7;
  v32 = a2;
  v33 = a9;
  if ( !a10 )
  {
    return (unsigned int)bPartialQuadrantArc(a1, a2, (EBOX *)a3, a4, a6, a7, a9);
  }
  v12 = (a5 + 1) & 3;
  v13 = gaefAxisCoord[v12];
  v30 = gaefAxisCoord[((_BYTE)v12 + 1) & 3];
  v31 = v13;
  v14 = bPartialQuadrantArc(a1, a2, (EBOX *)a3, a4, a6, (float *)&v30, &gaefAxisAngle[v12]);
  if ( (_DWORD)v12 == a8 )
  {
    goto LABEL_3;
  }
  v17 = (1922922357LL * *(int *)(a3 + 48)) >> 32;
  v18 = (1922922357LL * *(int *)(a3 + 52)) >> 32;
  v19 = (1922922357LL * *(int *)(a3 + 56)) >> 32;
  v20 = (1922922357LL * *(int *)(a3 + 60)) >> 32;
  do
  {
    switch ( (_DWORD)v12 )
    {
      case 0:
        v29 = *(_QWORD *)(a3 + 8);
        v38 = HIDWORD(v29) - v20;
        v37 = v29 - v19;
        v40 = HIDWORD(v29) - v18;
        v39 = v29 - v17;
        v28 = *(_DWORD *)(a3 + 52);
        v41 = v29;
        v23 = v29 - *(_DWORD *)(a3 + 48);
        goto LABEL_18;
      case 1:
        v26 = *(_QWORD *)(a3 + 16);
        v38 = v18 + HIDWORD(v26);
        v39 = v26;
        v40 = HIDWORD(v26) - v20;
        v37 = v17 + v26;
        v27 = v26 - v19;
        v41 = v26;
        v23 = v26 - *(_DWORD *)(a3 + 56);
        v39 = v27;
        v28 = *(_DWORD *)(a3 + 60);
LABEL_18:
        HIDWORD(v41) -= v28;
        goto LABEL_13;
      case 2:
        v25 = *(_QWORD *)(a3 + 24);
        v38 = v20 + HIDWORD(v25);
        v40 = v18 + HIDWORD(v25);
        v37 = v19 + v25;
        v39 = v17 + v25;
        v22 = *(_DWORD *)(a3 + 52);
        v41 = v25;
        v23 = *(_DWORD *)(a3 + 48) + v25;
        break;
      case 3:
        v21 = *(_QWORD *)(a3 + 32);
        v38 = HIDWORD(v21) - v18;
        v40 = v20 + HIDWORD(v21);
        v37 = v21 - v17;
        v39 = v19 + v21;
        v22 = *(_DWORD *)(a3 + 60);
        v41 = v21;
        v23 = *(_DWORD *)(a3 + 56) + v21;
        break;
      default:
        goto LABEL_14;
    }
    HIDWORD(v41) += v22;
LABEL_13:
    LODWORD(v41) = v23;
LABEL_14:
    v35[0] = &v37;
    v35[2] = 0LL;
    v35[1] = 3LL;
    v36 = 0;
    v14 = (unsigned __int8)(EPATHOBJ::bPolyBezierTo(v32, 0LL, (__int64)v35, 3LL) & v14);
    v24 = ((_BYTE)v12 + 1) & 3;
    LODWORD(v12) = v24;
  }
  while ( v24 != a8 );
  v11 = a8;
LABEL_3:
  v31 = gaefAxisCoord[v11];
  v30 = gaefAxisCoord[((_BYTE)v11 + 1) & 3];
  return (unsigned int)(bPartialQuadrantArc(0, v32, (EBOX *)a3, (float *)&v30, (float *)&gaefAxisAngle[v11], v34, v33) & v14);
}
