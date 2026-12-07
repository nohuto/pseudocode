/*
 * XREFs of ??1CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA@XZ
 * Callers:
 *     ??_GCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::~CCourtesyEngineLogic(
        void **this,
        const struct std::nothrow_t *a2)
{
  *this = &Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`vftable';
  operator delete(this[7], a2);
  this[7] = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 3) = -1073741823;
}
