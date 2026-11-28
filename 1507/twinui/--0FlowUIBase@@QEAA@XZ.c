/*
 * XREFs of ??0FlowUIBase@@QEAA@XZ @ 0x18048DEB0
 * Callers:
 *     ??0SharingUI@@QEAA@XZ @ 0x18048DF5C (--0SharingUI@@QEAA@XZ.c)
 *     ??0DevicesUI@@QEAA@XZ @ 0x1805A1498 (--0DevicesUI@@QEAA@XZ.c)
 *     ??0DeviceHierarchy@@QEAA@XZ @ 0x1805A5F3C (--0DeviceHierarchy@@QEAA@XZ.c)
 * Callees:
 *     ??0CCrashDetector@@QEAA@XZ @ 0x1800156D0 (--0CCrashDetector@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x18010B944 (--0-$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ.c)
 */

FlowUIBase *__fastcall FlowUIBase::FlowUIBase(FlowUIBase *this)
{
  __int64 v2; // rdx

  CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>((__int64)this);
  *(_QWORD *)this = &FlowUIBase::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 62) = -2147467259;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_DWORD *)this + 76) = 0;
  *((_QWORD *)this + 39) = 0LL;
  *((_DWORD *)this + 80) = -1;
  *((_BYTE *)this + 324) = 0;
  Microsoft::WRL::WeakRef::WeakRef((FlowUIBase *)((char *)this + 328));
  *((_QWORD *)this + 42) = v2;
  *((_QWORD *)this + 43) = v2;
  *((_QWORD *)this + 44) = v2;
  *((_QWORD *)this + 45) = v2;
  *((_DWORD *)this + 96) = v2;
  CCrashDetector::CCrashDetector((FlowUIBase *)((char *)this + 400));
  return this;
}
