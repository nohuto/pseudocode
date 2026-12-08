/*
 * XREFs of KiSetHardwareSpeculationControlFeatures
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KiDetectHardwareSpecControlFeatures
 */

__int64 __fastcall KiSetHardwareSpeculationControlFeatures(struct _KPRCB *a1, signed __int64 a2)
{
  __int64 result; // rax
  ULONG_PTR v4; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]
  char v7; // [rsp+60h] [rbp+8h] BYREF

  v7 = 0;
  v6 = 0LL;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  result = (__int64)KiDetectHardwareSpecControlFeatures(a1, a2, BugCheckParameter3, &v7);
  v4 = BugCheckParameter3[0];
  if ( (BugCheckParameter3[0] & 0x20) != 0 )
  {
    a1->BpbFeatures.AllFlags |= 4u;
  }
  if ( (_BYTE)KiKernelCetEnabled )
  {
    a1->BpbFeatures.AllFlags |= 8u;
  }
  if ( a1->Number )
  {
    if ( (unsigned int)KiCpu0HardwareFlags != (unsigned __int64)(unsigned int)v4 )
    {
      KeBugCheckEx(0x5Du, 0x53524249uLL, (unsigned int)KiCpu0HardwareFlags, (unsigned int)v4, 0LL);
    }
  }
  else
  {
    LODWORD(KiCpu0HardwareFlags) = v4;
    result = v6;
    KiSpeculationFeatures = (unsigned int)v4 | KiSpeculationFeatures & 0xFFFFFFFF00000000uLL;
    dword_140FC1C58 = BugCheckParameter3[1];
    KiSsbdMsr = BugCheckParameter3[1];
    qword_140FC1C60 = v6;
    KiSsbdBit = v6;
  }
  if ( v7 )
  {
    KiMicrocodeTrackerEnabled = 1;
  }
  if ( __CFSHR__(v4, 23) )
  {
    result = 256LL;
    a1->BpbState.AllFlags |= 0x100u;
  }
  return result;
}
