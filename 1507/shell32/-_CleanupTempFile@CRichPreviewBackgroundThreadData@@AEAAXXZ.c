/*
 * XREFs of ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804852A0
 * Callers:
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x1804849DC (--1CRichPreviewBackgroundThreadData@@AEAA@XZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x180485340 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x180485970 (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x180486018 (-_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 * Callees:
 *     PathIsEqualOrSubFolder @ 0x180087FF0 (PathIsEqualOrSubFolder.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_CleanupTempFile(CRichPreviewBackgroundThreadData *this)
{
  const WCHAR *v2; // rcx
  WCHAR v3[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = (const WCHAR *)*((_QWORD *)this + 14);
  if ( v2
    && PathFileExistsW(v2)
    && (int)SHGetFolderPathEx(&FOLDERID_InternetCache, 0LL, 0LL, v3, 260) >= 0
    && PathIsEqualOrSubFolder(v3, *((const WCHAR **)this + 14)) )
  {
    DeleteFileW(*((LPCWSTR *)this + 14));
  }
  CoTaskMemFree(*((LPVOID *)this + 14));
  *((_QWORD *)this + 14) = 0LL;
}
