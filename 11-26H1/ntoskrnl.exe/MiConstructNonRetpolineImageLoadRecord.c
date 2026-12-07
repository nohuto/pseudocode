/*
 * XREFs of MiConstructNonRetpolineImageLoadRecord
 * Callers:
 *     MiLogRetpolineImageLoadEvents
 * Callees:
 *     ExAllocatePoolMm
 *     MmGetCurrentProcessorColor
 *     RtlUnicodeStringCopy
 */

char *__fastcall MiConstructNonRetpolineImageLoadRecord(__int64 a1)
{
  const UNICODE_STRING *v1; // rsi
  __int64 v3; // rbx
  int CurrentProcessorColor; // eax
  char *result; // rax
  char *v6; // rbx
  unsigned __int16 Length; // ax

  v1 = (const UNICODE_STRING *)(a1 + 88);
  v3 = *(unsigned __int16 *)(a1 + 88);
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  result = (char *)ExAllocatePoolMm(256LL, v3 + 40, 1380871501LL, CurrentProcessorColor | 0x80000000);
  v6 = result;
  if ( result )
  {
    Length = v1->Length;
    *((_OWORD *)v6 + 1) = 0LL;
    *((_WORD *)v6 + 9) = Length;
    *((_QWORD *)v6 + 3) = v6 + 40;
    RtlUnicodeStringCopy((PUNICODE_STRING)v6 + 1, v1);
    *((_DWORD *)v6 + 8) = *(_DWORD *)(a1 + 120);
    *((_DWORD *)v6 + 9) = *(_DWORD *)(a1 + 156);
    return v6;
  }
  return result;
}
