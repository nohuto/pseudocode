/*
 * XREFs of ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1805B9778
 * Callers:
 *     SHEncryptFile @ 0x1803DCB58 (SHEncryptFile.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x1805B96B0 (-CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z.c)
 *     ?FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z @ 0x1805B9A30 (-FailIfOtherPromptsActive@CEfsUtil@@AEAAJPEAX@Z.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x1805B9D60 (-SmartcardCredsNeededError@CEfsUtil@@SAHK@Z.c)
 */

__int64 __fastcall CEfsUtil::EnsureEncryptFileWillSucceed(void **this, HWND a2)
{
  int Error; // ebx
  int v5; // r12d
  bool v6; // zf
  HANDLE CurrentProcess; // rax
  HANDLE v8; // rdi
  void *v9; // rbx
  HANDLE v10; // rax
  CEfsUtil *v11; // rcx
  _DWORD *v12; // rdi
  int CurrentKey; // eax
  bool v14; // cc
  LPVOID v15; // rax
  unsigned int v17; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+44h] [rbp-1Ch] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-18h] BYREF
  int v20; // [rsp+50h] [rbp-10h] BYREF

  v18 = 0;
  v20 = 0;
  v17 = 0;
  TargetHandle = 0LL;
  if ( !a2 )
    return (unsigned int)-2147024891;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
  if ( CEfsUtil::_hUIEvent )
  {
    v5 = 0;
    CurrentProcess = GetCurrentProcess();
    v8 = CEfsUtil::_hUIEvent;
    v9 = CurrentProcess;
    v10 = GetCurrentProcess();
    v6 = !DuplicateHandle(v10, v8, v9, &TargetHandle, 0, 0, 2u);
  }
  else
  {
    v5 = 1;
    CEfsUtil::_hUIEvent = CreateEventW(0LL, 1, 0, 0LL);
    v6 = CEfsUtil::_hUIEvent == 0LL;
  }
  if ( v6 )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_29;
  }
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
  if ( TargetHandle )
  {
    Error = CEfsUtil::FailIfOtherPromptsActive(v11, TargetHandle);
    if ( Error >= 0 )
    {
      Error = CEfsUtil::CanEncrypt(this, &v17, &v18);
      if ( Error >= 0 )
      {
        if ( (unsigned int)CEfsUtil::SmartcardCredsNeededError(v17) )
          Error = -2147024891;
      }
    }
    goto LABEL_27;
  }
  Error = CEfsUtil::CanEncrypt(this, &v17, &v18);
  if ( Error >= 0 )
  {
    if ( (unsigned int)CEfsUtil::SmartcardCredsNeededError(v17) )
    {
      if ( v18 || (Error = EfsUIUtilSelectCard(a2), Error >= 0) )
      {
        v12 = this + 1;
        *((_DWORD *)this + 2) = 0;
        CurrentKey = EfsUtilGetCurrentKey(0LL, this + 1, &v20, 0LL);
        if ( *((_DWORD *)this + 2) )
        {
          v15 = operator new((unsigned int)*v12);
          this[2] = v15;
          if ( !v15 )
          {
            *v12 = 0;
            Error = -2147024882;
            goto LABEL_27;
          }
          CurrentKey = EfsUtilGetCurrentKey(v15, this + 1, &v20, 0LL);
          v14 = CurrentKey <= 0;
          if ( !CurrentKey )
          {
            if ( !v18 )
              goto LABEL_27;
            CurrentKey = EfsUIUtilPromptForPinDialog(a2, 0LL, this[2], (unsigned int)*v12);
            goto LABEL_26;
          }
        }
        else
        {
          v14 = CurrentKey <= 0;
        }
        if ( !v14 )
        {
          Error = (unsigned __int16)CurrentKey | 0x80070000;
          goto LABEL_27;
        }
LABEL_26:
        Error = CurrentKey;
      }
    }
  }
LABEL_27:
  if ( !v5 )
    goto LABEL_30;
  SetEvent(CEfsUtil::_hUIEvent);
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CEfsUtil::_csPromptUI);
  CloseHandle(CEfsUtil::_hUIEvent);
  CEfsUtil::_hUIEvent = 0LL;
LABEL_29:
  LeaveCriticalSection(&CEfsUtil::_csPromptUI);
LABEL_30:
  if ( TargetHandle )
    CloseHandle(TargetHandle);
  return (unsigned int)Error;
}
