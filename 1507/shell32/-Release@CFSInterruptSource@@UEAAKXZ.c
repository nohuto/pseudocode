/*
 * XREFs of ?Release@CFSInterruptSource@@UEAAKXZ @ 0x1800CA110
 * Callers:
 *     ?CreateInstance@CLocalInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180046E18 (-CreateInstance@CLocalInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z @ 0x1800C9800 (--$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CD4D0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CF460 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800CFB6C (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?Release@CFSInterruptSource@@W7EAAKXZ @ 0x180167820 (-Release@CFSInterruptSource@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCLocalInterruptSource@@MEAAPEAXI@Z @ 0x1800CCB00 (--_GCLocalInterruptSource@@MEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSInterruptSource::Release(CFSInterruptSource *this)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(CLocalInterruptSource *__hidden, unsigned int); // rsi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v1 && this )
  {
    v3 = *(void *(__fastcall **)(CLocalInterruptSource *__hidden, unsigned int))(*(_QWORD *)this + 96LL);
    if ( v3 == CLocalInterruptSource::`scalar deleting destructor' )
      CLocalInterruptSource::`scalar deleting destructor'(this, 1u);
    else
      v3(this, 1u);
  }
  return v1;
}
