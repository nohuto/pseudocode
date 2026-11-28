/*
 * XREFs of ??_GCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x1803423C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA@XZ @ 0x180342378 (--1CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA@XZ.c)
 */

void **__fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`scalar deleting destructor'(
        void **this,
        const struct std::nothrow_t *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::~CCourtesyEngineLogic(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
