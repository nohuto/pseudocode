/*
 * XREFs of AuthzBasepQueryTokenAttributeAndValues
 * Callers:
 *     AuthzBasepQuerySecurityAttributeAndValues
 * Callees:
 *     AuthzBasepFindTokenAttribute
 *     SepCopyTokenIntegrity
 */

__int64 __fastcall AuthzBasepQueryTokenAttributeAndValues(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  __int64 **TokenAttribute; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // r8
  unsigned int v9; // edx
  __int64 v10; // rax
  _QWORD *v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // r8
  _SID_AND_ATTRIBUTES v15; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v2 = 0;
  *(_DWORD *)(a1 + 36) = 0;
  v15 = 0LL;
  if ( !v1 )
  {
    TokenAttribute = AuthzBasepFindTokenAttribute((const void **)(a1 + 16));
    if ( !TokenAttribute )
    {
      return (unsigned int)-1073741275;
    }
    *(_QWORD *)(a1 + 56) = TokenAttribute;
    *(_WORD *)(a1 + 32) = *((_WORD *)TokenAttribute + 6);
    if ( *((_DWORD *)TokenAttribute + 2) == 1 )
    {
      v7 = 0;
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 72LL);
      v9 = 2;
      *(_QWORD *)(a1 + 64) = 0LL;
      do
      {
        if ( _bittest64(&v8, v9) )
        {
          ++v7;
          if ( !*(_QWORD *)(a1 + 64) )
          {
            *(_QWORD *)(a1 + 64) = v9;
          }
        }
        ++v9;
      }
      while ( v9 <= 0x24 );
      *(_DWORD *)(a1 + 40) = v7;
      if ( !v7 )
      {
        return (unsigned int)-1073741275;
      }
    }
    else
    {
      if ( *((_DWORD *)TokenAttribute + 2) == 2 )
      {
        SepCopyTokenIntegrity(*(_QWORD *)(a1 + 8), &v15);
        v6 = *((unsigned int *)v15.Sid + 2);
      }
      else
      {
        v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1104LL);
        if ( *((_DWORD *)TokenAttribute + 2) == 3 )
        {
          if ( !v5 )
          {
            return (unsigned int)-1073741275;
          }
          v6 = *(unsigned int *)(v5 + 8);
        }
        else
        {
          if ( !v5 )
          {
            return (unsigned int)-1073741275;
          }
          v6 = *(unsigned int *)(v5 + 12);
        }
      }
      *(_QWORD *)(a1 + 64) = v6;
      *(_DWORD *)(a1 + 40) = 1;
    }
    *(_QWORD *)(a1 + 48) = a1 + 64;
    return v2;
  }
  if ( *(_DWORD *)(v1 + 8) == 1 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    v11 = (_QWORD *)(a1 + 64);
    v12 = *(_DWORD *)(a1 + 64);
    while ( ++v12 <= 0x24 )
    {
      v13 = *(_QWORD *)(v10 + 72);
      if ( _bittest64(&v13, v12) )
      {
        *v11 = v12;
        *(_QWORD *)(a1 + 48) = v11;
        return v2;
      }
    }
  }
  return (unsigned int)-2147483622;
}
