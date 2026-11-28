/*
 * XREFs of ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x180217528
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180005638 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     GetSupportedProtocols @ 0x180003ACC (GetSupportedProtocols.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x180031FF4 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180032028 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x180217374 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 */

__int64 __fastcall CAppPathReader::GetSupportedProtocols(HKEY *this, unsigned __int16 *a2)
{
  int SupportedProtocols; // ebx

  SupportedProtocols = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( SupportedProtocols < 0 || (SupportedProtocols = GetSupportedProtocols(*this, a2), SupportedProtocols < 0) )
  {
    if ( (int)CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
      SupportedProtocols = GetSupportedProtocols(this[2], a2);
    if ( SupportedProtocols < 0 && (unsigned int)CAppPathReader::DoesValueExist(this, L"UseURL") )
      return (unsigned int)StringCchCopyW((char *)a2, 512LL, (char *)L"http:https:file:");
  }
  return (unsigned int)SupportedProtocols;
}
