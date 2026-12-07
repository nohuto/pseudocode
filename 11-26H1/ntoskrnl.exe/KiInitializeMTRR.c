/*
 * XREFs of KiInitializeMTRR
 * Callers:
 *     KiInitMachineDependent
 * Callees:
 *     DbgPrintEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeRestoreMtrrBroadcast
 *     KiMaskToLength
 *     KiReadFixedMtrr
 *     MmLockPagableSectionByHandle
 *     MmUnlockPagableImageSection
 */

void __fastcall KiInitializeMTRR(char a1)
{
  char v2; // r14
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rbx
  unsigned int v6; // esi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rcx

  v2 = 1;
  if ( !KeGetPcr()->Prcb.Number )
  {
    qword_140F16228 = __readmsr(0xFEu);
    KiMtrrInfo = __readmsr(0x2FFu);
    CurrentPrcb = KeGetCurrentPrcb();
    byte_140F16231 = 0;
    if ( CurrentPrcb->CpuVendor == 1 )
    {
      v4 = __readmsr(0xC0010010);
      byte_140F16231 = (v4 & 0x1040000) == 0x40000;
    }
    if ( (_BYTE)qword_140F16228 != 0 && (KiMtrrInfo & 0x800) != 0 )
    {
      if ( (qword_140F16228 & 0x400) != 0 && (KeFeatureBits & 0x40) == 0 )
      {
        qword_140F16228 &= ~0x400uLL;
      }
      if ( !qword_140F16238 )
      {
        qword_140F16238 = ExAllocatePool2(
                            POOL_FLAG_NON_PAGED,
                            16 * (unsigned int)(unsigned __int8)qword_140F16228,
                            '  eK');
      }
      if ( !qword_140F16240 && (qword_140F16228 & 0x100) != 0 )
      {
        qword_140F16240 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, '  eK');
      }
    }
    else
    {
      if ( (KeFeatureBits & 0x40) != 0
        && (qword_140F16228 & 0x1FF) != 0
        && (KiMtrrInfo & 0x800) == 0
        && (CurrentPrcb->CpuVendor != 1 || (_BYTE)KiMtrrInfo != 6)
        && (_BYTE)KdDebuggerEnabled )
      {
        DbgPrintEx(0x65u, 0, "Caching is disabled by incorrect MTRR settings.\n");
        __debugbreak();
      }
      v2 = 0;
    }
  }
  if ( !qword_140F16238 || !qword_140F16240 && (qword_140F16228 & 0x100) != 0 )
  {
    goto LABEL_43;
  }
  v5 = __readmsr(0xFEu);
  if ( (v5 & 0x400) != 0 && (KeFeatureBits & 0x40) == 0 )
  {
    v5 &= ~0x400uLL;
  }
  if ( v5 != qword_140F16228 )
  {
    KeBugCheckEx(0x3Eu, 0x40uLL, 0LL, 0LL, 0LL);
  }
  if ( __readmsr(0x2FFu) != KiMtrrInfo )
  {
    DbgPrintEx(0x65u, 0, "KiInitializeMTRR: MTRR_MSR_DEFAULT is not consistent between processors.\n");
  }
  if ( !v2 )
  {
    goto LABEL_43;
  }
  if ( KeGetPcr()->Prcb.Number )
  {
    goto LABEL_40;
  }
  if ( qword_140F16240 )
  {
    KiReadFixedMtrr(qword_140F16240);
  }
  v6 = 0;
  v7 = (unsigned __int8)v5;
  if ( !(_BYTE)v5 )
  {
    goto LABEL_40;
  }
  do
  {
    v8 = __readmsr(2 * v6 + 512);
    v9 = __readmsr(2 * v6 + 513);
    v10 = v9;
    if ( (v9 & 0x800) != 0 )
    {
      v11 = KiMtrrMaskMask & v9;
      if ( ((KiMaskToLength(KiMtrrMaskMask & v9) + v11) & ~(1LL << KiMtrrMaxRangeShift)) != 0 )
      {
        DbgPrintEx(0x65u, 0, "KiInitializeMTRR: Found non-contiguous MTRR mask!\n");
        v2 = 0;
      }
      v12 = 2LL * v6;
      *((_QWORD *)qword_140F16238 + v12) = v8;
      *((_QWORD *)qword_140F16238 + v12 + 1) = v10;
    }
    ++v6;
  }
  while ( v6 < v7 );
  if ( v2 )
  {
LABEL_40:
    if ( a1 )
    {
      byte_140F16230 = 1;
      if ( KeGetCurrentIrql() < 2u )
      {
        MmLockPagableSectionByHandle(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
        KeRestoreMtrrBroadcast();
        MmUnlockPagableImageSection(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
      }
    }
  }
  else
  {
LABEL_43:
    if ( qword_140F16238 )
    {
      ExFreePoolWithTag(qword_140F16238, 0);
      qword_140F16238 = 0LL;
    }
    if ( qword_140F16240 )
    {
      ExFreePoolWithTag(qword_140F16240, 0);
      qword_140F16240 = 0LL;
    }
  }
}
