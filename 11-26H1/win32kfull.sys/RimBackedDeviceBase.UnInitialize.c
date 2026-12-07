/*
 * XREFs of ?UnInitialize@RimBackedDeviceBase@@UEAAXXZ
 * Callers:
 *     ??1InkDevice@@UEAA@XZ
 *     ??_ERimBackedDeviceBase@@UEAAPEAXI@Z
 *     ?UnInitialize@InkDevice@@UEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall RimBackedDeviceBase::UnInitialize(RimBackedDeviceBase *this)
{
  (*(void (__fastcall **)(RimBackedDeviceBase *))(*(_QWORD *)this + 32LL))(this);
  if ( *((_QWORD *)this + 2) )
  {
    RawInputManagerDeviceObjectDereference();
    *((_QWORD *)this + 2) = 0LL;
  }
}
