/*
 * XREFs of ??0DeviceHierarchy@@QEAA@XZ @ 0x1805A5F3C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180486E30 (-CreateInstance@-$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V-$StandardCreator@VDeviceHierarchy@@.c)
 * Callees:
 *     ??0FlowUIBase@@QEAA@XZ @ 0x18048DEB0 (--0FlowUIBase@@QEAA@XZ.c)
 */

DeviceHierarchy *__fastcall DeviceHierarchy::DeviceHierarchy(DeviceHierarchy *this)
{
  DeviceHierarchy *result; // rax

  FlowUIBase::FlowUIBase(this);
  *(_QWORD *)this = &DeviceHierarchy::`vftable';
  *((_DWORD *)this + 108) = 0;
  *((_BYTE *)this + 436) = 0;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  result = this;
  *((_DWORD *)this + 72) = 2;
  return result;
}
