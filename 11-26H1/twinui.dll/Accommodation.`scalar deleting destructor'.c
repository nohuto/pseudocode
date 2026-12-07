/*
 * XREFs of ??_GAccommodation@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ
 *     ??1ATManager@@QEAA@XZ
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 * Callees:
 *     ??1Accommodation@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

Accommodation *__fastcall Accommodation::`scalar deleting destructor'(Accommodation *this)
{
  Accommodation::~Accommodation(this);
  operator delete(this);
  return this;
}
