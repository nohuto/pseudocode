/*
 * XREFs of RtlxOemStringToUnicodeSize
 * Callers:
 *     <none>
 * Callees:
 *     RtlUTF8ToUnicodeN
 */

__int64 __fastcall RtlxOemStringToUnicodeSize(unsigned __int16 *a1)
{
  ULONG UTF8StringByteCount; // eax
  const CHAR *v2; // r9
  int v4; // r8d
  signed __int32 v5[8]; // [rsp+0h] [rbp-38h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+40h] [rbp+8h] BYREF

  UTF8StringByteCount = *a1;
  v2 = (const CHAR *)*((_QWORD *)a1 + 1);
  UnicodeStringActualByteCount = 0;
  _InterlockedOr(v5, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    if ( (_WORD)UTF8StringByteCount )
    {
      RtlUTF8ToUnicodeN(0LL, 0, &UnicodeStringActualByteCount, v2, UTF8StringByteCount);
      return UnicodeStringActualByteCount + 2;
    }
    else
    {
      return 2LL;
    }
  }
  else
  {
    _InterlockedOr(v5, 0);
    if ( GlobalRtlNlsState.DBCSCodePage )
    {
      v4 = 0;
      while ( UTF8StringByteCount )
      {
        if ( *(_WORD *)(qword_1801C3020 + 2LL * *(unsigned __int8 *)v2) )
        {
          if ( UTF8StringByteCount == 1 )
          {
            v4 += 2;
            return (unsigned int)(v4 + 2);
          }
          UTF8StringByteCount -= 2;
          v4 += 2;
          v2 += 2;
        }
        else
        {
          v4 += 2;
          ++v2;
          --UTF8StringByteCount;
        }
      }
      return (unsigned int)(v4 + 2);
    }
    else
    {
      return 2 * UTF8StringByteCount + 2;
    }
  }
}
