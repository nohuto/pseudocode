/*
 * XREFs of ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x1802D3DC0
 * Callers:
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802D6910 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?LoadFMIFS@@YAJPEAUFMIFS@@@Z @ 0x1802D5E1C (-LoadFMIFS@@YAJPEAUFMIFS@@@Z.c)
 *     wcscmp_0 @ 0x1805CBA5C (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCheckDiskDialog::ConfigureVolumeStateDialog(CCheckDiskDialog *this, struct _TASKDIALOGCONFIG *a2)
{
  const WCHAR *v4; // rcx
  signed int FMIFS; // esi
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int8 (__fastcall *v8)(WCHAR *, __int64 *, _QWORD); // rax
  const TASKDIALOG_BUTTON *v9; // rax
  bool v10; // zf
  _BYTE v12[48]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 (__fastcall *v13)(WCHAR *, __int64 *, _QWORD); // [rsp+70h] [rbp-90h]
  __int64 v14; // [rsp+80h] [rbp-80h] BYREF
  int v15; // [rsp+88h] [rbp-78h]
  WCHAR szVolumeName[56]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR VolumeNameBuffer[264]; // [rsp+310h] [rbp+210h] BYREF

  memset_0(&a2->hwndParent, 0, 0x9CuLL);
  a2->cbSize = 160;
  v4 = (const WCHAR *)*((_QWORD *)this + 4);
  v14 = 0LL;
  v15 = 0;
  GetVolumeInformationW(v4, VolumeNameBuffer, 0x104u, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x104u);
  memset_0(v12, 0, 0x40uLL);
  FMIFS = LoadFMIFS((struct FMIFS *)v12);
  if ( FMIFS >= 0 )
  {
    a2->hInstance = g_hinst;
    a2->dwCommonButtons = 8;
    a2->pfCallback = (PFTASKDIALOGCALLBACK)CCheckDiskDialog::s_StateTaskDialogCallback;
    a2->dwFlags = 24;
    a2->cRadioButtons = 0;
    a2->lpCallbackData = (LONG_PTR)this;
    if ( GetVolumeNameForVolumeMountPointW(*((LPCWSTR *)this + 4), szVolumeName, 0x32u) )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( szVolumeName[v6] );
      v7 = 2 * v6 - 2;
      if ( v7 >= 0x64 )
        _report_rangecheckfailure();
      v8 = v13;
      *(WCHAR *)((char *)szVolumeName + v7) = 0;
      if ( v8(szVolumeName, &v14, 0LL) )
        goto LABEL_30;
    }
    FMIFS = ResultFromKnownLastError();
    if ( FMIFS >= 0 )
    {
LABEL_30:
      if ( !(unsigned int)_o__wcsicmp(FileSystemNameBuffer, L"ReFS") )
      {
        a2->dwFlags = 8;
        FMIFS = 1;
        a2->dwCommonButtons = 32;
        a2->pszMainInstruction = (PCWSTR)28883;
        a2->pszContent = (PCWSTR)28884;
        return (unsigned int)FMIFS;
      }
      if ( (v14 & 0x100000000LL) != 0 )
      {
        v9 = (const TASKDIALOG_BUTTON *)&unk_180660F50;
        a2->pszMainInstruction = (PCWSTR)28852;
        a2->pszContent = (PCWSTR)28853;
LABEL_24:
        a2->nDefaultButton = 1002;
        goto LABEL_25;
      }
      if ( (v14 & 0x200000000LL) != 0 )
      {
        a2->nDefaultButton = 1001;
        v9 = (const TASKDIALOG_BUTTON *)&unk_180660F20;
        a2->pszMainInstruction = (PCWSTR)28852;
        a2->pszContent = (PCWSTR)28853;
LABEL_25:
        a2->cButtons = 1;
        goto LABEL_26;
      }
      if ( wcscmp_0(FileSystemNameBuffer, L"NTFS") || GetDriveTypeW(*((LPCWSTR *)this + 4)) == 2 )
      {
        v9 = (const TASKDIALOG_BUTTON *)&unk_180660F40;
        a2->pszMainInstruction = (PCWSTR)28849;
        a2->pszContent = (PCWSTR)28850;
        FMIFS = 1;
        goto LABEL_24;
      }
      v10 = (v14 & 0x400000000LL) == 0;
      a2->nDefaultButton = 1000;
      if ( v10 )
      {
        a2->pszMainInstruction = (PCWSTR)28849;
        a2->pszContent = (PCWSTR)28850;
        if ( (unsigned int)(*((_DWORD *)this + 32) - 10) > 1 )
        {
          FMIFS = 1;
          v9 = (const TASKDIALOG_BUTTON *)&unk_180660EF8;
          goto LABEL_25;
        }
        v9 = (const TASKDIALOG_BUTTON *)&unk_180660EE0;
      }
      else
      {
        a2->pszMainInstruction = (PCWSTR)28848;
        v9 = (const TASKDIALOG_BUTTON *)&unk_180660F08;
        a2->pszContent = (PCWSTR)28851;
      }
      a2->cButtons = 2;
LABEL_26:
      a2->pButtons = v9;
    }
  }
  return (unsigned int)FMIFS;
}
