/*
 * XREFs of ??_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z @ 0x1803D9290
 * Callers:
 *     ??_ECFileOpenPickerUIInternal@@WEA@EAAPEAXI@Z @ 0x180158DC0 (--_ECFileOpenPickerUIInternal@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18025619C (--1-$RuntimeClass@U-$InterfaceList@UILightDismissNotification@@U-$InterfaceList@UIQuickConnectEx.c)
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x1803D8B10 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
CFileOpenPickerUIInternal *__fastcall CFileOpenPickerUIInternal::`scalar deleting destructor'(
        CFileOpenPickerUIInternal *this,
        volatile int *a2)
{
  char v2; // di
  LPSTREAM *v4; // rcx
  LPSTREAM *v5; // rcx
  volatile int *v6; // rdx

  v2 = (char)a2;
  v4 = (LPSTREAM *)*((_QWORD *)this + 30);
  if ( v4 )
  {
    *((_QWORD *)this + 30) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      a2);
  }
  v5 = (LPSTREAM *)*((_QWORD *)this + 27);
  if ( v5 )
  {
    *((_QWORD *)this + 27) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v5,
      a2);
  }
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase((CFileOpenPickerUIInternal *)((char *)this + 48), a2);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
    (__int64)this,
    v6);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
