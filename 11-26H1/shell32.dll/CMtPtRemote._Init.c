/*
 * XREFs of ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z
 * Callers:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z
 *     ?_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z
 * Callees:
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 *     ?IsLowMICProcess@@YAHXZ
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z
 *     ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CMtPtRemote::_Init(CMtPtRemote *this, unsigned __int16 *a2, PCWSTR pszSrch, int a4)
{
  int v7; // edi
  struct CShare *ShareFromID; // rax
  unsigned int v9; // r11d
  BOOL v10; // eax
  BOOL v11; // ecx
  unsigned int v13; // [rsp+28h] [rbp-40h]
  unsigned int v14; // [rsp+30h] [rbp-38h]

  v7 = -2147024882;
  ShareFromID = CMtPtRemote::_GetOrCreateShareFromID(pszSrch);
  *((_QWORD *)this + 72) = ShareFromID;
  if ( ShareFromID )
  {
    if ( a4 )
    {
      *((_DWORD *)this + 146) = 1201;
    }
    v7 = StringCchCopyW((unsigned __int16 *)this + 26, 0x104uLL, a2);
    if ( v7 >= 0 )
    {
      PathCchAddBackslash((PWSTR)this + 26, v9);
      v10 = IsLowMICProcess();
      CRegSupport::RSInitRoot(
        this,
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        *(const unsigned __int16 **)(*((_QWORD *)this + 72) + 168LL),
        v10 ? 131097 : 131103,
        v13,
        v14);
      if ( (unsigned int)CRegSupport::RSValueExist(this, 0LL, L"_CommentFromDesktopINI") )
      {
        v11 = (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this)
           && (unsigned int)CRegSupport::RSSubKeyExist(this, L"Shell");
        *(_DWORD *)(*((_QWORD *)this + 72) + 176LL) = v11;
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)this + 12, 1u);
        if ( !SHCreateThread(CMtPtRemote::_ReadDesktopIniThreadProc, this, 8u, 0LL) )
        {
          CMountPoint::Release(this);
          CMtPtRemote::_ReadDesktopIni(this);
        }
      }
    }
  }
  return (unsigned int)v7;
}
