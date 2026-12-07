/*
 * XREFs of HalpTscInitializeSynchronizationContext
 * Callers:
 *     HalpPostSleepMP
 *     HalpTscSynchronization
 * Callees:
 *     KeQueryActiveProcessorCountEx
 */

__int64 __fastcall HalpTscInitializeSynchronizationContext(__int64 a1, char a2, unsigned int *a3, _DWORD *a4)
{
  ULONG ActiveProcessorCount; // eax
  __int64 result; // rax

  *(_BYTE *)(a1 + 33) = a2;
  if ( a4 )
  {
    *(_DWORD *)a1 = *a4;
    *(_DWORD *)(a1 + 40) = *a4;
  }
  else
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    *(_DWORD *)(a1 + 40) = ActiveProcessorCount;
    *(_DWORD *)a1 = ActiveProcessorCount;
  }
  if ( a3 )
  {
    *(_BYTE *)(a1 + 34) = 1;
    result = *a3;
  }
  else
  {
    *(_BYTE *)(a1 + 34) = 0;
    result = 0LL;
  }
  *(_DWORD *)(a1 + 36) = result;
  return result;
}
