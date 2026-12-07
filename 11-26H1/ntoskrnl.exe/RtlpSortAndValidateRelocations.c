/*
 * XREFs of ?RtlpSortAndValidateRelocations@@YAJPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@@Z
 * Callers:
 *     ?RtlpCreateFunctionOverrideFixupInfo@@YAJV?$span@$$CBE$0?0@gsl@@KKPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@@Z
 * Callees:
 *     ?RtlpGetFunctionOverrideIndex@@YAPEAU_RTL_FUNCTION_OVERRIDE_INDEX@@PEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@K@Z
 *     ?RtlpGetRelocationLastByteRva@@YAGPEBU_RTL_FUNCTION_OVERRIDE_RELOCATION@@@Z
 *     qsort
 */

__int64 __fastcall RtlpSortAndValidateRelocations(struct _RTL_FUNCTION_OVERRIDE_INFORMATION *a1)
{
  unsigned int i; // ebx
  struct _RTL_FUNCTION_OVERRIDE_INDEX *FunctionOverrideIndex; // rax
  struct _RTL_FUNCTION_OVERRIDE_INDEX *v4; // rsi
  unsigned int v5; // ebp
  const struct _RTL_FUNCTION_OVERRIDE_RELOCATION *v6; // r14
  unsigned __int16 RelocationLastByteRva; // ax
  unsigned int j; // r9d
  int v9; // r9d

  for ( i = *((_DWORD *)a1 + 8); i <= *((_DWORD *)a1 + 9); ++i )
  {
    FunctionOverrideIndex = RtlpGetFunctionOverrideIndex(a1, i);
    v4 = FunctionOverrideIndex;
    if ( FunctionOverrideIndex )
    {
      v5 = *(_DWORD *)FunctionOverrideIndex;
      v6 = (struct _RTL_FUNCTION_OVERRIDE_INDEX *)((char *)FunctionOverrideIndex + 4);
      qsort((char *)FunctionOverrideIndex + 4, *(unsigned int *)FunctionOverrideIndex, 8uLL, RtlpCompareRelocation);
      RelocationLastByteRva = RtlpGetRelocationLastByteRva(v6);
      for ( j = 1; j < v5; j = v9 + 1 )
      {
        if ( (unsigned __int16)(*((_WORD *)v4 + 4 * j + 2) & 0xFFF) <= RelocationLastByteRva )
        {
          return 3221225595LL;
        }
        RelocationLastByteRva = RtlpGetRelocationLastByteRva((const struct _RTL_FUNCTION_OVERRIDE_RELOCATION *)((char *)v6 + 8 * j));
      }
    }
  }
  return 0LL;
}
