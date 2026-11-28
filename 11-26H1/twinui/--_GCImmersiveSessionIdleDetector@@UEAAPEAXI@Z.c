/*
 * XREFs of ??_GCImmersiveSessionIdleDetector@@UEAAPEAXI@Z @ 0x18036DF44
 * Callers:
 *     ??_ECImmersiveSessionIdleDetector@@WBI@EAAPEAXI@Z @ 0x18036DEF0 (--_ECImmersiveSessionIdleDetector@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CImmersiveSessionIdleDetector@@UEAA@XZ @ 0x18036DEAC (--1CImmersiveSessionIdleDetector@@UEAA@XZ.c)
 */

CImmersiveSessionIdleDetector *__fastcall CImmersiveSessionIdleDetector::`scalar deleting destructor'(
        CImmersiveSessionIdleDetector *this,
        char a2)
{
  CImmersiveSessionIdleDetector::~CImmersiveSessionIdleDetector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  return this;
}
