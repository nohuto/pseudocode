/*
 * XREFs of FsRtlIsFatDbcsLegal
 * Callers:
 *     FsRtlIsFatDbcsLegal
 * Callees:
 *     FsRtlDissectDbcs
 *     FsRtlDoesDbcsContainWildCards
 *     FsRtlIsFatDbcsLegal
 */

BOOLEAN __stdcall FsRtlIsFatDbcsLegal(
        ANSI_STRING *DbcsName,
        BOOLEAN WildCardsPermissible,
        BOOLEAN PathNamePermissible,
        BOOLEAN LeadingBackslashPermissible)
{
  unsigned __int16 Length; // cx
  char *v7; // rdi
  unsigned int v8; // eax
  char v9; // r10
  __int64 v10; // r8
  unsigned int j; // r9d
  char *Buffer; // rax
  bool v14; // zf
  unsigned int i; // edx
  __int64 v16; // r8
  char v17; // dl
  STRING v18; // xmm1
  STRING FirstName; // [rsp+20h] [rbp-68h] BYREF
  STRING RemainingName; // [rsp+30h] [rbp-58h] BYREF
  STRING Name; // [rsp+40h] [rbp-48h] BYREF

  Length = DbcsName->Length;
  if ( !Length )
  {
    return 0;
  }
  if ( WildCardsPermissible )
  {
    if ( Length == 1 )
    {
      v17 = *DbcsName->Buffer;
      if ( v17 == 46 )
      {
        return 1;
      }
      v14 = v17 == 34;
    }
    else
    {
      if ( Length != 2 )
      {
        goto LABEL_3;
      }
      Buffer = DbcsName->Buffer;
      if ( *Buffer == 46 )
      {
        v14 = Buffer[1] == 46;
      }
      else
      {
        if ( *Buffer != 34 )
        {
          goto LABEL_3;
        }
        v14 = Buffer[1] == 34;
      }
    }
    if ( v14 )
    {
      return 1;
    }
  }
LABEL_3:
  v7 = DbcsName->Buffer;
  if ( *v7 == 92 )
  {
    if ( !LeadingBackslashPermissible )
    {
      return 0;
    }
    if ( Length <= 1u )
    {
      return 1;
    }
    DbcsName->Buffer = ++v7;
    --DbcsName->MaximumLength;
    DbcsName->Length = Length - 1;
  }
  if ( !PathNamePermissible )
  {
    if ( WildCardsPermissible && FsRtlDoesDbcsContainWildCards(DbcsName) )
    {
      for ( i = 0; i < DbcsName->Length; ++i )
      {
        v16 = (unsigned __int8)v7[i];
        if ( (unsigned __int8)v16 >= 0x80u && (_BYTE)NlsMbOemCodePageTag && *((_WORD *)NlsOemLeadByteInfo + v16) )
        {
          ++i;
        }
        else if ( (v16 & 0x80u) == 0LL && (*((_BYTE *)qword_1400185C0 + v16) & 9) == 0 )
        {
          return 0;
        }
      }
      return 1;
    }
    v8 = DbcsName->Length;
    if ( v8 > 0xC )
    {
      return 0;
    }
    v9 = 0;
    LOBYTE(v10) = 0;
    for ( j = 0; ; ++j )
    {
      if ( j >= v8 )
      {
        if ( (_BYTE)v10 != 32 && (_BYTE)v10 != 46 )
        {
          return (_BYTE)v10 != 34;
        }
        return 0;
      }
      v10 = (unsigned __int8)v7[j];
      if ( (unsigned __int8)v10 < 0x80u || !(_BYTE)NlsMbOemCodePageTag )
      {
        goto LABEL_10;
      }
      if ( !*((_WORD *)NlsOemLeadByteInfo + v10) )
      {
        break;
      }
      if ( !v9 && j >= 7 || j == v8 - 1 )
      {
        return 0;
      }
      ++j;
LABEL_16:
      ;
    }
    v7 = DbcsName->Buffer;
LABEL_10:
    if ( (v10 & 0x80u) == 0LL
      && ((unsigned __int8)(WildCardsPermissible != 0 ? 9 : 1) & *((_BYTE *)qword_1400185C0 + v10)) == 0 )
    {
      return 0;
    }
    if ( (_BYTE)v10 == 46 || (_BYTE)v10 == 34 )
    {
      if ( !j || v9 || v8 - j - 1 > 3 || v7[j - 1] == 32 )
      {
        return 0;
      }
      v9 = 1;
    }
    if ( j >= 8 && !v9 )
    {
      return 0;
    }
    goto LABEL_16;
  }
  v18 = *DbcsName;
  RemainingName = *DbcsName;
  FirstName = 0LL;
  while ( (unsigned __int16)_mm_cvtsi128_si32((__m128i)v18) )
  {
    if ( *(_BYTE *)_mm_srli_si128((__m128i)v18, 8).m128i_i8[0] == 92 )
    {
      return 0;
    }
    Name = v18;
    FsRtlDissectDbcs(&Name, &FirstName, &RemainingName);
    Name = FirstName;
    if ( !FsRtlIsFatDbcsLegal(&Name, WildCardsPermissible, 0, 0) )
    {
      return 0;
    }
    v18 = RemainingName;
  }
  return 1;
}
