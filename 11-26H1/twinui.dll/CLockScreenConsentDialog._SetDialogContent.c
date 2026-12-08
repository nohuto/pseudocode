/*
 * XREFs of ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ
 * Callees:
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CLockScreenConsentDialog::_SetDialogContent(CLockScreenConsentDialog *this)
{
  int v2; // eax
  char v3; // si
  bool v4; // di
  UINT v5; // edx
  __int64 result; // rax
  __int64 v7; // r9
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v9[264]; // [rsp+230h] [rbp-228h] BYREF

  v2 = SHWindowsPolicy((__int64)&POLID_DisableLockScreenAppNotifications);
  v3 = 0;
  v4 = 0;
  if ( *((_DWORD *)this + 10) )
  {
    v4 = *((_DWORD *)this + 11) != 0;
    v5 = v4 + 10533;
  }
  else
  {
    v5 = v2 != 0 ? 10515 : 10513;
    if ( *((_DWORD *)this + 9) )
    {
      v3 = 1;
      v5 = v2 != 0 ? 10516 : 10514;
    }
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v5, Buffer, 260) - 1) > 0x103 )
  {
    return 2147942522LL;
  }
  if ( v3 )
  {
    v7 = *((_QWORD *)this + 1);
LABEL_11:
    result = StringCchPrintfW(v9, 260LL, Buffer, v7);
    goto LABEL_13;
  }
  if ( v4 )
  {
    v7 = *((_QWORD *)this + 2);
    goto LABEL_11;
  }
  result = StringCchCopyW((char *)v9, 260LL, (char *)Buffer);
LABEL_13:
  if ( (int)result >= 0 )
  {
    return CMessageDialogHelper::SetContent(*((CMessageDialogHelper **)this + 3), v9);
  }
  return result;
}
