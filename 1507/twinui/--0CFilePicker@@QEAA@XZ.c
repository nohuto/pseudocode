/*
 * XREFs of ??0CFilePicker@@QEAA@XZ @ 0x1803FF4DC
 * Callers:
 *     ??0?$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@V6789@V6789@V6789@V6789@V6789@V6789@V6789@@WRL@Microsoft@@QEAA@XZ @ 0x1803FEA30 (--0-$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@.c)
 *     ??0?$RuntimeClass@VCFilePicker@@UIFileOpenPicker@Pickers@Storage@Windows@@UIFileOpenPicker2@345@UIFileOpenPickerWithOperationId@345@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1803FEAE0 (--0-$RuntimeClass@VCFilePicker@@UIFileOpenPicker@Pickers@Storage@Windows@@UIFileOpenPicker2@345@.c)
 *     ??0?$RuntimeClass@VCFilePicker@@UIFileSavePicker@Pickers@Storage@Windows@@UIFileSavePicker2@345@UIFileSavePicker3@345@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1803FEBAC (--0-$RuntimeClass@VCFilePicker@@UIFileSavePicker@Pickers@Storage@Windows@@UIFileSavePicker2@345@.c)
 *     ??0?$RuntimeClass@VCFilePicker@@UIFolderPicker@Pickers@Storage@Windows@@UIFolderPicker2@345@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1803FEC78 (--0-$RuntimeClass@VCFilePicker@@UIFolderPicker@Pickers@Storage@Windows@@UIFolderPicker2@345@VNil.c)
 * Callees:
 *     ??0CPickerParameters@@QEAA@XZ @ 0x18015BA1C (--0CPickerParameters@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CFilePicker *__fastcall CFilePicker::CFilePicker(CFilePicker *this)
{
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 1);
  *(_QWORD *)this = &CFilePicker::`vftable';
  *((_QWORD *)this + 2) = &IBackgroundActivator::`vftable';
  *((_QWORD *)this + 3) = &CFilePicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &CFilePicker::`vftable'{for `IPickerInitializationInfo'};
  *((_QWORD *)this + 5) = &CFilePicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil>,1,0>'};
  CPickerParameters::CPickerParameters((CFilePicker *)((char *)this + 48));
  *((_BYTE *)this + 264) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_BYTE *)this + 272) = 0;
  *((_QWORD *)this + 35) = 0LL;
  return this;
}
