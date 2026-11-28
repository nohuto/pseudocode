/*
 * XREFs of ??_GCFileSavePickerUIInternal@@UEAAPEAXI@Z @ 0x1803D9430
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18025619C (--1-$RuntimeClass@U-$InterfaceList@UILightDismissNotification@@U-$InterfaceList@UIQuickConnectEx.c)
 *     ??1CFileSavePickerUIBase@@QEAA@XZ @ 0x1803D8BD0 (--1CFileSavePickerUIBase@@QEAA@XZ.c)
 */

CFileSavePickerUIInternal *__fastcall CFileSavePickerUIInternal::`scalar deleting destructor'(
        CFileSavePickerUIInternal *this,
        volatile int *a2)
{
  char v3; // di
  LPSTREAM *v4; // rcx
  volatile int *v5; // rdx

  v3 = (char)a2;
  v4 = (LPSTREAM *)*((_QWORD *)this + 16);
  if ( v4 )
  {
    *((_QWORD *)this + 16) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      a2);
  }
  CFileSavePickerUIBase::~CFileSavePickerUIBase((CFileSavePickerUIInternal *)((char *)this + 48), a2);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
    (__int64)this,
    v5);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
