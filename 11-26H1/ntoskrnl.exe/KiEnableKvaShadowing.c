/*
 * XREFs of KiEnableKvaShadowing
 * Callers:
 *     KiInitializeBootStructures
 *     KiInitializeProcessorState
 * Callees:
 *     HvlRescindEnlightenments
 *     KeGetPrcb
 *     KiInitializeDescriptorIst
 *     KiInitializeIdt
 *     KiIsKvaShadowDisabled
 *     KiSetAddressPolicy
 *     KiShadowProcessorAllocation
 *     SpcIsKvaLeakageSimulated
 *     SpcQueryKvaLeakagePresent
 */

__int64 __fastcall KiEnableKvaShadowing(struct _KPRCB *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int8 v11; // cf
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 result; // rax
  unsigned __int16 v15; // cx

  if ( KiIsKvaShadowDisabled() )
  {
    BYTE1(Mm64BitPhysicalAddress) = 1;
  }
  else
  {
    if ( (KeFeatureBits2 & 0x18000) == 0x8000 )
    {
      *(_QWORD *)(v7 + 11648) = 3LL;
    }
    if ( (unsigned int)SpcQueryKvaLeakagePresent(v7, v6) || SpcIsKvaLeakageSimulated() )
    {
      if ( KiFredEnabled )
      {
        KeBugCheckEx(0x5Du, 0x4B766120uLL, 0x46524544uLL, 0LL, 0LL);
      }
      v10 = __readcr3();
      *(_QWORD *)(v9 + 44672) = v10;
      *(_QWORD *)(v8 + 4216) = *(_QWORD *)(v8 + 4100);
      KiInitializeDescriptorIst(v9, v8);
      *(_QWORD *)(a2 + 4100) = a2 + 16896;
      if ( a1->Number )
      {
        result = KiShadowProcessorAllocation((__int64)a1, a2, a3);
        if ( !(_DWORD)result )
        {
          return result;
        }
        v15 = *(_WORD *)(KeGetPrcb(0) + 44714);
        a1->ShadowFlags |= 2u;
        a1->VerwSelector = v15;
      }
      else
      {
        KiInitializeIdt(a2, 1);
        KeGetCurrentThread()->ApcState.Process->AddressPolicy = 1;
        byte_140FCB0A0 = 1;
        _InterlockedOr(dword_140FCB53C, 0x4000u);
        KiSetAddressPolicy(1LL);
        v11 = _bittest64((const signed __int64 *)&a1->FeatureBits, 0x2Au);
        a1->VerwSelector = 24;
        if ( v11 )
        {
          v12 = __readcr4();
          __writecr4(v12 & 0xFFFFFFFFFFFDFF7FuLL | 0x20000);
          v13 = __readcr3();
          __writecr3(v13 | 2);
          KiFlushPcid |= 1u;
        }
        if ( (a1->FeatureBits & 0x240000000000LL) == 0x240000000000LL )
        {
          KiFlushPcid |= 2u;
        }
        HvlRescindEnlightenments();
        KiTrapFeatures |= 1uLL;
        KiKvaShadow = 1;
        KiKvaShadowMode = 2 - (KiFlushPcid != 0);
      }
      if ( KiFlushPcid )
      {
        _interlockedbittestandset64((volatile signed __int32 *)&a1->KernelDirectoryTableBase, 0x3FuLL);
      }
    }
  }
  return 1LL;
}
