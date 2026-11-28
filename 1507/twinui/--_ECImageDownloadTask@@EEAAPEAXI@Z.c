/*
 * XREFs of ??_ECImageDownloadTask@@EEAAPEAXI@Z @ 0x18021C8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImageDownloadTask@@EEAA@XZ @ 0x18021C4D4 (--1CImageDownloadTask@@EEAA@XZ.c)
 */

CImageDownloadTask *__fastcall CImageDownloadTask::`vector deleting destructor'(CImageDownloadTask *this, char a2)
{
  CImageDownloadTask::~CImageDownloadTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
