/*
 * XREFs of ?InitFXI@CFSFolderExtractIcon@@QEAAJPEBGI@Z @ 0x1803F7210
 * Callers:
 *     ?Create_CFSFolderExtractIcon@@YAJPEBGIAEBU_GUID@@PEAPEAX@Z @ 0x1803F3AB0 (-Create_CFSFolderExtractIcon@@YAJPEBGIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 */

HRESULT __fastcall CFSFolderExtractIcon::InitFXI(CFSFolderExtractIcon *this, const unsigned __int16 *a2, int a3)
{
  int v6; // ebx
  BOOL IsExe_0; // edi

  v6 = 0;
  IsExe_0 = PathIsExe_0(a2);
  if ( !IsExe_0 )
    goto LABEL_6;
  if ( (unsigned int)SHWindowsPolicy(&POLID_SkipNetworkShieldCheck) )
  {
    if ( !PathIsNetworkPathW(a2) )
      goto LABEL_7;
    IsExe_0 = 0;
  }
  if ( !IsExe_0 )
LABEL_6:
    v6 = 1024;
LABEL_7:
  *((_DWORD *)this + 8) = a3;
  *((_DWORD *)this + 9) = v6 | 0xA;
  return SHStrDupW(a2, (LPWSTR *)this + 5);
}
