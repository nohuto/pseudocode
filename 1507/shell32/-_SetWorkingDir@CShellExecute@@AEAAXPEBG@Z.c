/*
 * XREFs of ?_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z @ 0x18006E53C
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18006D50C (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     PathIsAbsolute @ 0x180030328 (PathIsAbsolute.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DoEnvironmentSubstW @ 0x1800AA9E0 (DoEnvironmentSubstW.c)
 *     SHGetCurrentDirectory @ 0x1800BB150 (SHGetCurrentDirectory.c)
 */

void __fastcall CShellExecute::_SetWorkingDir(CShellExecute *this, char *a2)
{
  WCHAR *v3; // rbx
  WCHAR *v4; // rcx
  int v5; // edi
  const WCHAR *v6; // rsi
  int DriveNumberW; // eax

  if ( !a2 || !*(_WORD *)a2 )
  {
    v3 = (WCHAR *)((char *)this + 744);
    v4 = (WCHAR *)((char *)this + 744);
LABEL_3:
    v5 = SHGetCurrentDirectory(v4);
    goto LABEL_4;
  }
  v3 = (WCHAR *)((char *)this + 744);
  StringCchCopyW((char *)this + 744, 260LL, a2);
  if ( (*((_DWORD *)this + 44) & 0x200) != 0 )
    DoEnvironmentSubstW(v3, 0x104u);
  if ( !PathIsDirectoryW(v3) || !StrCmpICW(v3, L".\\") )
  {
    DriveNumberW = PathGetDriveNumberW(v3);
    v4 = v3;
    if ( DriveNumberW >= 0 )
    {
      PathStripToRootW(v3);
LABEL_5:
      if ( PathIsDirectoryW(v3) )
        return;
LABEL_17:
      GetWindowsDirectoryW(v3, 0x104u);
      return;
    }
    goto LABEL_3;
  }
  if ( !(unsigned int)PathIsAbsolute(v3) )
  {
    v6 = (const WCHAR *)((char *)this + 224);
    v5 = SHGetCurrentDirectory((LPWSTR)this + 112);
    if ( v5 < 0 )
      goto LABEL_17;
    PathCombineW(v3, v6, v3);
LABEL_4:
    if ( v5 < 0 )
      goto LABEL_17;
    goto LABEL_5;
  }
}
