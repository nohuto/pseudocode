/*
 * XREFs of ?ShowFilePicker@CFilePickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x18040BEFC
 * Callers:
 *     _lambda_db110ca000ba29e8bf3005023ac313a4_::operator() @ 0x180401C38 (_lambda_db110ca000ba29e8bf3005023ac313a4_--operator().c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18040BD78 (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 * Callees:
 *     ?s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z @ 0x18040E9B4 (-s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z.c)
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x180421934 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 */

__int64 __fastcall CFilePickerInvoker::ShowFilePicker(
        const struct CPickerParameters **this,
        HWND a2,
        struct PICKER_RESULTS *a3)
{
  __int64 result; // rax

  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 2) = 0LL;
  result = CFilePicker::s_ValidatePickerParams(this[4]);
  if ( (int)result >= 0 )
    return CPickerInvoker::Show((CPickerInvoker *)this, a2, a3);
  return result;
}
