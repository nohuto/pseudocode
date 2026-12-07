/*
 * XREFs of NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_0557cbb2832d1680ca92e9237d413628__unsigned___int64_&_
 * Callers:
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_0557cbb2832d1680ca92e9237d413628___
 * Callees:
 *     <none>
 */

PVOID __fastcall NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_0557cbb2832d1680ca92e9237d413628__unsigned___int64___(
        __int64 a1,
        __int64 a2,
        SIZE_T *a3)
{
  unsigned int *v3; // rax
  _DWORD *v5; // r8
  unsigned int v7; // r9d
  _QWORD *v8; // rax
  SIZE_T v9; // rdx
  PVOID result; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(unsigned int **)(a2 + 16);
  v5 = *(_DWORD **)(a2 + 8);
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v7 = *v3;
  v8 = *(_QWORD **)a2;
  LODWORD(v5) = *v5;
  v9 = *a3;
  ExtendedParameters.Reserved2 = v7;
  result = ExAllocatePool3((POOL_FLAGS)(*v8 | 2LL), v9, (ULONG)v5, &ExtendedParameters, 1u);
  if ( result )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 112));
  }
  return result;
}
