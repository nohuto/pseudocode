/*
 * XREFs of ??_GAccommodation@@QEAAPEAXI@Z @ 0x1803A5E7C
 * Callers:
 *     ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ @ 0x1803A5DAC (--1-$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1803A6C48 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1803A7084 (--1ATManager@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1Accommodation@@QEAA@XZ @ 0x1803A741C (--1Accommodation@@QEAA@XZ.c)
 */

Accommodation *__fastcall Accommodation::`scalar deleting destructor'(Accommodation *this)
{
  Accommodation::~Accommodation(this);
  operator delete(this);
  return this;
}
