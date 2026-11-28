/*
 * XREFs of ??_ECListViewHost@@EEAAPEAXI@Z @ 0x18048A610
 * Callers:
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x1800284A0 (-Release@CListViewHost@@UEAAKXZ.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180095B30 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B18E0 (-s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x180488F68 (--1CListViewHost@@EEAA@XZ.c)
 */

CListViewHost *__fastcall CListViewHost::`vector deleting destructor'(CListViewHost *this, char a2)
{
  CListViewHost::~CListViewHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x490);
  return this;
}
