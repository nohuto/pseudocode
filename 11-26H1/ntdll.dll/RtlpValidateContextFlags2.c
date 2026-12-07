/*
 * XREFs of RtlpValidateContextFlags2
 * Callers:
 *     RtlGetExtendedContextLength
 *     RtlGetExtendedContextLength3
 *     RtlInitializeExtendedContext
 *     RtlInitializeExtendedContext2
 *     RtlpCopyExtendedContext
 *     RtlpSanitizeContext
 *     RtlWow64GetCpuAreaInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpValidateContextFlags2(int a1, int *a2, _QWORD *a3)
{
  int v4; // r11d
  bool v5; // cl

  if ( (a1 & 0x27FFFF80) != 0x10000
    && (a1 & 0x7FFFF20) != 0x100000
    && (a1 & 0x7FFFFF0) != 0x200000
    && ((a1 & 0x400000) == 0 || (a1 & 0x7BFFF00) != 0) )
  {
    return 3221225485LL;
  }
  v4 = 1;
  v5 = 0;
  if ( (a1 & 0x400020) != 0x400020 )
  {
    v5 = (a1 & 0x100040) != 1048640 && (a1 & 0x10040) != 65600;
  }
  if ( !v5 )
  {
    if ( !*a3 )
    {
      return 3221225659LL;
    }
    v4 = 3;
  }
  if ( (a1 & 0x100080) == 0x100080 )
  {
    return 3221225659LL;
  }
  if ( a2 )
  {
    *a2 = v4;
  }
  return 0LL;
}
