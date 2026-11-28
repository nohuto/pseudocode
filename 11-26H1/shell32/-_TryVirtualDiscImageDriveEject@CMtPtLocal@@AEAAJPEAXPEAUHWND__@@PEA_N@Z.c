/*
 * XREFs of ?_TryVirtualDiscImageDriveEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEA_N@Z @ 0x1805A6684
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1805A3500 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsSHELL32_SHIsVirtualDevicePresent @ 0x1802B9CC4 (IsSHELL32_SHIsVirtualDevicePresent.c)
 *     SHELL32_TryVirtualDiscImageDriveEject @ 0x18035A360 (SHELL32_TryVirtualDiscImageDriveEject.c)
 */

__int64 __fastcall CMtPtLocal::_TryVirtualDiscImageDriveEject(CMtPtLocal *this, void *a2, HWND a3, bool *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CMtPtLocal *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = this;
  if ( !IsSHELL32_SHIsVirtualDevicePresent() || !IsSHELL32_SHIsVirtualDevicePresent() )
    return 2147500033LL;
  *a4 = 0;
  LODWORD(v11) = 0;
  v7 = SHELL32_TryVirtualDiscImageDriveEject(a2, a3, &v11);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a4 = (_DWORD)v11 != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63C,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
