/*
 * XREFs of ?OnNewFolderCancel@CPickerController@@UEAAJXZ @ 0x180416FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::OnNewFolderCancel(CPickerController *this)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = *((_QWORD *)this + 79);
  if ( !v1 || !*((_QWORD *)this + 35) )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v1 + 24LL))(*((_QWORD *)this + 79), 0LL, 1LL);
  if ( (int)result >= 0 )
    *((_BYTE *)this + 1003) = 0;
  return result;
}
