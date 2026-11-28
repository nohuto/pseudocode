/*
 * XREFs of ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1805AC5D0
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805AC310 (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 *     ?_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z @ 0x1805AC650 (-_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z.c)
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1801B07CC (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1804991F0 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x1805A2D0C (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1805A8FD0 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 *     ?_UpdateLabelFromDesktopINI@CMtPtRemote@@AEAAXXZ @ 0x1805AC9DC (-_UpdateLabelFromDesktopINI@CMtPtRemote@@AEAAXXZ.c)
 */

void __fastcall CMtPtRemote::_ReadDesktopIni(CMtPtRemote *this)
{
  BOOL v2; // ecx

  CMountPoint::_UpdateCommentFromDesktopINI(this);
  CMtPtRemote::_UpdateLabelFromDesktopINI(this);
  CMountPoint::_ProcessAutoRunFile(this);
  v2 = (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this)
    && (unsigned int)CRegSupport::RSSubKeyExist(this, L"Shell");
  *(_DWORD *)(*((_QWORD *)this + 72) + 176LL) = v2;
  SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
}
