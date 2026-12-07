/*
 * XREFs of RtlGetIntegerAtom
 * Callers:
 *     RtlAddAtomToAtomTableEx
 * Callees:
 *     RtlUnicodeStringToInteger
 */

BOOLEAN RtlGetIntegerAtom(PCWSTR AtomName, PUSHORT IntegerAtom)
{
  USHORT v3; // r8
  __int16 v5; // r8
  PCWSTR v6; // rax
  UNICODE_STRING String; // [rsp+20h] [rbp-18h] BYREF
  PCWSTR Value; // [rsp+50h] [rbp+18h] BYREF

  v3 = (unsigned __int16)AtomName;
  String = 0LL;
  if ( ((unsigned __int64)AtomName & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( *AtomName == 35 )
    {
      v5 = (_WORD)AtomName + 2;
      v6 = AtomName + 1;
      Value = AtomName + 1;
      while ( *v6 )
      {
        if ( (unsigned __int16)(*v6 - 48) > 9u )
        {
          return 0;
        }
        ++v6;
      }
      *(_DWORD *)((char *)&String.Buffer + 2) = (unsigned __int64)(AtomName + 1) >> 16;
      HIWORD(String.Buffer) = (unsigned __int64)(AtomName + 1) >> 48;
      LOWORD(String.Buffer) = (_WORD)AtomName + 2;
      LODWORD(Value) = 0;
      String.Length = (_WORD)v6 - v5;
      String.MaximumLength = (_WORD)v6 - v5;
      if ( RtlUnicodeStringToInteger(&String, 0xAu, (PULONG)&Value) >= 0 )
      {
        if ( IntegerAtom )
        {
          if ( (unsigned int)((_DWORD)Value - 1) > 0xBFFF )
          {
            *IntegerAtom = -16384;
          }
          else
          {
            *IntegerAtom = (unsigned __int16)Value;
          }
        }
        return 1;
      }
    }
    return 0;
  }
  if ( (unsigned __int16)AtomName >= 0xC000u )
  {
    return 0;
  }
  if ( !(_WORD)AtomName )
  {
    v3 = -16384;
  }
  if ( !IntegerAtom )
  {
    return 1;
  }
  *IntegerAtom = v3;
  return 1;
}
