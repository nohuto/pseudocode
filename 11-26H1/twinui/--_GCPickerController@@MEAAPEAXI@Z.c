/*
 * XREFs of ??_GCPickerController@@MEAAPEAXI@Z @ 0x1802ADD80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPickerController@@MEAA@XZ @ 0x1800EDDC8 (--1CPickerController@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CPickerController *__fastcall CPickerController::`scalar deleting destructor'(CPickerController *this, char a2)
{
  CPickerController::~CPickerController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x3C0);
  return this;
}
