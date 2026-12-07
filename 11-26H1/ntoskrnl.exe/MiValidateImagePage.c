/*
 * XREFs of MiValidateImagePage
 * Callers:
 *     <none>
 * Callees:
 *     MiValidateImagePfn
 */

__int64 __fastcall MiValidateImagePage(__int64 a1)
{
  char v2; // [rsp+20h] [rbp-38h]

  return MiValidateImagePfn(
           **(_QWORD **)a1,
           *(_QWORD *)(a1 + 8),
           (__int64)KeGetCurrentThread()->ApcState.Process,
           *(_DWORD *)(a1 + 16),
           v2,
           (*(_DWORD *)(*(_QWORD *)a1 + 32LL) >> 1) & 0x1F,
           *(_QWORD *)(a1 + 24),
           0x4000000,
           0);
}
