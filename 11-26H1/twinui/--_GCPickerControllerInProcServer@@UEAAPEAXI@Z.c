/*
 * XREFs of ??_GCPickerControllerInProcServer@@UEAAPEAXI@Z @ 0x1802ADDC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPickerControllerInProcServer@@UEAA@XZ @ 0x1802ADC2C (--1CPickerControllerInProcServer@@UEAA@XZ.c)
 */

CPickerControllerInProcServer *__fastcall CPickerControllerInProcServer::`scalar deleting destructor'(
        CPickerControllerInProcServer *this,
        char a2)
{
  CPickerControllerInProcServer::~CPickerControllerInProcServer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
