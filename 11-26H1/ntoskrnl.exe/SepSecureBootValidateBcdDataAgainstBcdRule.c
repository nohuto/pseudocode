/*
 * XREFs of SepSecureBootValidateBcdDataAgainstBcdRule
 * Callers:
 *     NtFilterBootOption
 *     SepSecureBootUpdateBcdDataForRule
 * Callees:
 *     memcmp
 */

__int64 __fastcall SepSecureBootValidateBcdDataAgainstBcdRule(__int64 a1, _BYTE *a2, unsigned int a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int16 v6; // r11
  bool v7; // zf
  unsigned __int64 v8; // rax
  unsigned __int64 i; // r8

  v4 = 0;
  v5 = *(unsigned int *)(a1 + 8) + qword_140E68260;
  v6 = *(_WORD *)v5 & 0x1F;
  if ( v6 != 8 )
  {
    if ( (HIBYTE(*(_DWORD *)(a1 + 4)) & 0xF) == 2 )
    {
      if ( v6 || (a3 & 1) != 0 )
      {
        return (unsigned int)-1069350910;
      }
      for ( ; a3; a3 -= 2 )
      {
        if ( *(_WORD *)&a2[2 * ((unsigned __int64)a3 >> 1) - 2] )
        {
          break;
        }
      }
      if ( a3 != *(unsigned __int16 *)(v5 + 2) )
      {
        return (unsigned int)-1069350910;
      }
      v7 = memcmp(a2, (const void *)(v5 + 4), a3) == 0;
LABEL_30:
      if ( v7 )
      {
        return v4;
      }
      return (unsigned int)-1069350910;
    }
    if ( (HIBYTE(*(_DWORD *)(a1 + 4)) & 0xF) != 5 )
    {
      if ( (HIBYTE(*(_DWORD *)(a1 + 4)) & 0xF) != 6 )
      {
        return v4;
      }
      if ( v6 != 1 || a3 - 1 > 1 )
      {
        return (unsigned int)-1069350910;
      }
      v7 = (*(_WORD *)(v5 + 2) != 0) == (*a2 != 0);
      goto LABEL_30;
    }
    if ( a3 != 8 )
    {
      return (unsigned int)-1069350910;
    }
    v8 = *(_QWORD *)a2;
    if ( (*(_WORD *)v5 & 0x1F) != 5 )
    {
      if ( (*(_WORD *)v5 & 0x1F) == 6 )
      {
        if ( v8 >= *(_QWORD *)(v5 + 10) && v8 <= *(_QWORD *)(v5 + 18) )
        {
          goto LABEL_22;
        }
      }
      else
      {
        if ( (*(_WORD *)v5 & 0x1F) != 7 )
        {
          return (unsigned int)-1069350909;
        }
        for ( i = 0LL; i < *(unsigned __int16 *)(v5 + 10); ++i )
        {
          if ( *(_QWORD *)(v5 + 8 * i + 12) == v8 )
          {
            goto LABEL_22;
          }
        }
      }
    }
    v8 = *(_QWORD *)(v5 + 2);
LABEL_22:
    v7 = *(_QWORD *)a2 == v8;
    goto LABEL_30;
  }
  if ( !*(_WORD *)(v5 + 2) )
  {
    return (unsigned int)-1069350910;
  }
  return v4;
}
