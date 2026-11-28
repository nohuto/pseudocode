/*
 * XREFs of ?WantAutorunUIGetReady@CMountPoint@@SAXH@Z @ 0x18040CE78
 * Callers:
 *     SHNetConnectionDialog @ 0x18024E3E0 (SHNetConnectionDialog.c)
 *     SHELL32_CMountPoint_WantAutorunUIGetReady @ 0x18028E150 (SHELL32_CMountPoint_WantAutorunUIGetReady.c)
 * Callees:
 *     <none>
 */

void __fastcall CMountPoint::WantAutorunUIGetReady(__int64 a1)
{
  __int64 v1; // rcx

  if ( (_DWORD)a1 )
  {
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1320) = -1;
  }
  else if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1320) == -1 )
  {
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v1) + 1320) = 0;
  }
}
