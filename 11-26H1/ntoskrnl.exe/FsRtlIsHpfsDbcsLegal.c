/*
 * XREFs of FsRtlIsHpfsDbcsLegal
 * Callers:
 *     FsRtlIsHpfsDbcsLegal
 * Callees:
 *     FsRtlDissectDbcs
 *     FsRtlIsHpfsDbcsLegal
 */

BOOLEAN __stdcall FsRtlIsHpfsDbcsLegal(
        ANSI_STRING *DbcsName,
        BOOLEAN WildCardsPermissible,
        BOOLEAN PathNamePermissible,
        BOOLEAN LeadingBackslashPermissible)
{
  unsigned __int16 Length; // r10
  char v6; // dl
  bool v7; // zf
  char *Buffer; // rax
  char *v9; // r11
  __m128i v10; // xmm1
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned int i; // r9d
  STRING FirstName; // [rsp+20h] [rbp-58h] BYREF
  STRING RemainingName; // [rsp+30h] [rbp-48h] BYREF
  ANSI_STRING Path; // [rsp+40h] [rbp-38h] BYREF

  Length = DbcsName->Length;
  if ( !DbcsName->Length )
  {
    return 0;
  }
  if ( WildCardsPermissible )
  {
    if ( Length == 1 )
    {
      v6 = *DbcsName->Buffer;
      if ( v6 == 46 )
      {
        return 1;
      }
      v7 = v6 == 34;
    }
    else
    {
      if ( Length != 2 )
      {
        goto LABEL_12;
      }
      Buffer = DbcsName->Buffer;
      if ( *Buffer == 46 )
      {
        v7 = Buffer[1] == 46;
      }
      else
      {
        if ( *Buffer != 34 )
        {
          goto LABEL_12;
        }
        v7 = Buffer[1] == 34;
      }
    }
    if ( v7 )
    {
      return 1;
    }
  }
LABEL_12:
  v9 = DbcsName->Buffer;
  if ( *v9 != 92 )
  {
    goto LABEL_16;
  }
  if ( !LeadingBackslashPermissible )
  {
    return 0;
  }
  if ( Length <= 1u )
  {
    return 1;
  }
  DbcsName->Buffer = ++v9;
  --DbcsName->MaximumLength;
  DbcsName->Length = Length - 1;
LABEL_16:
  if ( PathNamePermissible )
  {
    v10 = *(__m128i *)DbcsName;
    RemainingName = *DbcsName;
    FirstName = 0LL;
    while ( (unsigned __int16)_mm_cvtsi128_si32(v10) )
    {
      if ( *(_BYTE *)_mm_srli_si128(v10, 8).m128i_i8[0] == 92 )
      {
        return 0;
      }
      Path = (ANSI_STRING)v10;
      FsRtlDissectDbcs(&Path, &FirstName, &RemainingName);
      Path = FirstName;
      if ( !FsRtlIsHpfsDbcsLegal(&Path, WildCardsPermissible, 0, 0) )
      {
        return 0;
      }
      v10 = (__m128i)RemainingName;
    }
    return 1;
  }
  v12 = DbcsName->Length;
  if ( (unsigned __int16)v12 <= 0xFFu )
  {
    LOBYTE(v13) = 0;
    for ( i = 0; i < v12; ++i )
    {
      v13 = (unsigned __int8)v9[i];
      if ( (unsigned __int8)v13 >= 0x80u && (_BYTE)NlsMbOemCodePageTag && *((_WORD *)NlsOemLeadByteInfo + v13) )
      {
        if ( i == v12 - 1 )
        {
          return 0;
        }
        ++i;
      }
      else if ( (v13 & 0x80u) == 0LL
             && ((unsigned __int8)(WildCardsPermissible != 0 ? 10 : 2) & *((_BYTE *)qword_1400185C0 + v13)) == 0 )
      {
        return 0;
      }
    }
    if ( (_BYTE)v13 != 32 && (_BYTE)v13 != 46 )
    {
      return (_BYTE)v13 != 34;
    }
  }
  return 0;
}
