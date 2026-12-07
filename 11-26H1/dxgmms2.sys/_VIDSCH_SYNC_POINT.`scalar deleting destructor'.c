/*
 * XREFs of ??_G_VIDSCH_SYNC_POINT@@QEAAPEAXI@Z
 * Callers:
 *     ?VidSchiAddPendingCommandToSyncPointList@@YAJPEAU_VIDSCH_DEVICE@@PEAUVIDMM_ALLOC@@_JIIW4_VIDSCH_DEVICE_COMMAND_TYPE@@@Z
 *     VidSchiCheckPendingDeviceCommand
 * Callees:
 *     ??1_VIDSCH_SYNC_POINT@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

_VIDSCH_SYNC_POINT *__fastcall _VIDSCH_SYNC_POINT::`scalar deleting destructor'(_VIDSCH_SYNC_POINT *this)
{
  _VIDSCH_SYNC_POINT::~_VIDSCH_SYNC_POINT(this);
  operator delete(this);
  return this;
}
