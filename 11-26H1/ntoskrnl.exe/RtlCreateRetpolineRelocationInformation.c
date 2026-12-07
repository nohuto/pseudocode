/*
 * XREFs of RtlCreateRetpolineRelocationInformation
 * Callers:
 *     MiCreateRetpolineRelocationInformation
 * Callees:
 *     memmove
 *     memset_0
 *     RtlpCopyRetpolineRelocationBlockEntryArray
 *     RtlSizeOfRetpolineIndirectFixup
 *     RtlSizeOfRetpolineRelocationEntry
 */

__int64 __fastcall RtlCreateRetpolineRelocationInformation(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        char *a6,
        __int64 a7,
        void *a8,
        unsigned int a9)
{
  unsigned __int64 v11; // r11
  unsigned int v12; // r14d
  size_t v13; // r8
  size_t v14; // rsi
  _WORD *v15; // rbp
  unsigned int v16; // r9d
  unsigned __int8 v17; // dl
  char *i; // rsi
  _DWORD *v19; // r8
  unsigned __int64 v20; // r15
  _DWORD *v21; // r10
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // rcx
  _DWORD *v24; // r11
  _DWORD *v25; // rbx
  __int64 v26; // r13
  __int64 v27; // r15
  int v28; // eax
  unsigned int v29; // eax
  char *v30; // r12
  _WORD *v31; // r14
  unsigned __int64 v32; // r13
  char *v33; // rdi
  _WORD *v34; // rbx
  size_t v35; // rbp
  __int64 v36; // rdi
  char *v37; // rdi
  unsigned __int64 v38; // r15
  _WORD *v39; // rbx
  size_t v40; // rbp
  unsigned __int16 v41; // r9
  char *v42; // rdx
  __int16 v43; // r10
  char *v44; // r8
  char *v45; // rdx
  __int64 v47; // rax
  int v48; // eax
  __int64 v49; // rax
  __int64 v50; // rax
  _DWORD *v51; // [rsp+30h] [rbp-88h]
  _DWORD *v52; // [rsp+38h] [rbp-80h]
  _DWORD *v53; // [rsp+40h] [rbp-78h]
  _DWORD *v54; // [rsp+48h] [rbp-70h]
  _DWORD *v55; // [rsp+50h] [rbp-68h]
  unsigned __int64 v56; // [rsp+58h] [rbp-60h]
  unsigned __int64 v57; // [rsp+60h] [rbp-58h]
  unsigned __int64 v58; // [rsp+68h] [rbp-50h]
  _WORD *v59; // [rsp+70h] [rbp-48h]
  _WORD *v60; // [rsp+78h] [rbp-40h]
  unsigned int v62; // [rsp+C8h] [rbp+10h]

  v11 = (unsigned __int64)a1 >> 12;
  v12 = a1;
  v13 = 4 * (a2 + 3 * v11);
  if ( (unsigned int)a7 < v13 )
  {
    return 3221225507LL;
  }
  v14 = 8 * v11;
  if ( a9 < 8 * v11 )
  {
    return 3221225507LL;
  }
  v15 = a6;
  v55 = 0LL;
  memset_0(a6, 0, v13);
  memset_0(a8, 0, v14);
  v16 = 0;
  v17 = 0;
  i = 0LL;
  v62 = 0;
  if ( a3 )
  {
    v19 = (_DWORD *)(a3 + 12);
    v20 = a3 + *(unsigned int *)(a3 + 8) + 12LL;
  }
  else
  {
    v19 = 0LL;
    v20 = 0LL;
  }
  v58 = v20;
  v51 = v19;
  if ( a4 )
  {
    v21 = (_DWORD *)(a4 + 12);
    v22 = a4 + *(unsigned int *)(a4 + 8) + 12LL;
  }
  else
  {
    v21 = 0LL;
    v22 = 0LL;
  }
  v23 = a5;
  v56 = v22;
  v52 = v21;
  if ( a5 )
  {
    v24 = (_DWORD *)(a5 + 12);
    v23 = *(unsigned int *)(a5 + 8) + a5 + 12;
  }
  else
  {
    v24 = 0LL;
  }
  v57 = v23;
  v53 = v24;
  if ( v12 )
  {
    do
    {
      if ( (unsigned __int64)v19 < v20 && *v19 == v16 )
      {
        v47 = (unsigned int)v19[1];
        v25 = v19;
        v19 = (_DWORD *)((char *)v19 + v47);
        v51 = v19;
        v26 = (unsigned int)(v47 - 8);
      }
      else
      {
        v25 = 0LL;
        v26 = 0LL;
      }
      if ( (unsigned __int64)v21 < v22 && *v21 == v16 )
      {
        v49 = (unsigned int)v21[1];
        v54 = v21;
        v21 = (_DWORD *)((char *)v21 + v49);
        v52 = v21;
        LODWORD(v27) = v49 - 8;
      }
      else
      {
        v54 = 0LL;
        LODWORD(v27) = 0;
      }
      if ( (unsigned __int64)v24 < v23 && *v24 == v16 )
      {
        v50 = (unsigned int)v24[1];
        v55 = v24;
        v24 = (_DWORD *)((char *)v24 + v50);
        v53 = v24;
        v28 = v50 - 8;
      }
      else
      {
        v28 = 0;
      }
      LODWORD(a7) = v28;
      if ( v17 || (_DWORD)v26 || (_DWORD)v27 || v28 )
      {
        v15[3] = v17;
        v60 = v15;
        v59 = v15;
        if ( v17 )
        {
          v29 = RtlSizeOfRetpolineRelocationEntry(v17);
          memmove(v15 + 4, i, v29);
        }
        i = (char *)(v15 + 6);
        v30 = (char *)(v15 + 6);
        if ( (_DWORD)v26 )
        {
          v31 = v25 + 2;
          v32 = (unsigned __int64)v25 + v26 + 8;
          v33 = (char *)(v15 + 6);
          if ( (unsigned __int64)(v25 + 2) < v32 )
          {
            v34 = v25 + 2;
            v35 = (unsigned int)RtlSizeOfRetpolineRelocationEntry(3LL);
            do
            {
              if ( (*v34 & 0xFFF) != 0 || v34 == v31 )
              {
                memmove(v33, v34, v35);
                v33 += v35;
              }
              v34 = (_WORD *)((char *)v34 + v35);
            }
            while ( (unsigned __int64)v34 < v32 );
            v15 = a6;
          }
          v36 = (unsigned int)((_DWORD)v33 - (_DWORD)i);
          LOWORD(v26) = v36;
          v30 = (char *)v15 + v36 + 12;
        }
        if ( (_DWORD)v27 )
        {
          v37 = v30;
          v38 = (unsigned __int64)v54 + (unsigned int)v27 + 8;
          if ( (unsigned __int64)(v54 + 2) < v38 )
          {
            v39 = v54 + 2;
            v40 = (unsigned int)RtlSizeOfRetpolineRelocationEntry(4LL);
            do
            {
              if ( (*v39 & 0xFFF) != 0 || v39 == (_WORD *)(v54 + 2) )
              {
                memmove(v37, v39, v40);
                v37 += v40;
              }
              v39 = (_WORD *)((char *)v39 + v40);
            }
            while ( (unsigned __int64)v39 < v38 );
            v15 = a6;
          }
          v27 = (unsigned int)((_DWORD)v37 - (_DWORD)v30);
          v30 += v27;
        }
        v41 = a7;
        if ( (_DWORD)a7 )
        {
          RtlpCopyRetpolineRelocationBlockEntryArray(v30, 5u, (_WORD *)v55 + 4, a7, &a7);
          v41 = a7;
          v30 += (unsigned int)a7;
        }
        *v15 = v26;
        v42 = (char *)v59 + (unsigned __int16)v26;
        v15[1] = v27;
        v15[2] = v41;
        v15 = v30;
        a6 = v30;
        v43 = 4095;
        while ( i < v42 + 12 )
        {
          if ( (*(_DWORD *)i & 0xFFFu) + 12 > 0x1000 )
          {
            v17 = 3;
            goto LABEL_46;
          }
          i += 4;
        }
        i = v42 + 12;
        v44 = &v42[(unsigned __int16)v27];
        v45 = v44 + 12;
        while ( i < v45 )
        {
          v48 = RtlSizeOfRetpolineIndirectFixup(i);
          if ( (unsigned int)(unsigned __int16)(v43 & *(_WORD *)i) + v48 > 0x1000 )
          {
            v17 = 4;
            goto LABEL_46;
          }
          i += 2;
        }
        for ( i = v45; ; i += 2 )
        {
          if ( i >= &v44[v41 + 12] )
          {
            v17 = 0;
            i = 0LL;
            goto LABEL_46;
          }
          if ( (unsigned int)(unsigned __int16)(v43 & *(_WORD *)i) + 6 > 0x1000 )
          {
            break;
          }
        }
        v17 = 5;
LABEL_46:
        v16 = v62;
        v21 = v52;
        v24 = v53;
        v12 = a1;
        v22 = v56;
        *((_QWORD *)a8 + ((unsigned __int64)v62 >> 12)) = v60;
        v19 = v51;
        v23 = v57;
      }
      v20 = v58;
      v16 += 4096;
      v62 = v16;
    }
    while ( v16 < v12 );
  }
  return 0LL;
}
