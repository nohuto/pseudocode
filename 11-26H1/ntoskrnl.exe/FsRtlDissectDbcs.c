/*
 * XREFs of FsRtlDissectDbcs
 * Callers:
 *     FsRtlIsFatDbcsLegal
 *     FsRtlIsHpfsDbcsLegal
 * Callees:
 *     <none>
 */

void __stdcall FsRtlDissectDbcs(ANSI_STRING *Path, PANSI_STRING FirstName, PANSI_STRING RemainingName)
{
  unsigned int Length; // r8d
  char *Buffer; // r11
  char v7; // di
  __int64 i; // rdx
  __int64 v9; // rcx
  unsigned __int16 v10; // r8

  *(_DWORD *)&FirstName->Length = 0;
  FirstName->Buffer = 0LL;
  *(_DWORD *)&RemainingName->Length = 0;
  RemainingName->Buffer = 0LL;
  Length = Path->Length;
  if ( (_WORD)Length )
  {
    Buffer = Path->Buffer;
    v7 = *Buffer;
    for ( i = *Buffer == 92; (unsigned int)i < Length; LODWORD(i) = i + 1 )
    {
      v9 = (unsigned __int8)Buffer[(unsigned int)i];
      if ( (_BYTE)v9 == 92 )
      {
        break;
      }
      if ( (unsigned __int8)v9 >= 0x80u && (_BYTE)NlsMbOemCodePageTag && *((_WORD *)NlsOemLeadByteInfo + v9) )
      {
        LODWORD(i) = i + 1;
      }
    }
    FirstName->Length = i - (v7 == 92);
    FirstName->MaximumLength = i - (v7 == 92);
    FirstName->Buffer = &Buffer[v7 == 92];
    if ( (unsigned int)i < Length )
    {
      v10 = Length - i - 1;
      RemainingName->Length = v10;
      RemainingName->Buffer = &Buffer[(unsigned int)(i + 1)];
      RemainingName->MaximumLength = v10;
    }
  }
}
