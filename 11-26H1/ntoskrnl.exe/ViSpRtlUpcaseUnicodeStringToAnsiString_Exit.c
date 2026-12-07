/*
 * XREFs of ViSpRtlUpcaseUnicodeStringToAnsiString_Exit
 * Callers:
 *     <none>
 * Callees:
 *     ViSpRtlReplaceStringBuffer
 */

void __fastcall ViSpRtlUpcaseUnicodeStringToAnsiString_Exit(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    if ( *(int *)(a1 + 32) >= 0 )
    {
      ViSpRtlReplaceStringBuffer(*(_QWORD *)(a1 + 24), *(_QWORD *)a1);
    }
  }
}
