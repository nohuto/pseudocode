/*
 * XREFs of ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x18037AFE4
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x18037AD50 (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801EA754 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenConsentDialog::_SetDialogContent(CLockScreenConsentDialog *this)
{
  bool v2; // cl
  char v3; // si
  char v4; // di
  UINT v5; // edx
  __int64 result; // rax
  __int64 v7; // r9
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  wchar_t v9[264]; // [rsp+230h] [rbp-228h] BYREF

  v2 = (unsigned int)SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications) != 0;
  v3 = 0;
  v4 = 0;
  v5 = v2 ? 10515 : 10513;
  if ( *((_DWORD *)this + 10) )
  {
    if ( *((_DWORD *)this + 11) )
    {
      v5 = 10534;
      v4 = 1;
    }
    else
    {
      v5 = 10533;
    }
  }
  else if ( *((_DWORD *)this + 9) )
  {
    v3 = 1;
    v5 = v2 ? 10516 : 10514;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v5, Buffer, 260) - 1) > 0x103 )
    return 2147942522LL;
  if ( v3 )
  {
    v7 = *((_QWORD *)this + 1);
LABEL_13:
    result = StringCchPrintfW(v9, 260LL, (const unsigned __int16 *)Buffer, v7);
    goto LABEL_15;
  }
  if ( v4 )
  {
    v7 = *((_QWORD *)this + 2);
    goto LABEL_13;
  }
  result = StringCchCopyW((char *)v9, 260LL, (char *)Buffer);
LABEL_15:
  if ( (int)result >= 0 )
    return CMessageDialogHelper::SetContent(*((CMessageDialogHelper **)this + 3), (const WCHAR *)v9);
  return result;
}
