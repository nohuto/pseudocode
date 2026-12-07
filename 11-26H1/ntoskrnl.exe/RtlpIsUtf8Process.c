/*
 * XREFs of RtlpIsUtf8Process
 * Callers:
 *     CompareNamesCaseSensitive
 *     ComputeNameLength
 *     RtlAnsiCharToUnicodeChar
 *     RtlAnsiStringToUnicodeString
 *     RtlGenerate8dot3Name
 *     RtlIsNameLegalDOS8Dot3
 *     RtlIsValidOemCharacter
 *     RtlMultiByteToUnicodeN
 *     RtlMultiByteToUnicodeSize
 *     RtlOemToUnicodeN
 *     RtlpDidUnicodeToOemWork
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeToMultiByteN
 *     RtlUnicodeToMultiByteSize
 *     RtlUnicodeToOemN
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeToMultiByteN
 *     RtlUpcaseUnicodeToOemN
 *     RtlUpperChar
 *     RtlUpperString
 *     RtlxUnicodeStringToOemSize
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlReadUShortFromUser
 */

char RtlpIsUtf8Process()
{
  _WORD *CurrentServerSiloGlobals; // rax
  char v1; // r8
  bool v2; // dl
  struct _LIST_ENTRY *Blink; // rcx
  signed __int32 v5[8]; // [rsp+0h] [rbp-38h] BYREF
  bool v6; // [rsp+20h] [rbp-18h]

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  _InterlockedOr(v5, 0);
  if ( CurrentServerSiloGlobals[516] == 0xFDE9 || CurrentServerSiloGlobals[548] == 0xFDE9 )
  {
    return 1;
  }
  v2 = 0;
  Blink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Blink;
  if ( Blink )
  {
    if ( v1 )
    {
      v2 = (unsigned __int16)RtlReadUShortFromUser((unsigned __int16 *)&Blink[52].Blink + 3) == 0xFDE9;
    }
    else
    {
      v2 = (unsigned __int16)RtlReadUShortFromUser((unsigned __int16 *)&Blink[52].Blink + 2) == 0xFDE9;
    }
    v6 = v2;
  }
  return v2;
}
