/*
 * XREFs of RcFrameConsolidation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeCheckStackAndTargetAddress
 *     KeKernelShadowStackRestoreContext
 */

// bad sp value at call has been detected, the output may be wrong!
NTSTATUS __fastcall RcFrameConsolidation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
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
        unsigned __int64 a19)
{
  __int64 v20; // r9
  __int64 v22; // rax
  __int64 v23; // rdx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  void *v38; // [rsp+F8h] [rbp+F8h]

  v38 = (void *)guard_dispatch_icall_no_overrides(a1);
  if ( (a6 & 0xFFFFFF3F) == 0x10000F )
  {
    KeCheckStackAndTargetAddress((unsigned __int64)v38, a19);
    if ( (KiKernelCetEnabled & 1) != 0 )
    {
      __asm { rdsspq  rdx }
      KeKernelShadowStackRestoreContext((__int64)&retaddr, _RDX, 0LL, v20);
    }
    if ( (a6 & 0x100040) == 0x100040 )
    {
      v22 = *(_QWORD *)RtlpXcfgEnabledVolatileFeatures & 0x80000LL;
      if ( v22 )
      {
        v23 = SLODWORD(STACK[0x4E0]);
        if ( (*(unsigned __int64 *)((char *)&STACK[0x4D8] + v23) & v22) != 0 )
        {
          _RBX = (char *)&STACK[0x2D0] + v23;
          __asm { xrstors byte ptr [rbx] }
        }
      }
    }
    _mm_setcsr(HIDWORD(a6));
    retaddr = v38;
    _disable();
    __asm { iretq }
  }
  return RcContinueExit((_CONTEXT *)&retaddr);
}
