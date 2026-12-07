/*
 * XREFs of ??0TextUIViewInfo@KeyboardHosting@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ??$make_shared@UTextUIViewInfo@KeyboardHosting@@$$T@std@@YA?AV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@0@$$QEA$$T@Z
 * Callees:
 *     ??4?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIApplicationFrameWrapper@@@Z
 */

KeyboardHosting::TextUIViewInfo *__fastcall KeyboardHosting::TextUIViewInfo::TextUIViewInfo(
        KeyboardHosting::TextUIViewInfo *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  __int64 *v3; // rcx

  *(_DWORD *)this = -1;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 1) = 0;
  *((_BYTE *)this + 8) = 0;
  v3 = (__int64 *)((char *)this + 56);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *v3 = 0LL;
  *((_DWORD *)this + 22) = 0x10000;
  *((_BYTE *)this + 92) = 1;
  *((_OWORD *)this + 6) = 0LL;
  *((_OWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *(_QWORD *)((char *)this + 132) = 0LL;
  *((_DWORD *)this + 35) = 0;
  *((_OWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  wil::com_ptr_t<IApplicationFrameWrapper,wil::err_exception_policy>::operator=(v3, (__int64)a2);
  *((_QWORD *)this + 6) = GetTickCount64();
  return this;
}
