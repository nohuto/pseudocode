/*
 * XREFs of ??_GCPrivacyUIController@@EEAAPEAXI@Z @ 0x18050AE70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPrivacyUIController@@EEAA@XZ @ 0x18050AA40 (--1CPrivacyUIController@@EEAA@XZ.c)
 */

CPrivacyUIController *__fastcall CPrivacyUIController::`scalar deleting destructor'(
        CPrivacyUIController *this,
        char a2)
{
  CPrivacyUIController::~CPrivacyUIController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
