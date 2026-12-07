/*
 * XREFs of sub_14043B170
 * Callers:
 *     sub_140A220D0
 *     sub_140A25494
 *     sub_140AAC8A0
 * Callees:
 *     memmove
 *     memset_0
 *     sub_14043B500
 */

void __fastcall sub_14043B170(__int64 a1, char *a2, char *a3, unsigned int a4, __int64 a5, unsigned int a6, _BYTE *a7)
{
  unsigned int v7; // r13d
  unsigned __int64 v10; // rdi
  __int64 v11; // r15
  unsigned int v12; // ebp
  unsigned int v13; // edi
  unsigned int v14; // r14d
  unsigned int v15; // ebp
  unsigned int v16; // edi
  unsigned int v17; // r14d
  unsigned int v18; // ebp
  unsigned int v19; // edi
  unsigned int v20; // r14d
  int v21; // ebp
  int v22; // r14d
  char *v23; // rax
  int v24; // r15d
  __int64 v25; // r13
  __int64 v26; // r12
  unsigned int v27; // r14d
  unsigned int v28; // r15d
  unsigned int v29; // ebp
  unsigned int v30; // r14d
  unsigned int v31; // r15d
  unsigned int v32; // ebp
  unsigned int v33; // r14d
  unsigned int v34; // r15d
  unsigned int v35; // ebp
  unsigned int v36; // r9d
  int v37; // eax
  char *v38; // rcx
  bool v39; // zf
  unsigned int v40; // [rsp+20h] [rbp-68h]
  __int64 Src; // [rsp+28h] [rbp-60h] BYREF
  unsigned __int64 v42; // [rsp+30h] [rbp-58h] BYREF
  char *v43; // [rsp+38h] [rbp-50h]
  char *v44; // [rsp+40h] [rbp-48h]
  char *v45; // [rsp+A0h] [rbp+18h]

  if ( a4 )
  {
    v45 = a3;
    v7 = a4;
    LODWORD(v10) = ~a6;
    Src = 0LL;
    v42 = a6;
    v11 = a4 & 7;
    if ( (a4 & 7) != 0 )
    {
      v12 = v10 ^ sub_14043B500(a1, 9u, a5, a6);
      v13 = a6 ^ sub_14043B500(a1, 8u, a5, v12);
      v14 = v12 ^ sub_14043B500(a1, 7u, a5, v13);
      v15 = v13 ^ sub_14043B500(a1, 6u, a5, v14);
      v16 = v14 ^ sub_14043B500(a1, 5u, a5, v15);
      v17 = v15 ^ sub_14043B500(a1, 4u, a5, v16);
      v18 = v16 ^ sub_14043B500(a1, 3u, a5, v17);
      v19 = v17 ^ sub_14043B500(a1, 2u, a5, v18);
      v20 = v18 ^ sub_14043B500(a1, 1u, a5, v19);
      v42 = 0LL;
      v21 = v19 ^ sub_14043B500(a1, 0, a5, v20);
      memmove(&v42, a2, (unsigned int)v11);
      v10 = v42;
      LODWORD(Src) = v42 ^ v20;
      HIDWORD(Src) = HIDWORD(v42) ^ v21;
      memset_0((char *)&Src + v11, 0, (unsigned int)(8 - v11));
      memmove(v45, &Src, (unsigned int)v11);
      a3 = v45;
      v42 = HIDWORD(v10);
    }
    v40 = v7 >> 3;
    if ( v7 >> 3 )
    {
      v22 = HIDWORD(Src);
      v23 = &a2[v11];
      v43 = &a3[v11];
      v24 = Src;
      do
      {
        v25 = *(_QWORD *)v23;
        v26 = HIDWORD(*(_QWORD *)v23);
        v27 = HIDWORD(*(_QWORD *)v23) ^ v22;
        v44 = v23 + 8;
        v28 = v25 ^ sub_14043B500(a1, 9u, a5, v27) ^ v24;
        v29 = v27 ^ sub_14043B500(a1, 8u, a5, v28);
        v30 = v28 ^ sub_14043B500(a1, 7u, a5, v29);
        v31 = v29 ^ sub_14043B500(a1, 6u, a5, v30);
        v32 = v30 ^ sub_14043B500(a1, 5u, a5, v31);
        v33 = v31 ^ sub_14043B500(a1, 4u, a5, v32);
        v34 = v32 ^ sub_14043B500(a1, 3u, a5, v33);
        v35 = v33 ^ sub_14043B500(a1, 2u, a5, v34);
        v36 = v34 ^ sub_14043B500(a1, 1u, a5, v35);
        v24 = v10 ^ v36;
        LODWORD(Src) = v10 ^ v36;
        v37 = sub_14043B500(a1, 0, a5, v36);
        v22 = v42 ^ v35 ^ v37;
        HIDWORD(Src) = v22;
        v38 = v43;
        LODWORD(v10) = v25;
        LODWORD(v42) = v26;
        *(_QWORD *)v43 = Src;
        v39 = v40-- == 1;
        v23 = v44;
        v43 = v38 + 8;
      }
      while ( !v39 );
      v7 = a4;
      a3 = v45;
    }
    *a7 = a3[v7 - 1];
  }
}
