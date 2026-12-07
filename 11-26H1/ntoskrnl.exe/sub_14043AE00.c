/*
 * XREFs of sub_14043AE00
 * Callers:
 *     sub_140A22400
 *     sub_140AAC8A0
 * Callees:
 *     Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     RtlReadUCharFromUser
 *     sub_14043B500
 */

void __fastcall sub_14043AE00(__int64 a1, char *a2, char *a3, unsigned int a4, __int64 a5, unsigned int a6, char *a7)
{
  char *v9; // rbx
  char UCharFromUser; // al
  int v11; // r14d
  int v12; // r15d
  __int64 v13; // r12
  char *v14; // rbx
  int v15; // esi
  unsigned int v16; // ebx
  unsigned int v17; // esi
  unsigned int v18; // r14d
  unsigned int v19; // ebx
  unsigned int v20; // esi
  unsigned int v21; // r14d
  unsigned int v22; // ebx
  unsigned int v23; // esi
  unsigned int v24; // r14d
  int v25; // ebx
  char *v26; // rax
  unsigned int v27; // r13d
  __int64 v28; // r12
  __int64 v29; // rbx
  unsigned int v30; // r15d
  int v31; // eax
  unsigned int v32; // r14d
  unsigned int v33; // r15d
  unsigned int v34; // r12d
  unsigned int v35; // r14d
  unsigned int v36; // r15d
  unsigned int v37; // r12d
  unsigned int v38; // r14d
  unsigned int v39; // eax
  char *v40; // rcx
  __int64 v41; // [rsp+20h] [rbp-30h] BYREF
  __int64 v42; // [rsp+28h] [rbp-28h] BYREF
  __int64 v43; // [rsp+30h] [rbp-20h]
  char *v44; // [rsp+38h] [rbp-18h]
  char *v45; // [rsp+40h] [rbp-10h]
  unsigned int v49; // [rsp+B8h] [rbp+68h]
  unsigned int v50; // [rsp+B8h] [rbp+68h]

  if ( a4 )
  {
    v9 = &a2[a4 - 1];
    if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
    {
      UCharFromUser = RtlReadUCharFromUser((__int64)v9);
    }
    else
    {
      UCharFromUser = *v9;
    }
    v11 = a6;
    v12 = ~a6;
    *a7 = UCharFromUser;
    v13 = a4 & 7;
    if ( (a4 & 7) != 0 )
    {
      v16 = v12 ^ sub_14043B500(a1, 9u, a5, a6);
      v17 = a6 ^ sub_14043B500(a1, 8u, a5, v16);
      v18 = v16 ^ sub_14043B500(a1, 7u, a5, v17);
      v19 = v17 ^ sub_14043B500(a1, 6u, a5, v18);
      v20 = v18 ^ sub_14043B500(a1, 5u, a5, v19);
      v21 = v19 ^ sub_14043B500(a1, 4u, a5, v20);
      v22 = v20 ^ sub_14043B500(a1, 3u, a5, v21);
      v23 = v21 ^ sub_14043B500(a1, 2u, a5, v22);
      v24 = v22 ^ sub_14043B500(a1, 1u, a5, v23);
      v42 = 0LL;
      v25 = v23 ^ sub_14043B500(a1, 0, a5, v24);
      memmove(&v42, a2, a4 & 7);
      v15 = v42;
      LODWORD(v41) = v42 ^ v24;
      v43 = v42;
      HIDWORD(v41) = HIDWORD(v42) ^ v25;
      memset_0((char *)&v41 + v13, 0, (unsigned int)(8 - v13));
      v14 = a3;
      memmove(a3, &v41, a4 & 7);
      v11 = HIDWORD(v41);
      v12 = v41;
    }
    else
    {
      v14 = a3;
      v15 = 0;
      v43 = 0LL;
    }
    v26 = &a2[v13];
    v27 = a4 >> 3;
    v44 = &v14[v13];
    if ( v27 )
    {
      v28 = a1;
      do
      {
        v29 = *(_QWORD *)v26;
        v42 = v29;
        v30 = v29 ^ v12;
        v45 = v26 + 8;
        v31 = sub_14043B500(v28, 0, a5, v30);
        v49 = HIDWORD(v42) ^ v31 ^ v11;
        v32 = v30 ^ sub_14043B500(v28, 1u, a5, v49);
        v33 = v49 ^ sub_14043B500(v28, 2u, a5, v32);
        v34 = v32 ^ sub_14043B500(v28, 3u, a5, v33);
        v35 = v33 ^ sub_14043B500(a1, 4u, a5, v34);
        v36 = v34 ^ sub_14043B500(a1, 5u, a5, v35);
        v37 = v35 ^ sub_14043B500(a1, 6u, a5, v36);
        v38 = v36 ^ sub_14043B500(a1, 7u, a5, v37);
        v39 = v37 ^ sub_14043B500(a1, 8u, a5, v38);
        v28 = a1;
        v50 = v39;
        v12 = v15 ^ v38 ^ sub_14043B500(a1, 9u, a5, v39);
        v11 = HIDWORD(v43) ^ v50;
        LODWORD(v41) = v12;
        v40 = v44;
        v15 = v29;
        HIDWORD(v41) = HIDWORD(v43) ^ v50;
        v43 = v29;
        *(_QWORD *)v44 = v41;
        v26 = v45;
        v44 = v40 + 8;
        --v27;
      }
      while ( v27 );
    }
  }
}
