/*
 * XREFs of SepSddlGetAclForString
 * Callers:
 *     SepSddlDaclFromSDDLString
 * Callees:
 *     _wcsnicmp_0
 *     memset
 *     SepSddlAddAceToAcl
 *     SepSddlGetSidForString
 *     SepSddlLookupAccessMaskInTable
 *     SepSddlParseWideStringUlong
 */

__int64 __fastcall SepSddlGetAclForString(wchar_t *Str1, const void **a2, wchar_t **a3)
{
  wchar_t *v5; // rdi
  wchar_t *v6; // rax
  unsigned int v8; // r8d
  __int64 v9; // rax
  wchar_t *v10; // rax
  wchar_t *v11; // rcx
  int i; // r9d
  unsigned int v13; // edx
  unsigned int SidForString; // ebx
  _QWORD *v15; // rax
  unsigned int v16; // r12d
  PVOID PoolWithTag; // rax
  _WORD *v18; // r14
  unsigned int v19; // esi
  unsigned int v20; // r12d
  ACCESS_MASK AccessMask; // r13d
  const wchar_t *v22; // rsi
  const wchar_t *v23; // rdi
  __int16 *v24; // rsi
  __int16 v25; // ax
  __int16 *v26; // rdi
  unsigned __int16 *v27; // rdi
  _WORD *v28; // rcx
  wchar_t *v29; // rcx
  int v30; // edx
  __int64 v31; // r8
  __int64 v32; // r9
  _WORD *v33; // rdi
  unsigned int v34; // esi
  unsigned __int16 *v35; // [rsp+40h] [rbp-18h] BYREF
  PSID Sid[2]; // [rsp+48h] [rbp-10h] BYREF
  _WORD *v37; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v38; // [rsp+A8h] [rbp+50h]
  int v39; // [rsp+B0h] [rbp+58h] BYREF
  int v40; // [rsp+B8h] [rbp+60h] BYREF

  *a2 = 0LL;
  v5 = Str1;
  v39 = 0;
  v35 = 0LL;
  Sid[0] = 0LL;
  v6 = wcschr(Str1, 0x3Au);
  *a3 = v6;
  if ( v6 == v5 )
  {
    return 3221225485LL;
  }
  v8 = 0;
  if ( v6 )
  {
    v10 = v6 - 1;
  }
  else
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v5[v9] );
    v10 = &v5[v9];
  }
  *a3 = v10;
  v11 = v5;
  for ( i = 0; v11 < v10; ++v11 )
  {
    if ( *v11 == 59 )
    {
      ++v8;
    }
    else if ( *v11 != 32 )
    {
      i = 1;
    }
  }
  v13 = v8 / 5;
  LODWORD(v37) = v8 / 5;
  if ( v8 != 5 * (v8 / 5) || !v8 && i )
  {
    return (unsigned int)-1073741811;
  }
  SidForString = 0;
  if ( v13 )
  {
    v16 = (48 * v13) | 8;
    if ( v16 > 0xFFFF )
    {
      v16 = 0xFFFF;
    }
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v16, 'lAeS');
    *a2 = PoolWithTag;
    v18 = PoolWithTag;
    if ( PoolWithTag )
    {
      v40 = 8;
      memset(PoolWithTag, 0, v16);
      *v18 = 2;
      v18[1] = v16;
      v19 = 0;
      v20 = (unsigned int)v37;
      *((_DWORD *)v18 + 1) = 0;
      while ( 1 )
      {
        v38 = v19;
        if ( v19 >= v20 )
        {
          break;
        }
        AccessMask = 0;
        LODWORD(v37) = 0;
        while ( *v5 == 32 )
        {
          ++v5;
        }
        v22 = v5 + 1;
        if ( *v5 != 40 )
        {
          v22 = v5;
        }
        while ( *v22 == 32 )
        {
          ++v22;
        }
        if ( wcsnicmp_0(v22, L"A", 1uLL) )
        {
          goto LABEL_40;
        }
        v23 = v22;
        v24 = (__int16 *)(v22 + 2);
        v25 = *v24;
        if ( *v24 == 32 )
        {
          do
          {
            v26 = v24++;
            v25 = *v24;
          }
          while ( *v24 == 32 );
          v27 = (unsigned __int16 *)(v26 + 2);
        }
        else
        {
          v27 = (unsigned __int16 *)(v23 + 3);
        }
        if ( v25 != 59 )
        {
LABEL_40:
          SidForString = -1073741811;
          goto LABEL_41;
        }
        while ( *v27 == 32 )
        {
          ++v27;
        }
        while ( *v27 != 59 )
        {
          for ( ; *v27 == 32; ++v27 )
          {
            ;
          }
          if ( (unsigned int)SepSddlLookupAccessMaskInTable(v27, &v39, &v35) )
          {
            AccessMask |= v39;
            LODWORD(v37) = AccessMask;
          }
          else
          {
            SepSddlParseWideStringUlong(v27, &v35, (unsigned int *)&v37);
            if ( v35 == v27 )
            {
              goto LABEL_40;
            }
            AccessMask = (unsigned int)v37;
          }
          v27 = v35;
        }
        v29 = v27 + 1;
        v30 = 2;
        do
        {
          while ( *v29 == 32 )
          {
            ++v29;
          }
          if ( *v29 != 59 )
          {
            SidForString = -1073741811;
          }
          ++v29;
          --v30;
        }
        while ( v30 );
        if ( SidForString )
        {
          break;
        }
        while ( *v29 == 32 )
        {
          ++v29;
        }
        v37 = 0LL;
        SidForString = SepSddlGetSidForString(v29, Sid, &v37);
        if ( SidForString )
        {
          break;
        }
        v33 = v37;
        if ( !v37 )
        {
          goto LABEL_66;
        }
        while ( *v33 == 32 )
        {
          ++v33;
        }
        if ( *v33 != 41 )
        {
LABEL_66:
          SidForString = -1073741705;
LABEL_41:
          v28 = *a2;
LABEL_61:
          ExFreePoolWithTag(v28, 0);
          *a2 = 0LL;
          return SidForString;
        }
        v34 = v38;
        if ( Sid[0] )
        {
          SidForString = SepSddlAddAceToAcl(a2, (unsigned int *)&v40, v31, v32, AccessMask, v20 - v38, Sid[0]);
          if ( SidForString )
          {
            break;
          }
        }
        v5 = v33 + 1;
        if ( *v5 == 40 )
        {
          ++v5;
        }
        v19 = v34 + 1;
      }
      v28 = *a2;
      if ( SidForString )
      {
        goto LABEL_61;
      }
      v28[1] = v40;
      return SidForString;
    }
    return (unsigned int)-1073741670;
  }
  v15 = ExAllocatePoolWithTag(PagedPool, 8uLL, 'lAeS');
  *a2 = v15;
  if ( !v15 )
  {
    return (unsigned int)-1073741670;
  }
  *v15 = 524290LL;
  return SidForString;
}
