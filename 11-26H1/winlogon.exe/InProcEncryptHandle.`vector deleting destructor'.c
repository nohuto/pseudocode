/*
 * XREFs of ??_EInProcEncryptHandle@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1InProcEncryptHandle@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

InProcEncryptHandle *__fastcall InProcEncryptHandle::`vector deleting destructor'(InProcEncryptHandle *this, char a2)
{
  InProcEncryptHandle::~InProcEncryptHandle(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
