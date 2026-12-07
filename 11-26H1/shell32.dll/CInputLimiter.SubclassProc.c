/*
 * XREFs of ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCInputLimiter@@QEAAPEAXI@Z
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z
 *     __security_check_cookie
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RemoveWindowSubclass
 */

LRESULT __fastcall CInputLimiter::SubclassProc(
        HWND hWnd,
        HWND uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        HWND *dwRefData)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // r14d
  __int64 (__fastcall *v10)(HWND, _QWORD, unsigned __int64, LPARAM); // rax
  unsigned __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = wParam;
  v7 = wParam;
  v8 = (unsigned int)uMsg;
  if ( (_DWORD)uMsg == 8 )
  {
    CInputLimiter::HideToolTip(dwRefData);
    goto LABEL_6;
  }
  if ( (_DWORD)uMsg == 130 )
  {
    RemoveWindowSubclass(hWnd, CInputLimiter::SubclassProc, uIdSubclass);
    if ( dwRefData )
    {
      CInputLimiter::`scalar deleting destructor'((CInputLimiter *)dwRefData);
    }
    goto LABEL_6;
  }
  if ( (_DWORD)uMsg != 258 )
  {
    if ( (_DWORD)uMsg != 275 )
    {
      if ( (_DWORD)uMsg == 770 )
      {
        return CInputLimiter::OnPaste((CInputLimiter *)dwRefData, hWnd, wParam, lParam);
      }
      goto LABEL_6;
    }
    if ( wParam == 472 )
    {
      CInputLimiter::HideToolTip(dwRefData);
      return 0LL;
    }
LABEL_6:
    v10 = (__int64 (__fastcall *)(HWND, _QWORD, unsigned __int64, LPARAM))qword_1807242F8;
    if ( qword_1807242F8 == -1 )
    {
      GetProcFromComCtl32((FARPROC *)&qword_1807242F8, (const CHAR *)0x19D);
      v10 = (__int64 (__fastcall *)(HWND, _QWORD, unsigned __int64, LPARAM))qword_1807242F8;
    }
    if ( v10 )
    {
      return v10(hWnd, v8, v7, lParam);
    }
    return 0LL;
  }
  if ( (unsigned int)CInputLimiter::OnChar((CInputLimiter *)dwRefData, uMsg, &v12, lParam) )
  {
    v7 = v12;
    goto LABEL_6;
  }
  return 0LL;
}
