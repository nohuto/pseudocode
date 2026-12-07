/*
 * XREFs of ??_GPrivilegedOperationsService@@UEAAPEAXI@Z
 * Callers:
 *     ??_EPrivilegedOperationsService@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1PrivilegedOperationsService@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

PrivilegedOperationsService *__fastcall PrivilegedOperationsService::`scalar deleting destructor'(
        PrivilegedOperationsService *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  PrivilegedOperationsService::~PrivilegedOperationsService(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x100);
  }
  return this;
}
