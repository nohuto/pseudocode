/*
 * XREFs of ??1HWNDFloat@@UEAA@XZ @ 0x18011002C
 * Callers:
 *     ??_GCAppControlHost@@UEAAPEAXI@Z @ 0x18010FAB0 (--_GCAppControlHost@@UEAAPEAXI@Z.c)
 *     ??_EHWNDFloat@@UEAAPEAXI@Z @ 0x1803DE200 (--_EHWNDFloat@@UEAAPEAXI@Z.c)
 *     ??_ECEditElement@@MEAAPEAXI@Z @ 0x1803E3020 (--_ECEditElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall HWNDFloat::~HWNDFloat(HWNDFloat *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 38);
  *(_QWORD *)this = &HWNDFloat::`vftable';
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 16LL))(*((_QWORD *)this + 38));
    *((_QWORD *)this + 38) = 0LL;
  }
  DirectUI::ElementWithHWND::~ElementWithHWND(this);
}
