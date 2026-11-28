/*
 * XREFs of ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x18027031C
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18026BF20 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001DBB0 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x18024E8E0 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     TaskDialogIndirect @ 0x18055AC4C (TaskDialogIndirect.c)
 */

__int64 __fastcall CAutoPlayParams::_ShowCorruptVolumeTaskDialog(const wchar_t **this, struct CMountPoint *a2, int *a3)
{
  int DisplayName; // ebx
  HLOCAL hMem[2]; // [rsp+20h] [rbp-E0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+30h] [rbp-D0h] BYREF
  char v10[528]; // [rsp+D0h] [rbp-30h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xBu,
      (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids,
      this[3]);
  DisplayName = CMountPoint::GetDisplayName(a2, v10, 0x104u);
  if ( DisplayName >= 0 )
  {
    DisplayName = SHFormatResMessageArgAlloc((__int64)g_hinst, 17537LL, (__int64)hMem, v10);
    if ( DisplayName >= 0 )
    {
      pTaskConfig.cbSize = 160;
      memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
      pTaskConfig.hwndParent = 0LL;
      pTaskConfig.hInstance = g_hinst;
      pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&unk_18068CFA8;
      pTaskConfig.pszMainInstruction = (PCWSTR)hMem[0];
      pTaskConfig.dwFlags = 24;
      pTaskConfig.cButtons = 2;
      pTaskConfig.nDefaultButton = 1;
      pTaskConfig.pszWindowTitle = (PCWSTR)17536;
      pTaskConfig.hMainIcon = (HICON)8;
      pTaskConfig.pszContent = (PCWSTR)17538;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_S(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0xCu,
          (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids,
          this[3]);
      DisplayName = TaskDialogIndirect(&pTaskConfig, a3, 0LL, 0LL);
      LocalFree(hMem[0]);
    }
  }
  return (unsigned int)DisplayName;
}
