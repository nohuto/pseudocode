/*
 * XREFs of KiApplyProcessorDpcLimits
 * Callers:
 *     KiInitializeProcessor
 *     KiUpdateProcessorDpcWatchdogConfiguration
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiSetProcessorDpcLimits
 */

__int64 __fastcall KiApplyProcessorDpcLimits(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // eax
  PVOID Pool2; // rax
  int v6; // ebx
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2[6];
  P = 0LL;
  if ( a2[7] == v2 )
  {
    Pool2 = *(PVOID *)(a1 + 36712);
  }
  else if ( v2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2, 'PWiK');
  }
  else
  {
    Pool2 = 0LL;
  }
  v6 = KiSetProcessorDpcLimits(a1, a2, (__int64)Pool2, &P);
  if ( v6 >= 0 && P )
  {
    ExFreePoolWithTag(P, 'PWiK');
  }
  return (unsigned int)v6;
}
