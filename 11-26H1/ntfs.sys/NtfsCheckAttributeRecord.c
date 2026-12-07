/*
 * XREFs of NtfsCheckAttributeRecord
 * Callers:
 *     NtfsCheckFileRecord
 * Callees:
 *     Feature_3205483835__private_IsEnabledDeviceUsageNoInline
 *     Feature_455573816__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     NtfsCheckIndexRoot
 */

char __fastcall NtfsCheckAttributeRecord(__int64 a1, __int64 a2, int *a3, int a4, int *a5, int *a6)
{
  int *v6; // rdi
  int v7; // r12d
  __int64 v8; // r10
  unsigned int v10; // r8d
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rbp
  unsigned __int64 v16; // r14
  __int64 v17; // r9
  __int64 v18; // rsi
  unsigned __int64 v19; // r11
  unsigned int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // r10
  int v23; // eax
  char v24; // al
  unsigned int v25; // r9d
  unsigned __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int v28; // edx
  __int64 v29; // rax
  __int64 v30; // r15
  __int64 v31; // r9
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  unsigned __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // eax
  int v40; // esi
  __int64 v41; // rax
  __int64 v42; // rsi
  char *v43; // r14
  char *v44; // rbp
  char *v45; // r14
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // eax
  int v49; // esi
  __int64 v50; // r14
  unsigned int v51; // esi
  int *v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // [rsp+20h] [rbp-58h]
  __int64 v55; // [rsp+28h] [rbp-50h]
  __int64 v56; // [rsp+30h] [rbp-48h]
  unsigned int v57; // [rsp+80h] [rbp+8h]
  __int64 v58; // [rsp+90h] [rbp+18h] BYREF
  int v59; // [rsp+98h] [rbp+20h] BYREF

  v59 = a4;
  v6 = a5;
  v7 = 0;
  v8 = *(unsigned int *)(a1 + 360);
  v10 = *a3;
  v59 = 0;
  if ( !v10
    || (v10 & 0xF) != 0
    || v10 >> 4 > *(_DWORD *)(a1 + 4712)
    || *(_DWORD *)(160LL * ((v10 >> 4) - 1) + *(_QWORD *)(a1 + 4704) + 128) != v10 )
  {
    *a5 = 15;
    return 0;
  }
  v13 = (unsigned int)a3[1];
  v14 = a2 + *(unsigned int *)(a2 + 24);
  if ( v13 != ((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *a5 = v10 + 1;
    return 0;
  }
  v16 = (unsigned __int64)a3 + v13;
  if ( (unsigned int)v13 >= (unsigned int)v8 )
  {
    goto LABEL_15;
  }
  if ( v16 >= a2 + v8 )
  {
    goto LABEL_15;
  }
  v17 = *((unsigned __int16 *)a3 + 5);
  if ( (v17 & 1) != 0 )
  {
    goto LABEL_15;
  }
  v18 = *((unsigned __int8 *)a3 + 9);
  v19 = 24LL;
  if ( !(_BYTE)v18 )
  {
    v21 = 0LL;
    v22 = *((unsigned __int16 *)a3 + 5);
    goto LABEL_20;
  }
  v20 = 24;
  if ( *((_BYTE *)a3 + 8) )
  {
    v20 = 64;
  }
  if ( (unsigned int)v17 >= v20 )
  {
    v21 = *((unsigned __int8 *)a3 + 9);
    v22 = *((unsigned __int16 *)a3 + 5);
    if ( v17 + 2 * v18 <= v13 )
    {
LABEL_20:
      if ( v16 > v14 )
      {
        v23 = v10 + 3;
        goto LABEL_16;
      }
      v24 = *((_BYTE *)a3 + 8);
      if ( v24 )
      {
        if ( v24 != 1 )
        {
          v23 = v10 + 10;
          goto LABEL_16;
        }
        if ( (unsigned int)Feature_455573816__private_IsEnabledDeviceUsageNoInline() )
        {
          v27 = *(_QWORD *)(a1 + 4704);
          if ( v27 )
          {
            v28 = *a3;
            v29 = ((unsigned int)*a3 >> 4) - 1;
            if ( *(_DWORD *)(a1 + 4712) > (unsigned int)v29
              && (v28 & 0xF) == 0
              && *(_DWORD *)(160 * v29 + v27 + 128) == v28
              && (*(_DWORD *)(160 * v29 + v27 + 140) & 0x40) != 0 )
            {
              v23 = v28 + 6;
              goto LABEL_16;
            }
          }
        }
        v30 = *((_QWORD *)a3 + 2);
        v56 = *((_QWORD *)a3 + 3) + 1LL;
        if ( v30 > v56 )
        {
          goto LABEL_94;
        }
        v31 = (unsigned int)a3[1];
        v32 = *((unsigned __int16 *)a3 + 16);
        v57 = v31;
        if ( (unsigned int)v32 >= (unsigned int)v31 )
        {
          goto LABEL_94;
        }
        v33 = *((unsigned __int8 *)a3 + 9);
        v34 = (_BYTE)v33 ? *((unsigned __int16 *)a3 + 5) + 2 * v33 : 64LL;
        v35 = *((unsigned __int16 *)a3 + 16);
        if ( v32 < v34
          || (v36 = *((_QWORD *)a3 + 7), v36 < 0)
          || (v37 = *((_QWORD *)a3 + 6), v36 > v37)
          || (v38 = *((_QWORD *)a3 + 5), v37 > v38)
          || (*(_DWORD *)(a1 + 480) & (unsigned int)v38) != 0 )
        {
LABEL_94:
          v23 = *a3 + 5;
          goto LABEL_16;
        }
        v39 = *((char *)a3 + v35);
        v54 = 0LL;
        if ( *((_BYTE *)a3 + v35) )
        {
          v55 = *((_QWORD *)a3 + 2);
          v40 = v39 >> 4;
          v41 = v39 & 0xF;
          v42 = v40 & 0xF;
          v43 = (char *)a3 + v35 + 1;
          if ( (unsigned int)v41 <= 8 )
          {
            while ( (unsigned int)v42 <= 8 )
            {
              v58 = 0LL;
              if ( &v43[(unsigned int)v42 + 1 + v41] > (char *)a3 + v31 || (v44 = &v43[v41], v43[v41 - 1] < 0) )
              {
                v23 = *a3 + 7;
                goto LABEL_16;
              }
              memmove(&v58, v43, (unsigned int)v41);
              v30 += v58;
              v45 = v44;
              if ( (_DWORD)v42 )
              {
                v46 = 0LL;
                v45 = &v44[v42];
                if ( v44[v42 - 1] < 0 )
                {
                  v46 = -1LL;
                }
                v58 = v46;
                memmove(&v58, v44, (unsigned int)v42);
                v47 = v58 + v54;
                v54 = v47;
                if ( v47 != -1 && v30 + v47 - v55 - 1 >= *(_QWORD *)(a1 + 296) )
                {
                  v23 = *a3 + 8;
                  goto LABEL_16;
                }
              }
              v48 = *v45;
              if ( !*v45 )
              {
                v7 = 0;
                goto LABEL_65;
              }
              v55 = v30;
              v49 = v48 >> 4;
              v41 = v48 & 0xF;
              v42 = v49 & 0xF;
              v43 = v45 + 1;
              if ( (unsigned int)v41 > 8 )
              {
                break;
              }
              v31 = v57;
            }
          }
          v23 = *a3 + 6;
          goto LABEL_16;
        }
LABEL_65:
        if ( v30 != v56 )
        {
          v23 = *a3 + 9;
          goto LABEL_16;
        }
      }
      else
      {
        v25 = a3[4];
        if ( v25 >= (unsigned int)v13 )
        {
          goto LABEL_29;
        }
        if ( (_BYTE)v18 )
        {
          v19 = v22 + 2 * v21;
        }
        v26 = *((unsigned __int16 *)a3 + 10);
        if ( v26 < v19 || v25 + (unsigned int)v26 > (unsigned int)v13 || v26 != ((v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
        {
LABEL_29:
          v23 = v10 + 4;
          goto LABEL_16;
        }
      }
      if ( !*((_BYTE *)a3 + 8) )
      {
        v50 = (__int64)a3 + *((unsigned __int16 *)a3 + 10);
        v51 = a3[4];
        if ( *a3 == 16 )
        {
          if ( v51 == 72 || v51 == 48 )
          {
            return 1;
          }
          goto LABEL_93;
        }
        if ( *a3 == 48 )
        {
          if ( v51 >= 0x44 )
          {
            if ( !*(_BYTE *)(v50 + 64)
              || 2 * (unsigned __int64)*(unsigned __int8 *)(v50 + 64) > (unsigned __int64)(v51 - 68) + 2
              || (unsigned int)Feature_3205483835__private_IsEnabledDeviceUsageNoInline()
              && (*(_BYTE *)(v50 + 65) & 2) != 0
              && *(_BYTE *)(v50 + 64) > 0xCu )
            {
              v7 = 64;
            }
            else
            {
              v53 = *(_QWORD *)(a1 + 48);
              if ( (*(_DWORD *)(v53 + 200) & 0x200) == 0
                || (*(_QWORD *)v50 & 0xFFFFFFFFFFFFuLL) < *(__int64 *)(v53 + 32) >> *(_BYTE *)(a1 + 492) )
              {
                return 1;
              }
            }
            *v6 = *a3;
            if ( a6 )
            {
              *a6 = v7;
            }
            return 0;
          }
          goto LABEL_93;
        }
        if ( *a3 != 112 )
        {
          if ( *a3 != 144 )
          {
            return 1;
          }
          if ( v51 >= 0x20 )
          {
            if ( !NtfsCheckIndexRoot(a1, (__int64)a3 + *((unsigned __int16 *)a3 + 10), v51, &v59) )
            {
              v52 = a6;
              *v6 = *a3;
              if ( v52 )
              {
                *v52 = v59;
              }
              return 0;
            }
            return 1;
          }
LABEL_93:
          v23 = *a3 + 11;
          goto LABEL_16;
        }
        if ( (unsigned int)Feature_455573816__private_IsEnabledDeviceUsageNoInline() && v51 < 0xC )
        {
          v23 = *a3 + 11;
          goto LABEL_16;
        }
      }
      return 1;
    }
  }
LABEL_15:
  v23 = v10 + 2;
LABEL_16:
  *v6 = v23;
  return 0;
}
