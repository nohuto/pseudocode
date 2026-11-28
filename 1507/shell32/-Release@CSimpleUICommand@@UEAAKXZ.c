/*
 * XREFs of ?Release@CSimpleUICommand@@UEAAKXZ @ 0x18022EE30
 * Callers:
 *     ?Release@CSimpleUICommand@@WBA@EAAKXZ @ 0x180166C30 (-Release@CSimpleUICommand@@WBA@EAAKXZ.c)
 *     ?Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802376EC (-Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICo.c)
 *     ?Release@CSimpleUICommandWithBackgroundColor@@UEAAKXZ @ 0x18023A4A0 (-Release@CSimpleUICommandWithBackgroundColor@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleUICommand::Release(CSimpleUICommand *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    (*(void (__fastcall **)(CSimpleUICommand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
