/*
 * XREFs of ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x180217374
 * Callers:
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x180217528 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1802177E0 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     App_IsLFNAware @ 0x180242B7C (App_IsLFNAware.c)
 * Callees:
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x180031FF4 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180032028 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     SHRegValueExistsW @ 0x18055815C (SHRegValueExistsW.c)
 */

__int64 __fastcall CAppPathReader::DoesValueExist(HKEY *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int v5; // esi

  v4 = 0;
  v5 = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( v5 >= 0 )
    v4 = SHRegValueExistsW(*this, a2, 0LL);
  if ( (v5 == -2147024894 || !v4) && (int)CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
    return (unsigned int)SHRegValueExistsW(this[2], a2, 0LL);
  return v4;
}
