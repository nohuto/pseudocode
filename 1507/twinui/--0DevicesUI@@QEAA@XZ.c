/*
 * XREFs of ??0DevicesUI@@QEAA@XZ @ 0x1805A1498
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDevicesUI@@VFlowUIBase@@V?$StandardCreator@VDevicesUI@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180486EC0 (-CreateInstance@-$ClassInfo@VDevicesUI@@VFlowUIBase@@V-$StandardCreator@VDevicesUI@@@DirectUI@@@.c)
 * Callees:
 *     ??0FlowUIBase@@QEAA@XZ @ 0x18048DEB0 (--0FlowUIBase@@QEAA@XZ.c)
 */

DevicesUI *__fastcall DevicesUI::DevicesUI(DevicesUI *this)
{
  DevicesUI *result; // rax

  FlowUIBase::FlowUIBase(this);
  *(_QWORD *)this = &DevicesUI::`vftable'{for `FlowUIBase'};
  *((_QWORD *)this + 54) = &DevicesUI::`vftable'{for `IDeviceElementNotify'};
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_BYTE *)this + 552) = 0;
  *(_QWORD *)((char *)this + 572) = 0LL;
  *(_QWORD *)((char *)this + 580) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_BYTE *)this + 600) = 0;
  *(_QWORD *)((char *)this + 620) = 0LL;
  *(_QWORD *)((char *)this + 628) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_BYTE *)this + 648) = 0;
  *(_QWORD *)((char *)this + 668) = 0LL;
  *(_QWORD *)((char *)this + 676) = 0LL;
  *((_QWORD *)this + 87) = 0LL;
  *((_QWORD *)this + 88) = 0LL;
  *((_QWORD *)this + 89) = 0LL;
  *((_QWORD *)this + 90) = 0LL;
  *((_QWORD *)this + 91) = 0LL;
  *((_QWORD *)this + 93) = 0LL;
  *((_QWORD *)this + 94) = 0LL;
  *((_QWORD *)this + 95) = 0LL;
  *((_QWORD *)this + 96) = 0LL;
  *((_QWORD *)this + 97) = 0LL;
  *((_QWORD *)this + 98) = 0LL;
  *((_QWORD *)this + 70) = 3041707794LL;
  result = this;
  *((_DWORD *)this + 114) = 255;
  *((_BYTE *)this + 460) = 1;
  *((_BYTE *)this + 467) = 0;
  *((_DWORD *)this + 142) = 200;
  *((_QWORD *)this + 76) = 1214803686LL;
  *((_DWORD *)this + 154) = 500;
  *((_QWORD *)this + 82) = 1704249039LL;
  *((_DWORD *)this + 166) = 1000;
  *((_DWORD *)this + 185) = 0;
  return result;
}
