/*
 * XREFs of MiRevertRelocatedImagePfn
 * Callers:
 *     MiValidateImagePfn
 * Callees:
 *     ExAllocatePoolMm
 *     KeCopyPageNoOverride
 *     MiPageHasRelocations
 *     MiPerformFixups
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiRevertRelocatedImagePfn(
        __int64 BugCheckParameter3,
        __int64 *BugCheckParameter2,
        unsigned int a3,
        __int64 a4,
        char a5)
{
  unsigned __int64 v6; // rax
  __int64 v9; // rbx
  __int64 result; // rax
  int CurrentProcessorColor; // eax
  __int64 v12; // rdi
  ULONG_PTR v13; // rcx
  __int64 v14; // rdx

  v6 = BugCheckParameter2[12] & 0xFFFFFFFFFFFFFFF8uLL;
  v9 = *(_QWORD *)(v6 + 32);
  if ( !v9 || !(unsigned int)MiPageHasRelocations(*(_QWORD *)(v6 + 32), a3, 1) )
  {
    return -1LL;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  result = (__int64)ExAllocatePoolMm(256LL, 4096LL, 1749642573LL, CurrentProcessorColor | 0x80000000);
  v12 = result;
  if ( result )
  {
    KeCopyPageNoOverride(result, BugCheckParameter3, 1LL);
    v13 = v12;
    if ( (a5 & 2) != 0 )
    {
      v13 = BugCheckParameter3;
    }
    v14 = 0LL;
    if ( (a5 & 1) == 0 )
    {
      v14 = -*(_QWORD *)(v9 + 40);
    }
    MiPerformFixups(v13, BugCheckParameter2, a3, v14 + *(_QWORD *)(v9 + 48), 0LL, 41);
    return v12;
  }
  return result;
}
