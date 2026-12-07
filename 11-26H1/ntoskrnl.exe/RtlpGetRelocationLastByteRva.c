/*
 * XREFs of ?RtlpGetRelocationLastByteRva@@YAGPEBU_RTL_FUNCTION_OVERRIDE_RELOCATION@@@Z
 * Callers:
 *     ?RtlpSortAndValidateRelocations@@YAJPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@@Z
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall RtlpGetRelocationLastByteRva(const struct _RTL_FUNCTION_OVERRIDE_RELOCATION *a1)
{
  __int16 v1; // ax
  unsigned __int16 result; // ax

  v1 = *((_WORD *)a1 + 1) & 7;
  if ( !v1 )
  {
    v1 = 4;
  }
  result = (*(_WORD *)a1 & 0xFFF) + v1 - 1;
  if ( result >= 0xFFFu )
  {
    return 4095;
  }
  return result;
}
