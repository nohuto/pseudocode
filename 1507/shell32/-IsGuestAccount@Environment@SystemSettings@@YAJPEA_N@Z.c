/*
 * XREFs of ?IsGuestAccount@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569E70
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsCurrentAccountGuest@@YAHXZ @ 0x1804E2DCC (-SHIsCurrentAccountGuest@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsGuestAccount(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = (unsigned int)SHIsCurrentAccountGuest() != 0;
  return 0LL;
}
