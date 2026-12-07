/*
 * XREFs of ?ReleasePendingPresentLimits@CFlipExBuffer@@IEAAXXZ
 * Callers:
 *     ??1CFlipExBuffer@@MEAA@XZ
 *     ?NotifyOfDwmTermination@CFlipExBuffer@@UEAAXXZ
 * Callees:
 *     ?SignalPresentLimitSemaphore@@YAJPEAU_KSEMAPHORE@@J@Z
 */

void __fastcall CFlipExBuffer::ReleasePendingPresentLimits(CFlipExBuffer *this)
{
  LONG v1; // edx
  struct _KSEMAPHORE *v3; // rcx

  v1 = *((_DWORD *)this + 88);
  if ( v1 > 0 )
  {
    v3 = (struct _KSEMAPHORE *)*((_QWORD *)this + 43);
    if ( v3 )
    {
      SignalPresentLimitSemaphore(v3, v1);
    }
    *((_DWORD *)this + 88) = 0;
  }
}
