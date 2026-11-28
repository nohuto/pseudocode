/*
 * XREFs of ??_GCorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x18016FAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x18016F6AC (--1CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::~CorpDeviceEmailDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
