/*
 * XREFs of ViSpMmMapLockedPagesSanityChecks
 * Callers:
 *     ViSpMmMapLockedPages_Entry
 *     ViSpMmMapLockedPagesSpecifyCache_Entry
 * Callees:
 *     CarReportRuleViolationFromNt
 *     MmIsMdlPageLocked
 */

__int64 __fastcall ViSpMmMapLockedPagesSanityChecks(ULONG_PTR BugCheckParameter2, char a2, unsigned __int64 a3)
{
  unsigned __int8 CurrentIrql; // cl
  ULONG_PTR v7; // r8
  ULONG_PTR v8; // rdx
  __int64 v9; // rcx
  __int16 v10; // ax
  unsigned __int64 *v11; // rdi
  ULONG_PTR v12; // rsi
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  if ( !a2 )
  {
    if ( CurrentIrql > 2u )
    {
      CarReportRuleViolationFromNt(196, 116LL, CurrentIrql, BugCheckParameter2, 0LL, 0, a3);
    }
LABEL_7:
    v7 = *(__int16 *)(BugCheckParameter2 + 10);
    if ( ((unsigned __int16)v7 & (unsigned __int16)((VfRuleClasses & 0x400000) != 0 ? 37 : 33)) != 0 )
    {
      CarReportRuleViolationFromNt(
        196,
        178LL,
        BugCheckParameter2,
        v7,
        v7 & ((-(__int64)((VfRuleClasses & 0x400000) != 0) & 4) + 33),
        0,
        a3);
    }
    goto LABEL_9;
  }
  if ( CurrentIrql > 1u )
  {
    CarReportRuleViolationFromNt(196, 117LL, CurrentIrql, BugCheckParameter2, a2, 0, a3);
  }
  if ( a2 != 1 )
  {
    goto LABEL_7;
  }
LABEL_9:
  v8 = *(__int16 *)(BugCheckParameter2 + 10);
  v9 = 23LL;
  v10 = 23;
  if ( a2 != 1 )
  {
    v10 = 18;
  }
  if ( ((unsigned __int16)v8 & (unsigned __int16)v10) == 0 )
  {
    if ( a2 != 1 )
    {
      v9 = 18LL;
    }
    CarReportRuleViolationFromNt(196, 179LL, BugCheckParameter2, v8, v9, 0, a3);
  }
  v11 = (unsigned __int64 *)(BugCheckParameter2 + 48);
  v12 = (((*(_DWORD *)(BugCheckParameter2 + 32) + *(_DWORD *)(BugCheckParameter2 + 44)) & 0xFFF)
       + (unsigned __int64)*(unsigned int *)(BugCheckParameter2 + 40)
       + 4095) >> 12;
  do
  {
    result = MmIsMdlPageLocked(*v11);
    if ( !(_DWORD)result )
    {
      result = CarReportRuleViolationFromNt(196, 133LL, BugCheckParameter2, v12, *v11, 0, a3);
    }
    ++v11;
  }
  while ( (unsigned __int64)v11 < BugCheckParameter2 + 48 + 8 * v12 );
  return result;
}
