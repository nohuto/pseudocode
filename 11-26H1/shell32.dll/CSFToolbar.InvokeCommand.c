/*
 * XREFs of ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z
 *     ?_Refresh@CSFToolbar@@IEAAXXZ
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CSFToolbar::InvokeCommand(CSFToolbar *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v3; // edx
  LPCSTR *p_lpVerb; // rsi
  struct _DPA **v6; // rdi
  int updated; // eax
  __int64 v8; // rdx
  int v9; // eax
  const CHAR *v10; // rdi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-98h] BYREF

  v3 = -1;
  p_lpVerb = &a2->lpVerb;
  if ( WORD1(a2->lpVerb) )
  {
LABEL_15:
    if ( *((_QWORD *)this + 18) )
    {
      v9 = *((_DWORD *)this + 45);
      if ( v3 >= v9 )
      {
        v10 = *p_lpVerb;
        *p_lpVerb = (LPCSTR)(unsigned __int16)(v3 - v9);
        (*(void (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + 18) + 32LL))(
          *((_QWORD *)this + 18),
          a2);
        if ( (*((_DWORD *)this + 52) & 0x40000) != 0 )
        {
          CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 24), *((HWND *)this + 10));
        }
        *p_lpVerb = v10;
      }
    }
    return 0LL;
  }
  v3 = *(unsigned __int16 *)p_lpVerb;
  v6 = (struct _DPA **)((char *)this - 160);
  if ( v3 == 1 )
  {
    v8 = 2LL;
    goto LABEL_12;
  }
  if ( *(_WORD *)p_lpVerb == 2 )
  {
    v8 = 1LL;
LABEL_12:
    updated = (*((__int64 (__fastcall **)(struct _DPA **, __int64, __int64))*v6 + 41))(v6, v8, 1LL);
    goto LABEL_13;
  }
  if ( *(_WORD *)p_lpVerb != 4 )
  {
    if ( *(_WORD *)p_lpVerb == 5 )
    {
      CSFToolbar::_Refresh(v6);
      return 0LL;
    }
    if ( *(_WORD *)p_lpVerb == 6 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.lpIDList = (void *)*((_QWORD *)this + 6);
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 12;
      pExecInfo.nShow = 1;
      ShellExecuteExW(&pExecInfo);
      return 0LL;
    }
    goto LABEL_15;
  }
  updated = CSFToolbar::_UpdateShowText((CSFToolbar *)v6, !(*((_BYTE *)this + 208) & 1));
LABEL_13:
  if ( updated )
  {
    (*((void (__fastcall **)(struct _DPA **))*v6 + 45))(v6);
  }
  return 0LL;
}
