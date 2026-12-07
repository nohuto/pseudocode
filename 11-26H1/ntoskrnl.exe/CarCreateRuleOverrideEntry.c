/*
 * XREFs of CarCreateRuleOverrideEntry
 * Callers:
 *     CarRegisterRuleOverride
 *     CarRegisterRuleOverrideAllContexts
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

__int64 __fastcall CarCreateRuleOverrideEntry(_QWORD *a1)
{
  unsigned int v2; // ebx
  PVOID Pool2; // rax

  if ( a1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'NraC');
    *a1 = Pool2;
    if ( Pool2 )
    {
      v2 = 0;
      memset_0(Pool2, 0, 0x50uLL);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
