/*
 * XREFs of IvtEnableGlobalCommandRegisterField
 * Callers:
 *     IvtInitializeIommu
 * Callees:
 *     IvtWaitForGlobalCommandCompletion
 */

__int64 __fastcall IvtEnableGlobalCommandRegisterField(__int64 a1, char a2)
{
  unsigned int v2; // edx
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = 1 << a2;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 24LL) = v2 | *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL) & 0x96FFFFFF;
  _InterlockedOr(v4, 0);
  return IvtWaitForGlobalCommandCompletion(a1, v2, v2);
}
