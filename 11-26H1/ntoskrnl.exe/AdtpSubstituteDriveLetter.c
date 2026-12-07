/*
 * XREFs of AdtpSubstituteDriveLetter
 * Callers:
 *     AdtpPackageParameters
 * Callees:
 *     memmove
 *     RtlEqualUnicodeString
 */

void __fastcall AdtpSubstituteDriveLetter(PCUNICODE_STRING String1)
{
  int i; // ebx
  unsigned __int16 Length; // si
  unsigned int v4; // eax
  char *v5; // r14
  wchar_t *Buffer; // r9
  __int64 v7; // rcx
  wchar_t v8; // ax
  __int16 v9; // bx

  for ( i = 25; i >= 0; --i )
  {
    if ( *((_QWORD *)&DriveMappingArray + 3 * i + 2) )
    {
      Length = String1->Length;
      v4 = *((unsigned __int16 *)&DriveMappingArray + 12 * i + 4);
      if ( (unsigned __int16)v4 < String1->Length )
      {
        String1->Length = v4;
        if ( String1->Buffer[(unsigned __int64)v4 >> 1] == 92 )
        {
          v5 = (char *)&DriveMappingArray + 24 * i;
          if ( RtlEqualUnicodeString(String1, (PCUNICODE_STRING)(v5 + 8), 1u) )
          {
            Buffer = String1->Buffer;
            String1->Length = Length;
            v7 = *((unsigned __int16 *)v5 + 4);
            v8 = *((_WORD *)&DriveMappingArray + 12 * i);
            v9 = Length - v7;
            *Buffer = v8;
            Buffer[1] = 58;
            memmove(Buffer + 2, (char *)Buffer + v7, (unsigned __int16)(Length - v7));
            String1->Length = v9 + 4;
            return;
          }
        }
        String1->Length = Length;
      }
    }
  }
}
