/*
 * XREFs of ApiSetComposeSchema
 * Callers:
 *     ApiSetpLoadSchemaExtension
 * Callees:
 *     ApiSetComposeSchema_V7
 *     ApiSetpSearchForApiSet
 *     ApiSetValidateSchemaFormat
 *     AsiAddDataToSchema
 *     AsiPopulateHashes
 *     AsiSortValueList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall ApiSetComposeSchema(__int64 *a1, unsigned int *a2, _DWORD *a3, unsigned int a4)
{
  __int64 v4; // r12
  int v7; // ebx
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rsi
  char *v12; // rdi
  int v13; // eax
  __int64 i; // rax
  __int64 v15; // r15
  char *v16; // r14
  __int64 v17; // r8
  const WCHAR *v18; // rdx
  _WORD *v19; // rax
  _DWORD *v20; // rax
  int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // eax
  int v24; // edx
  unsigned int *Pool2; // rax
  unsigned int *v26; // r15
  int v27; // ebx
  int v28; // edi
  size_t v29; // rsi
  unsigned int v30; // eax
  unsigned int v31; // ebx
  int v32; // edi
  unsigned int v33; // esi
  __int64 j; // rbx
  char *v35; // rcx
  int v36; // eax
  unsigned int v37; // edx
  __int64 v38; // r11
  char *v39; // r9
  int v40; // eax
  int v41; // eax
  unsigned int v42; // r14d
  __int64 k; // rdi
  __int64 v44; // r9
  char *v45; // rsi
  int v46; // eax
  unsigned int v47; // r10d
  __int64 v48; // r11
  __int64 v49; // rcx
  char *v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // rcx
  char *v54; // r14
  __int64 v55; // rbx
  const WCHAR *v56; // rdx
  _WORD *v57; // rax
  __int64 v58; // rdi
  __int64 v59; // r9
  const WCHAR *v60; // r8
  char *v61; // rcx
  __int64 v62; // rdx
  unsigned int v63; // eax
  __int64 v64; // r9
  unsigned int v65; // r14d
  unsigned int v66; // r8d
  unsigned int v67; // edx
  _DWORD *v68; // rcx
  unsigned int v69; // eax
  char *v70; // r8
  void *v71; // rcx
  unsigned int v72; // esi
  char v73; // [rsp+28h] [rbp-59h]
  unsigned int v74; // [rsp+2Ch] [rbp-55h] BYREF
  unsigned int Size; // [rsp+30h] [rbp-51h]
  unsigned int Size_4; // [rsp+34h] [rbp-4Dh]
  unsigned int v77; // [rsp+38h] [rbp-49h]
  unsigned int v78; // [rsp+3Ch] [rbp-45h]
  unsigned int v79; // [rsp+40h] [rbp-41h]
  int v80; // [rsp+44h] [rbp-3Dh]
  unsigned int v81; // [rsp+48h] [rbp-39h]
  int v82; // [rsp+4Ch] [rbp-35h]
  int v83; // [rsp+50h] [rbp-31h]
  __int64 v84; // [rsp+58h] [rbp-29h]
  const WCHAR *v85; // [rsp+60h] [rbp-21h]
  char *v86; // [rsp+68h] [rbp-19h]
  __int64 v87; // [rsp+70h] [rbp-11h]
  __int64 v88; // [rsp+78h] [rbp-9h] BYREF
  int v89; // [rsp+80h] [rbp-1h]
  unsigned int v90; // [rsp+84h] [rbp+3h]
  unsigned int v91; // [rsp+88h] [rbp+7h]
  __int128 v92; // [rsp+90h] [rbp+Fh] BYREF
  int v93; // [rsp+A0h] [rbp+1Fh]

  v4 = *a1;
  if ( *(_BYTE *)*a1 == 7 )
  {
    return ApiSetComposeSchema_V7(a1, a2, a3, a4);
  }
  if ( *(_DWORD *)v4 == 6 )
  {
    if ( *(_DWORD *)(v4 + 16) <= 8u )
    {
      goto LABEL_6;
    }
    if ( *(_BYTE *)(v4 + 28) == 7 )
    {
      return ApiSetComposeSchema_V7(a1, a2, a3, a4);
    }
  }
  if ( *(_DWORD *)v4 < 5u )
  {
    return 3221225659LL;
  }
LABEL_6:
  if ( *a3 < 5u )
  {
    return 3221225659LL;
  }
  if ( (*(_DWORD *)(v4 + 8) & 1) != 0 )
  {
    return 3221225485LL;
  }
  if ( !a3[3] )
  {
    return 0LL;
  }
  v7 = ApiSetValidateSchemaFormat(*a1, *(_DWORD *)(v4 + 4));
  if ( v7 >= 0 )
  {
    v7 = ApiSetValidateSchemaFormat((__int64)a3, a3[1]);
    if ( v7 >= 0 )
    {
      v8 = 0;
      v9 = 0;
      v77 = 0;
      v10 = 0LL;
      Size = 0;
      while ( 1 )
      {
        v78 = v10;
        if ( (unsigned int)v10 >= a3[3] )
        {
          break;
        }
        v11 = 3 * v10;
        v12 = (char *)a3 + (unsigned int)a3[4];
        if ( (*(_DWORD *)&v12[24 * v10] & 4) == 0 )
        {
          v73 = 0;
          for ( i = 0LL; ; i = v79 + 1 )
          {
            v79 = i;
            if ( (unsigned int)i >= *(_DWORD *)&v12[8 * v11 + 20] )
            {
              LODWORD(v10) = v78;
              v8 = v77;
              goto LABEL_38;
            }
            v15 = 5 * i;
            v16 = (char *)a3 + *(unsigned int *)&v12[8 * v11 + 16];
            v17 = *(unsigned int *)&v16[20 * i + 16];
            v18 = (const WCHAR *)((char *)a3 + *(unsigned int *)&v16[20 * i + 12]);
            v19 = (_WORD *)((char *)v18 + v17);
            do
            {
              if ( (unsigned int)v17 <= 1 )
              {
                break;
              }
              --v19;
              LODWORD(v17) = v17 - 2;
            }
            while ( *v19 != 45 );
            if ( (unsigned __int16)v17 < 2u )
            {
              return (unsigned int)-1073740670;
            }
            v81 = *(_DWORD *)&v16[4 * v15 + 4];
            v20 = (_DWORD *)ApiSetpSearchForApiSet((_DWORD *)v4, v18, (unsigned __int16)v17 >> 1);
            if ( !v20 )
            {
              break;
            }
            if ( (*v20 & 1) == 0 )
            {
              if ( !v73 )
              {
                v73 = 1;
                v9 += (*(_DWORD *)&v12[8 * v11 + 8] + 3) & 0xFFFFFFFC;
                Size = v9;
              }
              v24 = v20[5];
              if ( !v24 )
              {
                return (unsigned int)-1073741811;
              }
              if ( *(_DWORD *)(v4 + (unsigned int)v20[4] + 16) && v81 )
              {
                v9 += 20 * v24 + 20;
LABEL_35:
                Size = v9;
                continue;
              }
            }
          }
          v21 = *(_DWORD *)&v16[4 * v15 + 16];
          ++v77;
          v22 = v9 + ((v21 + 3) & 0xFFFFFFFC);
          if ( v73 )
          {
            v23 = v22;
          }
          else
          {
            v73 = 1;
            v23 = v22 + ((*(_DWORD *)&v12[8 * v11 + 8] + 3) & 0xFFFFFFFC);
          }
          v9 = v23 + 20;
          goto LABEL_35;
        }
        ++v8;
        v13 = *(_DWORD *)&v12[24 * v10 + 8] + 3;
        v77 = v8;
        v9 += v13 & 0xFFFFFFFC;
        Size = v9;
LABEL_38:
        v10 = (unsigned int)(v10 + 1);
      }
      v81 = v9 + *(_DWORD *)(v4 + 4) + 32 * v8;
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, v81, 'hcSA');
      v26 = Pool2;
      if ( Pool2 )
      {
        v27 = *(_DWORD *)(v4 + 12);
        v28 = *(_DWORD *)(v4 + 16);
        v80 = 24 * v8;
        v29 = (unsigned int)(v28 + 24 * v27);
        memmove(Pool2, (const void *)v4, v29);
        v30 = *(_DWORD *)(v4 + 20) - v29;
        Size_4 = v30 + v28 + 24 * (v27 + v77);
        v74 = Size_4;
        memmove((char *)&v26[6 * v27 + 6 * v77] + v28, (const void *)(v29 + v4), v30);
        memset_0((char *)v26 + Size_4, 0, Size);
        v31 = Size_4 + Size;
        memmove(
          (char *)v26 + Size_4 + Size,
          (const void *)(v4 + *(unsigned int *)(v4 + 20)),
          (unsigned int)(8 * *(_DWORD *)(v4 + 12)));
        v32 = 24 * v8;
        v33 = v81;
        v26[1] = v81;
        v26[5] = v31;
        if ( 24 * v8 )
        {
          for ( j = 0LL; (unsigned int)j < v26[3]; j = (unsigned int)(j + 1) )
          {
            v35 = (char *)v26 + v26[4];
            v36 = *(_DWORD *)&v35[24 * j + 4];
            if ( v36 )
            {
              *(_DWORD *)&v35[24 * j + 4] = v32 + v36;
            }
            v37 = *(_DWORD *)&v35[24 * j + 16];
            if ( v37 )
            {
              v37 += v32;
              *(_DWORD *)&v35[24 * j + 16] = v37;
            }
            if ( *(_DWORD *)&v35[24 * j + 20] )
            {
              v38 = 0LL;
              do
              {
                v39 = (char *)v26 + v37;
                v40 = *(_DWORD *)&v39[20 * v38 + 4];
                if ( v40 )
                {
                  *(_DWORD *)&v39[20 * v38 + 4] = v32 + v40;
                  v37 = *(_DWORD *)&v35[24 * j + 16];
                }
                v41 = *(_DWORD *)&v39[20 * v38 + 12];
                if ( v41 )
                {
                  *(_DWORD *)&v39[20 * v38 + 12] = v32 + v41;
                  v37 = *(_DWORD *)&v35[24 * j + 16];
                }
                v38 = (unsigned int)(v38 + 1);
              }
              while ( (unsigned int)v38 < *(_DWORD *)&v35[24 * j + 20] );
            }
          }
        }
        v7 = ApiSetValidateSchemaFormat((__int64)v26, v33);
        if ( v7 >= 0 )
        {
          v42 = 0;
          Size = 0;
          for ( k = 0LL; ; k = (unsigned int)(k + 1) )
          {
            v80 = k;
            if ( (unsigned int)k >= a3[3] )
            {
              break;
            }
            v44 = 3 * k;
            v45 = (char *)a3 + (unsigned int)a3[4];
            v87 = 3 * k;
            v46 = *(_DWORD *)&v45[24 * k];
            v47 = *(_DWORD *)&v45[24 * k + 8];
            v48 = *(unsigned int *)&v45[24 * k + 4];
            v79 = v47;
            if ( (v46 & 4) == 0 )
            {
              v86 = (char *)a3 + v48;
              v52 = 0LL;
              v78 = 0;
              while ( 1 )
              {
                v82 = v52;
                if ( (unsigned int)v52 >= *(_DWORD *)&v45[8 * v44 + 20] )
                {
                  LODWORD(k) = v80;
                  goto LABEL_89;
                }
                v53 = 5 * v52;
                v54 = (char *)a3 + *(unsigned int *)&v45[8 * v44 + 16];
                v84 = 5 * v52;
                v55 = *(unsigned int *)&v54[20 * v52 + 16];
                v56 = (const WCHAR *)((char *)a3 + *(unsigned int *)&v54[20 * v52 + 12]);
                v85 = v56;
                v57 = (_WORD *)((char *)v56 + v55);
                do
                {
                  if ( (unsigned int)v55 <= 1 )
                  {
                    break;
                  }
                  --v57;
                  LODWORD(v55) = v55 - 2;
                }
                while ( *v57 != 45 );
                if ( (unsigned __int16)v55 < 2u )
                {
                  break;
                }
                v83 = *(_DWORD *)&v54[4 * v53 + 4];
                v58 = ApiSetpSearchForApiSet(v26, v56, (unsigned __int16)v55 >> 1);
                if ( v58 )
                {
                  v42 = Size;
                  v66 = Size_4;
                }
                else
                {
                  if ( Size >= v77 )
                  {
                    goto LABEL_90;
                  }
                  v59 = v26[3];
                  v60 = v85;
                  v61 = (char *)v26 + v26[4];
                  v62 = 3 * v59;
                  v63 = v59 + 1;
                  v64 = v84;
                  v26[3] = v63;
                  v58 = (__int64)&v61[8 * v62];
                  *(_OWORD *)v58 = 0LL;
                  *(_QWORD *)(v58 + 16) = 0LL;
                  *(_DWORD *)(v58 + 4) = Size_4;
                  *(_DWORD *)(v58 + 8) = *(_DWORD *)&v54[4 * v64 + 16];
                  *(_DWORD *)(v58 + 12) = v55;
                  v7 = AsiAddDataToSchema((__int64)v26, &v74, v60, *(_DWORD *)&v54[4 * v64 + 16]);
                  if ( v7 < 0 )
                  {
                    goto LABEL_91;
                  }
                  v65 = Size;
                  *(_DWORD *)(v58 + 20) = 1;
                  v93 = 0;
                  v42 = v65 + 1;
                  *(_DWORD *)(v58 + 16) = v74;
                  Size = v42;
                  v92 = 0LL;
                  v7 = AsiAddDataToSchema((__int64)v26, &v74, &v92, 0x14u);
                  if ( v7 < 0 )
                  {
                    goto LABEL_91;
                  }
                  v66 = v74;
                  Size_4 = v74;
                }
                if ( (*(_DWORD *)v58 & 1) == 0 )
                {
                  v67 = v78;
                  if ( !v78 )
                  {
                    v78 = v66;
                    v7 = AsiAddDataToSchema((__int64)v26, &v74, v86, v79);
                    if ( v7 < 0 )
                    {
                      goto LABEL_91;
                    }
                    v67 = v78;
                    Size_4 = v74;
                  }
                  if ( !*(_DWORD *)(v58 + 20) )
                  {
                    v7 = -1073741811;
                    goto LABEL_91;
                  }
                  v68 = (unsigned int *)((char *)v26 + *(unsigned int *)(v58 + 16));
                  if ( v68[4] && v83 )
                  {
                    v69 = v79;
                    v70 = (char *)v26 + *(unsigned int *)(v58 + 16);
                    v68[1] = v67;
                    v68[2] = v69;
                    v7 = AsiAddDataToSchema((__int64)v26, &v74, v70, 20 * *(_DWORD *)(v58 + 20));
                    if ( v7 < 0 )
                    {
                      goto LABEL_91;
                    }
                    *(_DWORD *)(v58 + 16) = Size_4;
                    v90 = v78;
                    v91 = v79;
                    v88 = 0LL;
                    v89 = 0;
                    v7 = AsiAddDataToSchema((__int64)v26, &v74, &v88, 0x14u);
                    if ( v7 < 0 )
                    {
                      goto LABEL_91;
                    }
                    ++*(_DWORD *)(v58 + 20);
                    AsiSortValueList((__int64)v26, v58);
                    Size_4 = v74;
                  }
                  else
                  {
                    v68[4] = v79;
                    v68[3] = v67;
                    *(_QWORD *)(v68 + 1) = 0LL;
                    *(_DWORD *)(v58 + 20) = 1;
                  }
                }
                v44 = v87;
                v52 = (unsigned int)(v82 + 1);
              }
              v7 = -1073740670;
              goto LABEL_91;
            }
            if ( v42 >= v77 )
            {
LABEL_90:
              v7 = -2147483643;
              goto LABEL_91;
            }
            v49 = v26[3];
            v50 = (char *)v26 + v26[4];
            v51 = 3 * v49;
            v26[3] = v49 + 1;
            *(_OWORD *)&v50[8 * v51] = 0LL;
            *(_QWORD *)&v50[8 * v51 + 16] = 0LL;
            *(_DWORD *)&v50[8 * v51] = *(_DWORD *)&v45[24 * k];
            *(_DWORD *)&v50[8 * v51 + 4] = Size_4;
            *(_DWORD *)&v50[8 * v51 + 8] = v47;
            *(_DWORD *)&v50[8 * v51 + 12] = v47;
            v7 = AsiAddDataToSchema((__int64)v26, &v74, (char *)a3 + v48, v47);
            if ( v7 < 0 )
            {
              goto LABEL_91;
            }
            Size = ++v42;
            Size_4 = v74;
LABEL_89:
            ;
          }
          if ( v77 && !(unsigned int)AsiPopulateHashes(v26) )
          {
            v7 = -1073741823;
            goto LABEL_91;
          }
          v72 = v81;
          v7 = ApiSetValidateSchemaFormat((__int64)v26, v81);
          if ( v7 >= 0 )
          {
            v71 = (void *)v4;
            *a1 = (__int64)v26;
            *a2 = v72;
            goto LABEL_92;
          }
        }
LABEL_91:
        v71 = v26;
LABEL_92:
        ExFreePoolWithTag(v71, 0);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return (unsigned int)v7;
}
