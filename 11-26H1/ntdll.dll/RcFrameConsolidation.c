/*
 * XREFs of RcFrameConsolidation
 * Callers:
 *     <none>
 * Callees:
 *     RtlGuardCheckExceptionHandler
 *     RtlpGuardSynchronizeRestorePc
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
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        int a27,
        int a28,
        int a29,
        int a30,
        void *a31,
        __int64 a32)
{
  volatile __int32 *v33; // rbx
  __int32 v34; // r8d
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  a31 = (void *)(*(__int64 (**)(void))(a1 + 32))();
  if ( (LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] & 0x1000000000000000LL) != 0
    || (RtlGuardCheckExceptionHandler(a31, 0, 0LL), (a6 & 0x100040) == 0x100040)
    && (*(unsigned __int64 *)((char *)&STACK[0x4D8] + SLODWORD(STACK[0x4E0])) & 0x800) != 0
    || (LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] & 0x1000) != 0 )
  {
    RtlpGuardSynchronizeRestorePc((__int64)&a31);
    return RcContinueExit((struct _CONTEXT *)&retaddr);
  }
  else
  {
    if ( (a6 & 0xFFFFFF3F) == 0x10000F )
    {
      if ( (a6 & 0x100040) == 0x100040 )
      {
        v33 = (volatile __int32 *)((char *)&STACK[0x2D0] + SLODWORD(STACK[0x4E0]));
        v34 = _InterlockedExchange(v33 + 6, SHIDWORD(a6));
        _xrstor((void *)v33, *(_QWORD *)RtlpXcfgEnabledVolatileFeatures & 0xFFFFFFFFFFFFFFFCuLL);
        *((_DWORD *)v33 + 6) = v34;
      }
      _fxrstor(&a32);
      _mm_setcsr(HIDWORD(a6));
      retaddr = a31;
      __asm { iretq }
    }
    return RcContinueExit((struct _CONTEXT *)&retaddr);
  }
}
