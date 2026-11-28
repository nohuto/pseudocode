/*
 * XREFs of ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18041C700
 * Callers:
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18041C088 (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z @ 0x18043FAEC (-Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z.c)
 */

__int64 __fastcall CPickerController::_InitializePersistenceState(
        CPickerController *this,
        const struct PICKER_CALLER_INFORMATION *a2)
{
  HSTRING v4; // rbx
  __int64 result; // rax
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // rax
  wchar_t Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = *(HSTRING *)(*((_QWORD *)this + 47) + 128LL);
  if ( WindowsIsStringEmpty(v4) )
  {
    result = (*(__int64 (__fastcall **)(CPickerController *, wchar_t *, __int64))(*(_QWORD *)this + 152LL))(
               this,
               Buffer,
               260LL);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(v4, 0LL);
    result = StringCchPrintfW(Buffer, 260LL, L"App%s", StringRawBuffer);
  }
  if ( (int)result >= 0 )
  {
    v7 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 144LL))(this);
    return CPickerStatePersistence::Initialize((CPickerController *)((char *)this + 320), a2, Buffer, v7);
  }
  return result;
}
