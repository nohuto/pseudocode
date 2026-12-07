/*
 * XREFs of MiGenerateSystemImageNames
 * Callers:
 *     MiApplyHotPatchToLoadedDriver
 *     MmLoadSystemImageEx
 * Callees:
 *     ExAllocatePoolMm
 *     MiGetBaseNameFromImageFileName
 *     MmGetCurrentProcessorColor
 *     RtlAppendUnicodeStringToString
 */

__int64 __fastcall MiGenerateSystemImageNames(
        unsigned __int16 *a1,
        const UNICODE_STRING *a2,
        UNICODE_STRING *a3,
        UNICODE_STRING *a4,
        UNICODE_STRING *Source,
        PUNICODE_STRING Destination)
{
  __int64 result; // rax
  UNICODE_STRING *v10; // r10
  unsigned __int16 Length; // ax
  __int64 v12; // rcx
  unsigned __int16 v13; // bp
  int CurrentProcessorColor; // eax
  wchar_t *PoolMm; // rax

  result = MiGetBaseNameFromImageFileName(a1, (__int64)a4);
  if ( (int)result >= 0 )
  {
    *Source = *v10;
    Source->Length -= a4->Length;
    Source->MaximumLength = Source->Length;
    *Destination = *v10;
    if ( a2 )
    {
      Length = Source->Length;
      v12 = Source->Length;
      Destination->MaximumLength = Source->Length;
      LOWORD(v12) = a2->Length + Length;
      if ( (unsigned __int16)v12 < Length )
      {
        return 3221225626LL;
      }
      Destination->MaximumLength = v12;
      v13 = a4->Length + v12;
      if ( v13 < (unsigned __int16)v12 )
      {
        return 3221225626LL;
      }
      Destination->MaximumLength = v13;
      CurrentProcessorColor = MmGetCurrentProcessorColor(v12);
      PoolMm = (wchar_t *)ExAllocatePoolMm(256LL, v13, 1682730317LL, CurrentProcessorColor | 0x80000000);
      Destination->Buffer = PoolMm;
      if ( !PoolMm )
      {
        return 3221225626LL;
      }
      Destination->Length = 0;
      RtlAppendUnicodeStringToString(Destination, Source);
      RtlAppendUnicodeStringToString(Destination, a2);
      RtlAppendUnicodeStringToString(Destination, a4);
      a4->Buffer = &Destination->Buffer[(unsigned __int64)Source->Length >> 1];
      a4->Length += a2->Length;
      a4->MaximumLength += a2->Length;
    }
    if ( a3 )
    {
      *a4 = *a3;
    }
    return 0LL;
  }
  return result;
}
