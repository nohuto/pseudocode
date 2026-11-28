/*
 * XREFs of ??0DesktopNotificationFilter@@QEAA@XZ @ 0x1800BFB44
 * Callers:
 *     ??$MakeAndInitialize@VDesktopNotificationFilter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopNotificationFilter@@@Z @ 0x1800BFAB8 (--$MakeAndInitialize@VDesktopNotificationFilter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopNot.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

DesktopNotificationFilter *__fastcall DesktopNotificationFilter::DesktopNotificationFilter(
        DesktopNotificationFilter *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  DesktopNotificationFilter *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationControllerToastFilterSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &DesktopNotificationFilter::`vftable';
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 16), 0, 0);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  Microsoft::WRL::WeakRef::WeakRef((DesktopNotificationFilter *)((char *)this + 80));
  result = this;
  *((_WORD *)this + 44) = 0;
  return result;
}
