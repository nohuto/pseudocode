/*
 * XREFs of ?_FailIfCallerInAppContainer@CContactPicker@@AEAAJXZ @ 0x18040D358
 * Callers:
 *     ?Initialize@CContactPicker@@UEAAJPEAUHWND__@@@Z @ 0x1803C4460 (-Initialize@CContactPicker@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetInProcOverride@CContactPicker@@UEAAJH@Z @ 0x1803C8EE0 (-SetInProcOverride@CContactPicker@@UEAAJH@Z.c)
 *     ?SetTargetFolderLibrary@CContactPicker@@UEAAJPEAUIShellItem@@@Z @ 0x1803C8F10 (-SetTargetFolderLibrary@CContactPicker@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z @ 0x180408A60 (-Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetInProcOverride@CFilePicker@@UEAAJH@Z @ 0x18040BC30 (-SetInProcOverride@CFilePicker@@UEAAJH@Z.c)
 *     ?SetInitialLocationWithShellItem@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x18040BC70 (-SetInitialLocationWithShellItem@CFilePicker@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetNamespaceRoot@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x18040BCC0 (-SetNamespaceRoot@CFilePicker@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetTargetFolderLibrary@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x18040BD30 (-SetTargetFolderLibrary@CFilePicker@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?IsCallerRunningInAppContainer@@YAJPEA_N@Z @ 0x18052B434 (-IsCallerRunningInAppContainer@@YAJPEA_N@Z.c)
 */

__int64 __fastcall CContactPicker::_FailIfCallerInAppContainer(CContactPicker *this)
{
  __int64 result; // rax
  CContactPicker *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  result = IsCallerRunningInAppContainer((bool *)&v2);
  if ( (int)result >= 0 )
    return (_BYTE)v2 != 0 ? 0x80070005 : 0;
  return result;
}
