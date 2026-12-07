/*
 * XREFs of LocalpConvertStringSidToSid
 * Callers:
 *     LocalConvertStringSDToSD_Rev1
 *     LocalGetAclForString
 *     LocalGetSidForString
 *     SeConvertStringSidToSid
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     SddlpAlloc
 *     SddlpFree
 *     wcschr
 *     wcstoul
 *     wcstoxq
 */

__int64 __fastcall LocalpConvertStringSidToSid(_WORD *a1, _QWORD *a2, wchar_t **a3)
{
  char v3; // bp
  wchar_t *v5; // rdi
  bool v6; // zf
  int v7; // r13d
  wchar_t *v8; // rbx
  wchar_t *v9; // rax
  unsigned int v10; // r9d
  wchar_t *v11; // rsi
  _DWORD *v12; // r12
  void *v13; // r15
  wchar_t *i; // rdi
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  wchar_t v17; // dx
  unsigned __int8 v18; // bl
  wchar_t *v19; // rsi
  __int64 v20; // rdi
  __int64 j; // rbx
  int v22; // r8d
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned int v25; // ebx
  _BYTE *v26; // rcx
  unsigned __int64 v27; // rdx
  wchar_t *v29; // r13
  __int64 v30; // rbx
  PVOID v31; // rax
  int v32; // eax
  size_t v33; // rbx
  wchar_t *EndPtr; // [rsp+30h] [rbp-278h] BYREF
  int v35; // [rsp+38h] [rbp-270h]
  int v36; // [rsp+3Ch] [rbp-26Ch] BYREF
  unsigned int v37; // [rsp+40h] [rbp-268h]
  _QWORD *v38; // [rsp+48h] [rbp-260h]
  unsigned __int64 v39; // [rsp+50h] [rbp-258h]
  char v40; // [rsp+60h] [rbp-248h] BYREF

  v3 = 0;
  v38 = a2;
  EndPtr = 0LL;
  if ( !a1 || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  if ( ((*a1 - 83) & 0xFFDF) != 0 || a1[1] != 45 )
  {
    return 3221225592LL;
  }
  v5 = a1 + 2;
  v6 = a1[2] == 48;
  v7 = 10;
  v35 = 10;
  if ( v6 )
  {
    if ( ((a1[3] - 88) & 0xFFDF) == 0 )
    {
      v7 = 16;
    }
    v35 = v7;
  }
  v37 = wcstoul(a1 + 2, &EndPtr, v7);
  if ( v37 > 0xFF )
  {
    return 3221225592LL;
  }
  if ( EndPtr == v5 )
  {
    return 3221225592LL;
  }
  if ( *EndPtr != 45 )
  {
    return 3221225592LL;
  }
  v8 = EndPtr + 1;
  if ( !EndPtr[1] )
  {
    return 3221225592LL;
  }
  v9 = wcschr(v8, 0x2Du);
  if ( !v9 || v9 == v8 )
  {
    return 3221225592LL;
  }
  if ( *v8 != 48 || (v10 = 16, ((v8[1] - 88) & 0xFFDF) != 0) )
  {
    v10 = v7;
  }
  v36 = 0;
  v39 = wcstoxq(0LL, v8, &EndPtr, v10, 1, &v36);
  if ( v39 > 0xFFFFFFFFFFFFLL )
  {
    return 3221225592LL;
  }
  v11 = EndPtr;
  if ( EndPtr == v8 || *EndPtr != 45 || !EndPtr[1] )
  {
    return 3221225592LL;
  }
  v12 = 0LL;
  v13 = 0LL;
  for ( i = EndPtr; ; ++i )
  {
    if ( !i )
    {
      goto LABEL_37;
    }
    if ( v3 == -1 )
    {
      break;
    }
    v15 = *i;
    if ( (_WORD)v15 == 45 )
    {
      if ( *(i - 1) != 45 )
      {
        ++v3;
        if ( i[1] == 48 && ((i[2] - 88) & 0xFFDF) == 0 )
        {
          i += 2;
        }
        continue;
      }
    }
    else if ( (unsigned int)v15 <= 0x3B )
    {
      v16 = 0x800120100000001LL;
      if ( _bittest64(&v16, v15) )
      {
LABEL_35:
        if ( *(i - 1) != 45 )
        {
          ++v3;
          *a3 = i;
          goto LABEL_37;
        }
        *a3 = i - 1;
LABEL_50:
        v25 = -1073741704;
        goto LABEL_53;
      }
    }
    v17 = i[1];
    if ( v17 == 58 && (((_WORD)v15 - 71) & 0xFFF3) == 0 && (_DWORD)v15 != 75 )
    {
      goto LABEL_35;
    }
    if ( (unsigned __int16)(v15 - 48) > 9u )
    {
      if ( (unsigned __int16)(v15 - 97) <= 5u )
      {
        continue;
      }
      if ( (unsigned __int16)(v15 - 65) > 5u )
      {
        *a3 = i;
        goto LABEL_50;
      }
    }
    if ( (_DWORD)v15 == 68 && v17 == 58 )
    {
      v29 = EndPtr;
      v30 = i - EndPtr;
      if ( v30 < 256 )
      {
        v11 = (wchar_t *)&v40;
      }
      else
      {
        v31 = SddlpAlloc(2 * v30 + 2);
        v13 = v31;
        if ( !v31 )
        {
LABEL_59:
          v25 = -1073741801;
          goto LABEL_53;
        }
        v11 = (wchar_t *)v31;
      }
      v33 = v30;
      memmove(v11, v29, v33 * 2);
      v7 = v35;
      v11[v33] = 0;
      ++v3;
      *a3 = i;
LABEL_37:
      v18 = v3 - 1;
      if ( !v3 )
      {
        v18 = 0;
      }
      if ( !v18 )
      {
        goto LABEL_50;
      }
      v12 = SddlpAlloc(4LL * v18);
      if ( v12 )
      {
        v19 = v11 + 1;
        v20 = v18;
        for ( j = 0LL; (unsigned int)j < (unsigned int)v20; j = (unsigned int)(j + 1) )
        {
          if ( *v19 != 48 || (v22 = 16, ((v19[1] - 88) & 0xFFDF) != 0) )
          {
            v22 = v7;
          }
          v12[j] = wcstoul(v19, &EndPtr, v22);
          if ( EndPtr )
          {
            v23 = *EndPtr;
            if ( (unsigned int)v23 > 0x3B || (v24 = 0x800320000000001LL, !_bittest64(&v24, v23)) )
            {
              if ( EndPtr[1] != 58 )
              {
                goto LABEL_50;
              }
              LOWORD(v23) = v23 - 68;
              if ( (unsigned __int16)v23 > 0xFu )
              {
                goto LABEL_50;
              }
              v32 = 34825;
              if ( !_bittest(&v32, v23) )
              {
                goto LABEL_50;
              }
            }
          }
          v19 = EndPtr + 1;
        }
        v26 = SddlpAlloc(4 * v20 + 12);
        *v38 = v26;
        if ( v26 )
        {
          v27 = v39;
          *v26 = v37;
          v26[2] = BYTE5(v27);
          v26[3] = BYTE4(v27);
          v26[4] = BYTE3(v27);
          v26[5] = BYTE2(v27);
          v26[7] = v27;
          v26[6] = BYTE1(v27);
          v26[1] = v20;
          memmove(v26 + 8, v12, 4 * v20);
          v25 = 0;
          goto LABEL_53;
        }
      }
      goto LABEL_59;
    }
  }
  v25 = -1073741675;
  *a3 = i;
LABEL_53:
  SddlpFree(v12);
  if ( v13 )
  {
    SddlpFree(v13);
  }
  return v25;
}
