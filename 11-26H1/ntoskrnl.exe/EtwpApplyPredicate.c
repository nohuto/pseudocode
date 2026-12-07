/*
 * XREFs of EtwpApplyPredicate
 * Callers:
 *     EtwpApplyPayloadFilterInternal
 * Callees:
 *     __security_check_cookie
 *     EtwpGetFieldValue
 *     EtwpGetSignedFieldValue
 *     ExSystemExceptionFilter
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadUCharFromUser
 *     RtlReadUShortFromUser
 *     strncmp
 *     wcsncmp
 */

char __fastcall EtwpApplyPredicate(
        unsigned __int16 *a1,
        int a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int a5,
        bool *a6,
        char a7)
{
  char *v7; // rdi
  char v10; // r14
  int v11; // r12d
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  __int64 v16; // rcx
  bool v17; // bl
  bool v18; // zf
  char *v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // rax
  const wchar_t *v22; // r15
  char *v23; // rsi
  wchar_t v24; // r13
  __int64 v25; // rsi
  unsigned int v26; // r10d
  __int16 UShortFromUser; // ax
  unsigned __int16 *v28; // r12
  char *v29; // rcx
  unsigned __int64 v30; // rdx
  const char *v31; // r15
  char *v32; // rsi
  char v33; // r13
  unsigned int v34; // esi
  char UCharFromUser; // al
  char *v36; // r12
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  bool v39; // zf
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v43; // [rsp+28h] [rbp-70h] BYREF
  unsigned int v44; // [rsp+30h] [rbp-68h]
  char *v45; // [rsp+38h] [rbp-60h]
  char *v46; // [rsp+40h] [rbp-58h]
  bool *v47; // [rsp+48h] [rbp-50h]
  const wchar_t *v48; // [rsp+50h] [rbp-48h]
  __int128 v49; // [rsp+58h] [rbp-40h] BYREF

  v7 = (char *)a4;
  v47 = a6;
  v43 = 0LL;
  *(_QWORD *)&v49 = 0LL;
  if ( !a5 )
  {
    return 0;
  }
  v10 = 0;
  v11 = *(unsigned __int16 *)(a3 + 2);
  if ( !a2 )
  {
    return 0;
  }
  v12 = a2 - 1;
  if ( !v12 )
  {
    if ( !EtwpGetSignedFieldValue(a4, a5, &v43, a7) )
    {
      return 0;
    }
    v40 = *(_QWORD *)(a3 + 8);
    v41 = *(_QWORD *)(a3 + 16);
    if ( !v11 )
    {
      v18 = v43 == v40;
      goto LABEL_130;
    }
    if ( v11 != 1 )
    {
      switch ( v11 )
      {
        case 2:
          v17 = v43 <= v40;
          goto LABEL_131;
        case 3:
          v17 = v43 > v40;
          goto LABEL_131;
        case 4:
          v17 = v43 < v40;
          goto LABEL_131;
        case 5:
          v17 = v43 >= v40;
          goto LABEL_131;
        case 6:
          if ( v40 <= v43 && v43 <= v41 )
          {
            goto LABEL_119;
          }
          goto LABEL_122;
        case 7:
          if ( v43 < v40 || v41 < v43 )
          {
            goto LABEL_119;
          }
          goto LABEL_122;
      }
      if ( v11 != 8 || !v40 )
      {
        return 0;
      }
      v38 = v43 % v40;
      goto LABEL_92;
    }
    v39 = v43 == v40;
LABEL_128:
    v17 = !v39;
    goto LABEL_131;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( !EtwpGetFieldValue(a4, a5, (__int64 *)&v49, a7) )
    {
      return 0;
    }
    if ( !v11 )
    {
      v18 = (_QWORD)v49 == *(_QWORD *)(a3 + 8);
      goto LABEL_130;
    }
    if ( v11 != 1 )
    {
      switch ( v11 )
      {
        case 2:
          v17 = (unsigned __int64)v49 <= *(_QWORD *)(a3 + 8);
          goto LABEL_131;
        case 3:
          v17 = (unsigned __int64)v49 > *(_QWORD *)(a3 + 8);
          goto LABEL_131;
        case 4:
          v17 = (unsigned __int64)v49 < *(_QWORD *)(a3 + 8);
          goto LABEL_131;
        case 5:
          v17 = (unsigned __int64)v49 >= *(_QWORD *)(a3 + 8);
          goto LABEL_131;
        case 6:
          if ( *(_QWORD *)(a3 + 8) <= (unsigned __int64)v49 && (unsigned __int64)v49 <= *(_QWORD *)(a3 + 16) )
          {
            goto LABEL_119;
          }
          goto LABEL_122;
        case 7:
          if ( (unsigned __int64)v49 < *(_QWORD *)(a3 + 8) || *(_QWORD *)(a3 + 16) < (unsigned __int64)v49 )
          {
            goto LABEL_119;
          }
          goto LABEL_122;
      }
      if ( v11 != 8 )
      {
        return 0;
      }
      v37 = *(_QWORD *)(a3 + 8);
      if ( !v37 )
      {
        return 0;
      }
      v38 = (unsigned __int64)v49 % v37;
LABEL_92:
      v18 = v38 == 0;
      goto LABEL_130;
    }
    v39 = (_QWORD)v49 == *(_QWORD *)(a3 + 8);
    goto LABEL_128;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v29 = (char *)a1 + a1[24];
    v30 = (unsigned __int64)&v29[a1[25]];
    v31 = &v29[*(_QWORD *)(a3 + 8)];
    if ( (unsigned __int64)v31 >= v30 )
    {
      return 0;
    }
    v32 = &v29[*(_QWORD *)(a3 + 8)];
    v33 = *v31;
    if ( *v31 )
    {
      do
      {
        if ( (unsigned __int64)v32 >= v30 )
        {
          break;
        }
        ++v32;
      }
      while ( *v32 );
    }
    v34 = (_DWORD)v32 - (_DWORD)v31;
    if ( v34 )
    {
      if ( v11 != 20 )
      {
        if ( v11 != 21 )
        {
          if ( v11 != 30 )
          {
            if ( v11 != 31 )
            {
              return 0;
            }
            v10 = 1;
          }
          if ( v34 != a5 )
          {
LABEL_29:
            v17 = 0;
            goto LABEL_42;
          }
          v17 = 1;
          while ( v34 )
          {
            if ( a7 )
            {
              UCharFromUser = RtlReadUCharFromUser((__int64)v7);
            }
            else
            {
              UCharFromUser = *v7;
            }
            if ( UCharFromUser != *v31 )
            {
              v17 = 0;
              break;
            }
            v46 = ++v7;
            *(_QWORD *)&v49 = ++v31;
            v44 = --v34;
          }
LABEL_37:
          if ( v10 )
          {
LABEL_16:
            v18 = !v17;
LABEL_130:
            v17 = v18;
            goto LABEL_131;
          }
          goto LABEL_131;
        }
        v10 = 1;
      }
      v17 = 0;
      if ( v34 <= a5 )
      {
        v36 = (char *)a4 + a5 - (unsigned __int64)v34 + 1;
        while ( v7 < v36 )
        {
          if ( *v7 == v33 && !strncmp(v7, v31, v34) )
          {
            v17 = 1;
            goto LABEL_37;
          }
          v46 = ++v7;
        }
        goto LABEL_37;
      }
LABEL_42:
      if ( v10 )
      {
LABEL_119:
        v17 = 1;
      }
LABEL_131:
      *v47 = v17;
      return 1;
    }
LABEL_122:
    v17 = 0;
    goto LABEL_131;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( (a5 & 1) != 0 )
    {
      return 0;
    }
    v19 = (char *)a1 + a1[22];
    v20 = (unsigned __int64)&v19[2 * ((unsigned __int64)a1[23] >> 1)];
    v21 = *(_QWORD *)(a3 + 8);
    v22 = (const wchar_t *)&v19[2 * v21];
    if ( (unsigned __int64)v22 >= v20 )
    {
      return 0;
    }
    v23 = &v19[2 * v21];
    v24 = *v22;
    if ( *v22 )
    {
      do
      {
        if ( (unsigned __int64)v23 >= v20 )
        {
          break;
        }
        v23 += 2;
      }
      while ( *(_WORD *)v23 );
    }
    v25 = (v23 - (char *)v22) >> 1;
    if ( (_DWORD)v25 )
    {
      v26 = a5 >> 1;
      if ( v11 != 20 )
      {
        if ( v11 != 21 )
        {
          if ( v11 != 30 )
          {
            if ( v11 != 31 )
            {
              return 0;
            }
            v10 = 1;
          }
          if ( (_DWORD)v25 != v26 )
          {
            goto LABEL_29;
          }
          v17 = 1;
          while ( (_DWORD)v25 )
          {
            if ( a7 )
            {
              UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)v7);
            }
            else
            {
              UShortFromUser = *(_WORD *)v7;
            }
            if ( UShortFromUser != *v22 )
            {
              v17 = 0;
              goto LABEL_37;
            }
            v7 += 2;
            v45 = v7;
            v48 = ++v22;
            LODWORD(v25) = v25 - 1;
            v44 = v25;
          }
          goto LABEL_37;
        }
        v10 = 1;
      }
      v17 = 0;
      if ( (unsigned int)v25 <= v26 )
      {
        v28 = &a4[v26 - (unsigned __int64)(unsigned int)v25 + 1];
        while ( v7 < (char *)v28 )
        {
          if ( *(_WORD *)v7 == v24 && !wcsncmp((const wchar_t *)v7, v22, (unsigned int)v25) )
          {
            v17 = 1;
            goto LABEL_37;
          }
          v7 += 2;
          v45 = v7;
        }
        goto LABEL_37;
      }
      goto LABEL_42;
    }
    goto LABEL_122;
  }
  if ( v15 == 1 && a5 == 16 )
  {
    v49 = 0LL;
    if ( a7 )
    {
      RtlCopyFromUser(&v49, a4, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&v49, a4, 0x10uLL);
    }
    v16 = v49 - *(_QWORD *)(a3 + 8);
    if ( (_QWORD)v49 == *(_QWORD *)(a3 + 8) )
    {
      v16 = *((_QWORD *)&v49 + 1) - *(_QWORD *)(a3 + 16);
    }
    v17 = v16 == 0;
    if ( v11 == 30 )
    {
      goto LABEL_131;
    }
    if ( v11 == 31 )
    {
      goto LABEL_16;
    }
  }
  return 0;
}
