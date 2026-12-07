/*
 * XREFs of MiInitializeKasan
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     KasanInitSystem
 *     KasanTrackAddressNoInline
 *     MiFillGapAddresses
 *     MxInstallMoreMemory
 */

void __fastcall MiInitializeKasan(__int64 a1)
{
  __int64 v2; // rbx
  void *DpcStack; // rcx
  void *IsrStack; // rcx
  void *ExceptionStack; // rax
  void *volatile StackLimit; // rcx

  if ( (MiFlags & 0x2000000000LL) != 0 )
  {
    v2 = qword_140E37F90;
    MiFillGapAddresses(qword_140E37F90, qword_140E37F90 + qword_140E37F98 - 1);
    DpcStack = KeGetPcr()->Prcb.DpcStack;
    KasaniShadow = v2;
    if ( byte_140FC9B48
      && (int)KasanTrackAddressNoInline(
                (unsigned __int64)DpcStack + 80LL - (unsigned int)KeKernelStackSize,
                (unsigned int)KeKernelStackSize,
                0) < 0 )
    {
      MxInstallMoreMemory(7);
    }
    IsrStack = KeGetPcr()->Prcb.IsrStack;
    if ( byte_140FC9B48
      && (int)KasanTrackAddressNoInline(
                (unsigned __int64)IsrStack - (unsigned int)KeIsrStackSize,
                (unsigned int)KeIsrStackSize,
                0) < 0 )
    {
      MxInstallMoreMemory(8);
    }
    ExceptionStack = KeGetPcr()->Prcb.ExceptionStack;
    if ( byte_140FC9B48
      && (int)KasanTrackAddressNoInline(
                (unsigned __int64)ExceptionStack + 80LL - (unsigned int)KeExceptionStackSize,
                (unsigned int)KeExceptionStackSize,
                0) < 0 )
    {
      MxInstallMoreMemory(9);
    }
    StackLimit = KeGetCurrentThread()->StackLimit;
    if ( byte_140FC9B48 )
    {
      if ( (int)KasanTrackAddressNoInline((unsigned __int64)StackLimit, (unsigned int)KeKernelStackSize, 0) < 0 )
      {
        MxInstallMoreMemory(10);
      }
    }
    KasanInitSystem(a1, 1);
  }
}
