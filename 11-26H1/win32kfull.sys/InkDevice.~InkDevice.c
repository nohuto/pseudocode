/*
 * XREFs of ??1InkDevice@@UEAA@XZ
 * Callers:
 *     ??_EInkDevice@@UEAAPEAXI@Z
 * Callees:
 *     ?UnInitialize@InkDevice@@UEAAXXZ
 *     ?UnInitialize@RimBackedDeviceBase@@UEAAXXZ
 */

void __fastcall InkDevice::~InkDevice(InkDevice *this)
{
  *(_QWORD *)this = &InkDevice::`vftable'{for `RimBackedDeviceBase'};
  *((_QWORD *)this + 4) = &InkDevice::`vftable'{for `InkFeedbackProviderBase'};
  InkDevice::UnInitialize(this);
  *((_QWORD *)this + 4) = &InkFeedbackProviderBase::`vftable';
  *(_QWORD *)this = &RimBackedDeviceBase::`vftable';
  RimBackedDeviceBase::UnInitialize(this);
}
