/*
 * XREFs of ??_GCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x1800B1A90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ @ 0x180332184 (--1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ.c)
 */

Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *__fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::`scalar deleting destructor'(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        char a2)
{
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::~CWindowsTipPresenter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x230);
  return this;
}
