/*
 * XREFs of ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1OutOfProcEncryptHandle@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

OutOfProcEncryptHandle *__fastcall OutOfProcEncryptHandle::`scalar deleting destructor'(
        OutOfProcEncryptHandle *this,
        char a2)
{
  OutOfProcEncryptHandle::~OutOfProcEncryptHandle(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
