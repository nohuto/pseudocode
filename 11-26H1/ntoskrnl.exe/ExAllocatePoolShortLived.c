/*
 * XREFs of ExAllocatePoolShortLived
 * Callers:
 *     ??0CUmaFnEnt@@QEAA@AEBV0@@Z
 *     ?CacheFnEntData@CUmaFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 * Callees:
 *     ExAllocateHeapPoolShortLived
 */

ULONG_PTR __fastcall ExAllocatePoolShortLived(__int64 a1, unsigned __int64 a2)
{
  int v3; // edi
  int v4; // ebx
  int v5; // esi
  int v6; // eax
  ULONG_PTR result; // rax
  int v8; // ecx
  ULONG_PTR v9; // [rsp+20h] [rbp-38h]

  v3 = (unsigned __int16)KeNumberNodes;
  v4 = 0;
  v5 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  v6 = v5;
  while ( 1 )
  {
    LODWORD(v9) = v6;
    result = ExAllocateHeapPoolShortLived(0LL, 256, a2, 0x6E467755u, v9);
    if ( result )
    {
      break;
    }
    if ( --v3 )
    {
      v8 = v4++;
      if ( v4 != (unsigned __int16)KeNumberNodes )
      {
        v6 = *(_DWORD *)(qword_140E2DA50 + 4LL * (v5 * (unsigned int)(unsigned __int16)KeNumberNodes + 1 + v8));
        if ( v6 != -1 )
        {
          continue;
        }
      }
    }
    ++ExPoolFailures;
    return 0LL;
  }
  return result;
}
