/*
 * XREFs of CcBuildUpHighPriorityMappings
 * Callers:
 *     CcGetVirtualAddress
 * Callees:
 *     MmReserveViewInSystemCache
 */

unsigned __int64 __fastcall CcBuildUpHighPriorityMappings(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  unsigned __int64 result; // rax
  unsigned int v6; // ebx
  __int64 i; // rdi

  v2 = *(_DWORD *)(a1 + 1248);
  result = (unsigned int)CcMinimumFreeHighPriorityVacbs;
  if ( v2 < CcMinimumFreeHighPriorityVacbs )
  {
    v6 = CcMinimumFreeHighPriorityVacbs - v2;
    if ( CcMinimumFreeHighPriorityVacbs - v2 <= CcMinimumFreeHighPriorityVacbs )
    {
      for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= 0xCCC )
        {
          break;
        }
        result = MmReserveViewInSystemCache(*(__int64 **)(a1 + 8));
        *(_QWORD *)(a2 + 40 * i + 16) = result;
        if ( !result )
        {
          break;
        }
        ++*(_DWORD *)(a2 + 4);
      }
    }
  }
  return result;
}
