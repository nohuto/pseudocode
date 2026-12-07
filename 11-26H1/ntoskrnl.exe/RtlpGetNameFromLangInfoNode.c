/*
 * XREFs of RtlpGetNameFromLangInfoNode
 * Callers:
 *     _RtlpMuiRegValidateInstalled
 * Callees:
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlStringCbCopyW
 */

__int64 __fastcall RtlpGetNameFromLangInfoNode(__int64 a1, __int64 a2, UNICODE_STRING *a3)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // r8
  unsigned __int16 v7; // r11
  LCID v8; // ecx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 && a2 && a3 )
  {
    v4 = *(__int16 *)(a2 + 6);
    v5 = 0;
    if ( (__int16)v4 <= 0 )
    {
      v8 = *(unsigned __int16 *)(a2 + 4);
      if ( (((_WORD)v8 - 4096) & 0xFBFF) != 0 && RtlLCIDToCultureName(v8, a3) )
      {
        return v5;
      }
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 32);
      DestinationString = 0LL;
      RtlInitUnicodeString(
        &DestinationString,
        (PCWSTR)(*(_QWORD *)(v6 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v6 + 16) + 2 * v4)));
      if ( DestinationString.Length <= a3->MaximumLength
        && RtlStringCbCopyW(a3->Buffer, a3->MaximumLength, DestinationString.Buffer) >= 0 )
      {
        a3->Length = v7;
        return v5;
      }
    }
    return (unsigned int)-1073741595;
  }
  return 3221225485LL;
}
