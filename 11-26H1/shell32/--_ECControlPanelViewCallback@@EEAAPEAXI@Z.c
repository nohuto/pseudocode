/*
 * XREFs of ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x1803E78C4
 * Callers:
 *     ??_ECControlPanelViewCallback@@GCI@EAAPEAXI@Z @ 0x1803E7880 (--_ECControlPanelViewCallback@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelViewCallback@@EEAA@XZ @ 0x1803E7804 (--1CControlPanelViewCallback@@EEAA@XZ.c)
 */

CControlPanelViewCallback *__fastcall CControlPanelViewCallback::`vector deleting destructor'(
        CControlPanelViewCallback *this,
        char a2)
{
  CControlPanelViewCallback::~CControlPanelViewCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
