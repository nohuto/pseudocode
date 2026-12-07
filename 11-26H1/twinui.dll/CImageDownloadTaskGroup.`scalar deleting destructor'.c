/*
 * XREFs of ??_GCImageDownloadTaskGroup@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImageDownloadTaskGroup@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CImageDownloadTaskGroup *__fastcall CImageDownloadTaskGroup::`scalar deleting destructor'(
        CImageDownloadTaskGroup *this,
        char a2)
{
  CImageDownloadTaskGroup::~CImageDownloadTaskGroup(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
