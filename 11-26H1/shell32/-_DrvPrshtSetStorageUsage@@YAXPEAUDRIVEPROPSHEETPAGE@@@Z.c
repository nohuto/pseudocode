/*
 * XREFs of ?_DrvPrshtSetStorageUsage@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180361F44
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180361808 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?CheckDriveSupportsStorageBreakdown@@YA_NPEBG@Z @ 0x18035EED0 (-CheckDriveSupportsStorageBreakdown@@YA_NPEBG@Z.c)
 */

void __fastcall _DrvPrshtSetStorageUsage(struct DRIVEPROPSHEETPAGE *a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // al
  int v4; // edi
  int v5; // ebx
  HWND DlgItem; // rax
  HWND v7; // rax

  if ( a1 )
  {
    v2 = *((_QWORD *)a1 + 14);
    if ( v2 )
    {
      v3 = CheckDriveSupportsStorageBreakdown(*(PCWSTR *)(v2 + 8));
      v4 = v3;
      v5 = v3 != 0 ? 5 : 0;
      DlgItem = GetDlgItem(*((HWND *)a1 + 16), 14430);
      ShowWindow(DlgItem, v5);
      v7 = GetDlgItem(*((HWND *)a1 + 16), 14430);
      EnableWindow(v7, v4);
    }
  }
}
