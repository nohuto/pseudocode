/*
 * XREFs of ?vStrWrite04@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 * Callers:
 *     ?EngStretchBltNew@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 * Callees:
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?vFindScan@XCLIPOBJ@@QEAAXPEAU_RECTL@@J@Z
 *     ?vFindSegment@XCLIPOBJ@@QEBAXPEAU_RECTL@@JJ@Z
 *     memmove
 */

void __fastcall stretch::vStrWrite04(
        stretch *this,
        struct stretch::_STRRUN *a2,
        struct stretch::_XRUNLEN *a3,
        struct SURFACE *a4)
{
  XCLIPOBJ *v4; // r12
  int *v5; // rdi
  LONG *v7; // r15
  __int64 v8; // r13
  int v9; // r11d
  int *v10; // r8
  int *v11; // r9
  char v12; // r10
  int v13; // ebx
  int *v14; // r15
  __int64 v15; // r12
  int v16; // r13d
  int v17; // edx
  int v18; // eax
  int v19; // ecx
  int v20; // r10d
  int v21; // r9d
  int v22; // r11d
  int v23; // edx
  int v24; // r11d
  __int64 v25; // rcx
  int v26; // r8d
  int v27; // r12d
  char *v28; // rdx
  size_t v29; // r13
  char *v30; // rbx
  int v31; // r10d
  int v32; // r9d
  int *v33; // rcx
  int v34; // edx
  LONG v35; // ebx
  LONG v36; // r15d
  int *v37; // rdx
  __int64 v38; // rcx
  int v39; // r10d
  int v40; // r11d
  unsigned int v41; // r12d
  int *v42; // r13
  char v43; // al
  int v44; // r15d
  int *v45; // r9
  __int64 v46; // r8
  int v47; // r9d
  int v48; // edx
  int v49; // ecx
  int v50; // ebx
  int v51; // edx
  int v52; // ecx
  int v53; // edx
  char v54; // [rsp+30h] [rbp-50h]
  int v55; // [rsp+34h] [rbp-4Ch]
  LONG v56; // [rsp+34h] [rbp-4Ch]
  unsigned int v57; // [rsp+38h] [rbp-48h]
  int v58; // [rsp+38h] [rbp-48h]
  __int64 i; // [rsp+40h] [rbp-40h]
  __int64 v60; // [rsp+40h] [rbp-40h]
  char *v61; // [rsp+48h] [rbp-38h]
  struct _RECTL si128; // [rsp+50h] [rbp-30h] BYREF
  LONG v63; // [rsp+60h] [rbp-20h]
  int *v64; // [rsp+68h] [rbp-18h]
  __int64 v65; // [rsp+70h] [rbp-10h]
  char *v66; // [rsp+78h] [rbp-8h]
  struct stretch::_STRRUN *v68; // [rsp+C8h] [rbp+48h]

  if ( a2 )
  {
    v68 = a2;
    v4 = a4;
    v66 = (char *)this + 8;
    v5 = (int *)((char *)this + 8);
    v61 = (char *)this + 8;
    v7 = (LONG *)this;
    if ( a4 )
    {
      XCLIPOBJ::cEnumStart(a4, 0, 0, 4u, 0x64u);
      v35 = *v7;
      v36 = v7[1];
      si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
      v56 = v35;
      XCLIPOBJ::vFindScan(v4, &si128, v35);
      while ( v36 )
      {
        v63 = --v36;
        if ( v35 >= si128.top && v35 < si128.bottom )
        {
          v37 = (int *)v68;
          v38 = *((_QWORD *)a3 + 10) + *((_DWORD *)a3 + 22) * v35;
          v65 = v38;
          if ( v5 != (int *)v68 )
          {
            do
            {
              v39 = *v5;
              v40 = *v5 + v5[1];
              v58 = v40;
              v41 = *v5 & 7;
              v42 = (int *)(v38 + 4 * ((__int64)*v5 >> 3));
              if ( *v5 < 0 || v39 >= *((_DWORD *)a3 + 14) )
              {
                v43 = 0;
                v44 = 0;
              }
              else
              {
                v44 = *v42;
                v43 = 1;
              }
              v54 = v43;
              if ( v39 < v40 )
              {
                v45 = v5 + 2;
                v46 = v41;
                v60 = v41;
                v64 = v5 + 2;
                do
                {
                  if ( v39 < si128.left || v39 >= si128.right )
                  {
                    XCLIPOBJ::vFindSegment(a4, &si128, v39);
                    v46 = v60;
                    v45 = v64;
                    v40 = v58;
                  }
                  if ( v39 >= si128.left && v39 < si128.right )
                  {
                    v44 = v44 & ~dword_140376150[v46] | dword_140376150[v46] & (*v45 << dword_1403761F0[v46]);
                  }
                  ++v46;
                  ++v45;
                  ++v41;
                  v60 = v46;
                  ++v39;
                  v64 = v45;
                  if ( (v41 & 8) != 0 )
                  {
                    if ( v54 )
                    {
                      *v42 = v44;
                    }
                    v46 = 0LL;
                    ++v42;
                    v41 = 0;
                    v60 = 0LL;
                    if ( v39 < 0 || v39 >= *((_DWORD *)a3 + 14) )
                    {
                      v43 = 0;
                      v54 = 0;
                      v44 = 0;
                    }
                    else
                    {
                      v44 = *v42;
                      v43 = 1;
                      v54 = 1;
                    }
                  }
                  else
                  {
                    v43 = v54;
                  }
                }
                while ( v39 < v40 );
                v5 = (int *)v61;
                v38 = v65;
                v37 = (int *)v68;
              }
              if ( v43 )
              {
                *v42 = v44;
              }
              v5 += v5[1] + 2;
              v61 = (char *)v5;
            }
            while ( v5 != v37 );
            v35 = v56;
            v4 = a4;
            v36 = v63;
          }
          v5 = (int *)v66;
          v61 = v66;
        }
        v56 = ++v35;
        if ( v35 < si128.top || v35 >= si128.bottom )
        {
          XCLIPOBJ::vFindScan(v4, &si128, v35);
        }
      }
    }
    else
    {
      v8 = *((_QWORD *)a3 + 10) + *((_DWORD *)a3 + 22) * *(_DWORD *)this;
      for ( i = v8; v5 != (int *)a2; v61 = (char *)v5 )
      {
        v9 = *v5;
        v10 = (int *)(v8 + 4 * ((__int64)*v5 >> 3));
        v11 = v10;
        if ( *v5 < *v5 + v5[1] )
        {
          v12 = v9 & 7;
          v13 = *v10;
          if ( (unsigned __int64)v10 < *((_QWORD *)a3 + 9) + (unsigned __int64)*((unsigned int *)a3 + 16) )
          {
            v14 = v5 + 2;
            v15 = v9 & 7;
            v16 = *v5 + v5[1];
            do
            {
              v17 = dword_140376150[v15];
              ++v12;
              v18 = *v14;
              ++v9;
              v19 = dword_1403761F0[v15];
              ++v14;
              ++v15;
              v13 = v13 & ~v17 | v17 & (v18 << v19);
              if ( v9 >= v16 )
              {
                break;
              }
              if ( (v12 & 8) != 0 )
              {
                *v11 = v13;
                v12 = 0;
                ++v11;
                v15 = 0LL;
                v13 = *v11;
              }
            }
            while ( (unsigned __int64)v11 < *((_QWORD *)a3 + 9) + (unsigned __int64)*((unsigned int *)a3 + 16) );
            v5 = (int *)v61;
            v7 = (LONG *)this;
            v8 = i;
            a2 = v68;
          }
          *v11 = v13;
          v20 = v7[1];
          if ( v20 > 1 )
          {
            v21 = *v5 >> 3;
            v22 = *v5 + v5[1];
            v23 = v22 & 7;
            v24 = v22 >> 3;
            v25 = 2 * (*v5 & 7u);
            v55 = v24;
            v57 = 2 * v23;
            if ( v21 == v24 )
            {
              v47 = 1;
              v48 = (__int64)(&aulMsk)[v25] & ~*((_DWORD *)&aulMsk + (unsigned int)(4 * v23));
              v49 = *v10;
              do
              {
                v10 = (int *)((char *)v10 + *((int *)a3 + 22));
                ++v47;
                v49 = *v10 & ~v48 | v48 & v49;
                *v10 = v49;
              }
              while ( v47 < v7[1] );
            }
            else
            {
              if ( (_DWORD)(v25 * 2) )
              {
                v50 = 1;
                v51 = (int)(&aulMsk)[v25];
                v52 = *v10 & v51;
                v53 = ~v51;
                do
                {
                  ++v50;
                  v10 = (int *)((char *)v10 + *((int *)a3 + 22));
                  *v10 = v52 | v53 & *v10;
                  v20 = v7[1];
                }
                while ( v50 < v20 );
                ++v21;
              }
              v26 = v20;
              if ( v21 != v24 )
              {
                v27 = 1;
                v28 = (char *)(v8 + 4LL * v21);
                if ( v20 > 1 )
                {
                  v29 = 4 * (v24 - v21);
                  do
                  {
                    v30 = &v28[*((int *)a3 + 22)];
                    memmove(v30, v28, v29);
                    v26 = v7[1];
                    ++v27;
                    v28 = v30;
                  }
                  while ( v27 < v26 );
                  v8 = i;
                  v24 = v55;
                }
              }
              if ( v57 * 2 )
              {
                v31 = (int)(&aulMsk)[v57];
                v32 = 1;
                v33 = (int *)(v8 + 4LL * v24);
                v34 = *v33 & ~v31;
                if ( v26 > 1 )
                {
                  do
                  {
                    ++v32;
                    v33 = (int *)((char *)v33 + *((int *)a3 + 22));
                    *v33 = v34 | v31 & *v33;
                  }
                  while ( v32 < v7[1] );
                }
              }
            }
            a2 = v68;
          }
        }
        v5 += v5[1] + 2;
      }
    }
  }
}
