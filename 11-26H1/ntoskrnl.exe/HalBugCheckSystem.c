/*
 * XREFs of HalBugCheckSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpNMIHalt
 */

void __stdcall __noreturn HalBugCheckSystem(PWHEA_ERROR_SOURCE_DESCRIPTOR ErrorSource, PWHEA_ERROR_RECORD ErrorRecord)
{
  ULONG_PTR v2; // r9
  ULONG_PTR BugCheckParameter4; // r11
  _WHEA_ERROR_RECORD_SECTION_DESCRIPTOR *SectionDescriptor; // r8
  unsigned int i; // ebx
  __int64 v7; // rax
  __int64 SectionOffset; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // r9
  ULONG_PTR Type; // rax

  v2 = 0LL;
  BugCheckParameter4 = 0LL;
  if ( ErrorRecord )
  {
    SectionDescriptor = ErrorRecord->SectionDescriptor;
    for ( i = 0; i < ErrorRecord->Header.SectionCount; ++i )
    {
      v7 = *(_QWORD *)&SectionDescriptor->SectionType.Data1 - *(_QWORD *)&NMI_SECTION_GUID.Data1;
      if ( !v7 )
      {
        v7 = *(_QWORD *)SectionDescriptor->SectionType.Data4 - *(_QWORD *)NMI_SECTION_GUID.Data4;
      }
      if ( v7 )
      {
        v9 = *(_QWORD *)&SectionDescriptor->SectionType.Data1 - *(_QWORD *)&XPF_MCA_SECTION_GUID.Data1;
        if ( !v9 )
        {
          v9 = *(_QWORD *)SectionDescriptor->SectionType.Data4 - *(_QWORD *)XPF_MCA_SECTION_GUID.Data4;
        }
        if ( !v9 )
        {
          v10 = *(_QWORD *)&ErrorRecord->Header.PlatformId.Data4[SectionDescriptor->SectionOffset];
          BugCheckParameter4 = (unsigned int)v10;
          v2 = HIDWORD(v10);
          break;
        }
      }
      else
      {
        SectionOffset = SectionDescriptor->SectionOffset;
        if ( (*((_BYTE *)&ErrorRecord->Header.SignatureEnd + SectionOffset + 2) & 1) == 0 )
        {
          HalpNMIHalt(*((_BYTE *)&ErrorRecord->Header.Signature + SectionOffset));
        }
      }
      ++SectionDescriptor;
    }
  }
  Type = 255LL;
  if ( ErrorSource )
  {
    Type = ErrorSource->Type;
  }
  KeBugCheckEx(0x124u, Type, (ULONG_PTR)ErrorRecord, v2, BugCheckParameter4);
}
