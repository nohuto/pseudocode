/*
 * XREFs of ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x180262050
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x180261D7C (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18005CBE4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801392A8 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenConsentDialog::_SetDialogContent(CLockScreenConsentDialog *this)
{
  int v2; // eax
  char v3; // si
  bool v4; // di
  UINT v5; // edx
  __int64 result; // rax
  __int64 v7; // r9
  unsigned int v8; // r8d
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v10[264]; // [rsp+230h] [rbp-228h] BYREF

  v2 = SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications);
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
    return 2147942522LL;
  if ( v3 )
  {
    v7 = *((_QWORD *)this + 1);
LABEL_11:
    result = StringCchPrintfW(v10, 260LL, (const unsigned __int16 *)Buffer, v7);
    goto LABEL_13;
  }
  if ( v4 )
  {
    v7 = *((_QWORD *)this + 2);
    goto LABEL_11;
  }
  result = StringCchCopyW((char *)v10, 260LL, (char *)Buffer);
LABEL_13:
  if ( (int)result >= 0 )
    return CMessageDialogHelper::SetContent(*((CMessageDialogHelper **)this + 3), (const WCHAR *)v10, v8);
  return result;
}
