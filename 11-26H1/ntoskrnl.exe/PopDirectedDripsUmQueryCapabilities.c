/*
 * XREFs of PopDirectedDripsUmQueryCapabilities
 * Callers:
 *     PopDirectedDripsUmPowerInformationInternal
 * Callees:
 *     ExAllocatePool2
 *     PopDirectedDripsQueryMitigationStatus
 */

__int64 __fastcall PopDirectedDripsUmQueryCapabilities(_DWORD *a1, _QWORD *a2)
{
  _BYTE *Pool2; // rbx
  __int64 result; // rax
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, ' meM');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  PopDirectedDripsQueryMitigationStatus(&v6, 0LL, 0LL);
  if ( (v6 & 1) != 0 )
  {
    *Pool2 = 1;
  }
  if ( (v6 & 2) != 0 )
  {
    Pool2[1] = 1;
  }
  *a1 = 2;
  result = 0LL;
  *a2 = Pool2;
  return result;
}
