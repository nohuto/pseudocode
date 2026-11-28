/*
 * XREFs of ?_GetSaveFileNameFromEditBox@CPickerController@@AEAAJW4GET_SAVE_FILE_NAME_OPTIONS@@PEAPEAG@Z @ 0x18041BC3C
 * Callers:
 *     ?_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ @ 0x180418FBC (-_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ.c)
 *     ?_FireUpdatedSaveFilename@CPickerController@@IEAAXXZ @ 0x18041B410 (-_FireUpdatedSaveFilename@CPickerController@@IEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x180418C04 (-_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x18041B130 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_GetSaveFileNameFromEditBox(__int64 a1, int a2, unsigned __int16 **a3)
{
  __int64 v6; // rdi
  int appended; // r14d
  unsigned __int16 *v8; // rbx
  CPickerController *v9; // rcx
  char *StringRawBuffer; // rax
  CPickerController *v11; // rcx
  unsigned __int16 *v12; // rdi
  unsigned __int16 *v13; // rax
  LPVOID pv; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int16 *v16; // [rsp+80h] [rbp+50h] BYREF
  unsigned __int16 *v17; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  v6 = *(_QWORD *)(a1 + 408);
  CoTaskMemFree(0LL);
  appended = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v6 + 32LL))(v6, &pv);
  if ( appended >= 0 && pv )
  {
    if ( !a2 && StrTrimW((PWSTR)pv, L" ") )
      appended = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 408) + 24LL))(*(_QWORD *)(a1 + 408), pv);
    if ( appended >= 0 )
    {
      v16 = 0LL;
      if ( *(_BYTE *)(a1 + 386)
        && CPickerController::_DoesFileNameExtensionMatchCurrentFilter((CPickerController *)a1, (const WCHAR *)pv) )
      {
        v8 = (unsigned __int16 *)pv;
        pv = 0LL;
        CoTaskMemFree(0LL);
        v16 = v8;
      }
      else
      {
        CoTaskMemFree(0LL);
        appended = CPickerController::_AppendExtension(v9, (const unsigned __int16 *)pv, (char *)(a1 + 1142), &v16);
        v8 = v16;
      }
      v17 = 0LL;
      if ( CPickerController::_DoesFileNameExtensionMatchCurrentFilter((CPickerController *)a1, (const WCHAR *)v8)
        || WindowsIsStringEmpty(*(HSTRING *)(*(_QWORD *)(a1 + 376) + 120LL)) )
      {
        v12 = v8;
        v8 = 0LL;
        v16 = 0LL;
        CoTaskMemFree(0LL);
        v17 = v12;
      }
      else
      {
        CoTaskMemFree(0LL);
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 376) + 120LL), 0LL);
        appended = CPickerController::_AppendExtension(v11, v8, StringRawBuffer, &v17);
        v12 = v17;
      }
      if ( appended >= 0 )
      {
        v13 = v12;
        v12 = 0LL;
        v17 = 0LL;
        *a3 = v13;
      }
      CoTaskMemFree(v12);
      CoTaskMemFree(v8);
    }
  }
  CoTaskMemFree(pv);
  return (unsigned int)appended;
}
