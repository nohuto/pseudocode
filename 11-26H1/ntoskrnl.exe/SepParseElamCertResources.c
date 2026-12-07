/*
 * XREFs of SepParseElamCertResources
 * Callers:
 *     SeRegisterElamCertResources
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     wcschr
 */

__int64 __fastcall SepParseElamCertResources(unsigned __int16 *a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned int v3; // edx
  unsigned __int16 *v4; // r15
  __int64 result; // rax
  unsigned int v6; // ebp
  unsigned __int64 v7; // rcx
  unsigned __int16 *v8; // rdx
  __int64 v9; // r12
  char *v10; // rdi
  unsigned int v11; // r13d
  unsigned __int16 *v12; // r8
  bool v13; // r10
  char v14; // dl
  unsigned int v15; // eax
  bool v16; // zf
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  char v19; // dl
  unsigned int v20; // eax
  unsigned __int64 v21; // rcx
  unsigned __int16 *v22; // rdx
  __int64 v23; // rsi
  unsigned int v24; // ebx
  unsigned __int16 *v25; // r14
  wchar_t *v26; // rax
  wchar_t *v27; // r8
  unsigned int i; // r9d
  __int16 v29; // ax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int16 v32; // r9
  __int64 v33; // rcx
  wchar_t *v34; // rbp
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rsi
  __int64 v38; // [rsp+28h] [rbp-270h]
  unsigned int v39; // [rsp+40h] [rbp-258h]
  unsigned int v40; // [rsp+44h] [rbp-254h]
  unsigned __int64 v41; // [rsp+48h] [rbp-250h]
  _WORD v42[24]; // [rsp+50h] [rbp-248h] BYREF
  _BYTE v43[448]; // [rsp+80h] [rbp-218h] BYREF

  if ( (unsigned __int64)(a2 - 2) > 0xFFFD )
  {
    return 3221225485LL;
  }
  v2 = (unsigned __int64)a1 + a2;
  v3 = *a1;
  v4 = a1 + 1;
  v40 = v3;
  result = 0LL;
  v41 = v2;
  v6 = 0;
  while ( 2 )
  {
    v39 = v6;
    if ( v6 >= v3 )
    {
      return result;
    }
    if ( (unsigned __int64)(v4 + 1) > v2 )
    {
      return 3221225485LL;
    }
    if ( !v4 )
    {
      return 3221225485LL;
    }
    v7 = (v2 - (unsigned __int64)v4) >> 1;
    if ( v7 > 0x7FFFFFFF )
    {
      return 3221225485LL;
    }
    v8 = v4;
    if ( v2 - (unsigned __int64)v4 >= 2 )
    {
      do
      {
        if ( !*v8 )
        {
          break;
        }
        ++v8;
        --v7;
      }
      while ( v7 );
    }
    v9 = (((v2 - (unsigned __int64)v4) >> 1) - v7) & -(__int64)(v7 != 0);
    result = v7 == 0 ? 0xC000000D : 0;
    if ( !v7 )
    {
      return result;
    }
    v10 = (char *)&v4[v9 + 2];
    if ( (unsigned __int64)v10 >= v2 )
    {
      return 3221225485LL;
    }
    v11 = 0;
    v12 = v4;
    v13 = 1;
    while ( *v12 )
    {
      if ( v11 >= 0x40 )
      {
        return 3221225485LL;
      }
      if ( v13 )
      {
        v43[v11] = 0;
        v14 = 0;
      }
      else
      {
        v43[v11] *= 16;
        v14 = v43[v11];
      }
      v15 = *v12;
      if ( v15 > 0x41 )
      {
        if ( v15 > 0x61 )
        {
          if ( v15 != 98 && v15 != 99 && v15 != 100 && v15 - 101 > 1 )
          {
            return 3221225485LL;
          }
        }
        else if ( v15 != 97 )
        {
          if ( v15 != 66 && v15 != 67 && v15 != 68 && v15 - 69 > 1 )
          {
            return 3221225485LL;
          }
LABEL_38:
          v19 = v14 - 55;
          goto LABEL_44;
        }
        v19 = v14 - 87;
        goto LABEL_44;
      }
      if ( v15 == 65 )
      {
        goto LABEL_38;
      }
      if ( v15 > 0x34 )
      {
        if ( v15 != 53 )
        {
          v17 = v15 - 54;
          v16 = v15 == 54;
LABEL_28:
          if ( !v16 )
          {
            v18 = v17 - 1;
            if ( v18 )
            {
              if ( v18 - 1 > 1 )
              {
                return 3221225485LL;
              }
            }
          }
        }
LABEL_31:
        v19 = v14 - 48;
LABEL_44:
        v43[v11] = *(_BYTE *)v12 + v19;
        goto LABEL_45;
      }
      if ( v15 == 52 )
      {
        goto LABEL_31;
      }
      if ( v15 != 32 )
      {
        v17 = v15 - 48;
        v16 = v15 == 48;
        goto LABEL_28;
      }
      if ( !v13 )
      {
        return 3221225485LL;
      }
LABEL_45:
      v20 = v11 + 1;
      if ( v13 )
      {
        v20 = v11;
      }
      v11 = v20;
      if ( *v12 != 32 )
      {
        v13 = !v13;
      }
      ++v12;
    }
    if ( !v13 || v4[v9 + 1] != 32772 && v4[v9 + 1] != 32780 && (unsigned int)v4[v9 + 1] - 32781 > 1 )
    {
      return 3221225485LL;
    }
    if ( !v10 )
    {
      return 3221225485LL;
    }
    v21 = (v41 - (unsigned __int64)v10) >> 1;
    if ( v21 > 0x7FFFFFFF )
    {
      return 3221225485LL;
    }
    v22 = &v4[v9 + 2];
    if ( v41 - (unsigned __int64)v10 >= 2 )
    {
      do
      {
        if ( !*v22 )
        {
          break;
        }
        ++v22;
        --v21;
      }
      while ( v21 );
    }
    v23 = (((v41 - (unsigned __int64)v10) >> 1) - v21) & -(__int64)(v21 != 0);
    result = v21 == 0 ? 0xC000000D : 0;
    if ( v21 )
    {
      v24 = 0;
      v25 = &v4[v23 + v9];
      if ( v23 )
      {
        v26 = wcschr(&v4[v9 + 2], 0x3Bu);
        v27 = v25 + 2;
        if ( v26 )
        {
          v27 = v26;
        }
        while ( v27 )
        {
          if ( (unsigned __int64)((char *)v27 - v10) >= 0x80 )
          {
            return 3221225485LL;
          }
          for ( i = 0; v10 != (char *)v27; *(_WORD *)&v43[128 * (unsigned __int64)v24 + 64 + 2 * v30] = v29 )
          {
            v29 = *(_WORD *)v10;
            v10 += 2;
            v30 = i++;
          }
          v31 = i;
          v32 = 2 * i;
          *(_WORD *)&v43[128 * (unsigned __int64)v24 + 64 + 2 * v31] = 0;
          v33 = 2LL * v24;
          v42[4 * v33] = v32;
          v42[4 * v33 + 1] = v32 + 2;
          *(_QWORD *)&v42[4 * v33 + 4] = &v43[128 * (unsigned __int64)v24 + 64];
          if ( !*v27 || (v10 = (char *)(v27 + 1), !v27[1]) )
          {
            ++v24;
            break;
          }
          v34 = v27;
          v27 = wcschr(v27 + 1, 0x3Bu);
          if ( !v27 )
          {
            v35 = -1LL;
            do
            {
              ++v35;
            }
            while ( *(_WORD *)&v10[2 * v35] );
            v27 = &v34[v35 + 1];
          }
          if ( ++v24 >= 3 )
          {
            break;
          }
        }
        v6 = v39;
      }
      v36 = v23 != 0 ? v24 : 0;
      v37 = -v23;
      if ( qword_140F09B30 )
      {
        LODWORD(v38) = v36;
        LOBYTE(v36) = 7;
        result = guard_dispatch_icall_no_overrides(
                   v36,
                   v43,
                   v11,
                   v4[v9 + 1],
                   (unsigned __int64)v42 & -(__int64)(v37 != 0),
                   v38,
                   0LL);
        if ( (int)result < 0 )
        {
          return result;
        }
        v2 = v41;
        v4 = v25 + 3;
        v3 = v40;
        ++v6;
        continue;
      }
      return 3221225659LL;
    }
    return result;
  }
}
