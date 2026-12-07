/*
 * XREFs of KxSwitchKernelStackCallout
 * Callers:
 *     KiSwitchKernelStackAndCallout
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiSwitchKernelStackContinue
 *     MmGrowKernelStackEx
 */

void __fastcall KxSwitchKernelStackCallout(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rcx
  unsigned __int64 v6; // r10
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  __int64 v8; // [rsp+20h] [rbp+20h]

  _enable();
  if ( a4 )
  {
    v8 = a1;
    if ( (unsigned int)MmGrowKernelStackEx((__int64)&retaddr, a4) )
    {
      goto LABEL_5;
    }
    a1 = v8;
  }
  guard_dispatch_icall_no_overrides(a1);
LABEL_5:
  v5 = (_QWORD *)v4[5];
  _disable();
  v4[7] = v5[2];
  v4[6] = v5[3];
  v6 = v5[5];
  v4[5] = v6;
  if ( (KiTrapFeatures & 1) != 0 )
  {
    __writegsqword(0xB008u, v6);
  }
  else
  {
    *(_QWORD *)((char *)KeGetPcr()->NtTib.StackBase + 4) = v6;
  }
  if ( (KiTrapFeatures & 2) != 0 )
  {
    __writemsr(0x1CCu, v6);
  }
  __writegsqword(0x1A8u, v6);
  KiSwitchKernelStackContinue();
}
