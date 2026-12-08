/*
 * XREFs of KiApplyProcessorErrata
 * Callers:
 *     KiRestoreFeatureBits
 *     KiSetFeatureBits
 * Callees:
 *     Feature_2674641209__private_IsEnabledNoReportingNoInline
 *     HviIsAnyHypervisorPresent
 */

char __fastcall KiApplyProcessorErrata(struct _KPRCB *a1)
{
  unsigned __int8 *p_CpuVendor; // rdi
  char CpuType; // al
  unsigned __int8 CpuModel; // cl
  unsigned __int64 v5; // rax
  unsigned __int8 v6; // al

  p_CpuVendor = &a1->CpuVendor;
  if ( a1->CpuVendor == 1 )
  {
    CpuType = a1->CpuType;
    if ( CpuType > 15 && CpuType != 17 && !HviIsAnyHypervisorPresent() )
    {
      __writemsr(0xC0011029, __readmsr(0xC0011029) | 2);
    }
    if ( *p_CpuVendor == 1 && a1->CpuType == 23 )
    {
      CpuModel = a1->CpuModel;
      if ( ((unsigned __int8)(CpuModel - 48) <= 0x1Fu || CpuModel >= 0x60u) && !HviIsAnyHypervisorPresent() )
      {
        __writemsr(0xC00110E3, __readmsr(0xC00110E3) | 2);
        __writemsr(0xC001102E, __readmsr(0xC001102E) | 0x200000000LL);
      }
    }
  }
  LODWORD(v5) = Feature_2674641209__private_IsEnabledNoReportingNoInline();
  if ( (_DWORD)v5 )
  {
    if ( *p_CpuVendor == 1 && a1->CpuType == 23 )
    {
      v6 = a1->CpuModel;
      if ( v6 <= 0x2Fu || (LOBYTE(v5) = v6 - 80, (unsigned __int8)v5 <= 0xFu) )
      {
        LOBYTE(v5) = HviIsAnyHypervisorPresent();
        if ( !(_BYTE)v5 )
        {
          v5 = __readmsr(0xC0011028) | 0x200;
          __writemsr(0xC0011028, v5);
        }
      }
    }
  }
  return v5;
}
