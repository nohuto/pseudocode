/*
 * XREFs of ??_GCAppInstanceFolder@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECAppInstanceFolder@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1CAppInstanceFolder@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAppInstanceFolder *__fastcall CAppInstanceFolder::`scalar deleting destructor'(CAppInstanceFolder *this, char a2)
{
  CAppInstanceFolder::~CAppInstanceFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
