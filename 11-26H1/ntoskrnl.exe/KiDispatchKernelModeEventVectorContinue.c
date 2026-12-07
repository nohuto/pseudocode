/*
 * XREFs of KiDispatchKernelModeEventVectorContinue
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
// attributes: thunk
void __fastcall KiDispatchKernelModeEventVectorContinue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        __int64 a27)
{
  __int64 v27; // rbp

  if ( (*(_QWORD *)(v27 - 24) & 0x40004) != 0 && __readgsword(0x92Au) )
  {
    __writemsr(0x48u, *(unsigned int *)(v27 + 192));
  }
  _mm_setcsr(*(_DWORD *)(v27 - 84));
  if ( (KiTrapFeatures & 0x20) != 0 )
  {
    JUMPOUT(0x140C6B5DCLL);
  }
  __asm { repne clac }
  KiDispatchKernelModeEventVectorLinkage(*(_QWORD *)(v27 - 72));
}
