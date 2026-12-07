/*
 * XREFs of KiDebugTrapOrFault
 * Callers:
 *     KiDebugTrapOrFaultShadow
 * Callees:
 *     KiKernelIstExit
 *     VslKernelShadowStackAssist
 */

void __fastcall KiDebugTrapOrFault(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  bool v8; // zf
  __int64 v9; // rcx
  void *retaddr; // [rsp+B8h] [rbp+0h]
  char v14; // [rsp+C0h] [rbp+8h]

  v8 = (v14 & 1) == 0;
  if ( (v14 & 1) != 0 )
  {
LABEL_6:
    if ( v8 )
    {
      _mm_lfence();
      __asm { rdsspq  rdx }
      if ( _RDX )
      {
        VslKernelShadowStackAssist(2, (__int64)_RDX, 0LL, *_RDX, 0LL, 4);
      }
    }
    else
    {
      if ( (KiTrapFeatures & 1) != 0 )
      {
        _mm_lfence();
      }
      else
      {
        __asm { swapgs }
        _mm_lfence();
        __asm { swapgs }
      }
      __asm { rdsspq  rdx }
      if ( _RDX )
      {
        __asm
        {
          clrssbsy qword ptr [rdx]
          setssbsy
        }
      }
    }
    JUMPOUT(0x14074B3C0LL);
  }
  v9 = 8LL;
  while ( retaddr != (void *)KiDebugTraps[v9 - 1] )
  {
    if ( !--v9 )
    {
      v8 = 1;
      goto LABEL_6;
    }
  }
  if ( (KiCpuTracingFlags & 2) != 0 )
  {
    __writemsr(0x1D9u, __readmsr(0x1D9u) | 1);
  }
  if ( (KiTrapFeatures & 1) == 0 )
  {
    __asm { iretq }
  }
  KiKernelIstExit(a1, a2, a3, a4, a5, a6, a7, a8);
}
