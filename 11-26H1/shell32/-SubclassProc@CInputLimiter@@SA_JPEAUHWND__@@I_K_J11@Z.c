/*
 * XREFs of ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x18013E680
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x1800475C4 (RemoveWindowSubclass.c)
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x18013E7B0 (-OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x18013EBE0 (-OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z.c)
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1801E8864 (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x1801EF784 (-HideToolTip@CInputLimiter@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CInputLimiter::SubclassProc(
        HWND hWnd,
        HWND uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        CInputLimiter *dwRefData)
{
  unsigned __int64 v7; // rdi
  unsigned int v8; // r14d
  __int64 (__fastcall *v10)(HWND, _QWORD, unsigned __int64, LPARAM); // rax
  unsigned int v12; // edx
  unsigned __int64 v13; // [rsp+30h] [rbp-38h] BYREF

  v13 = wParam;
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
      CInputLimiter::`scalar deleting destructor'(dwRefData, v12);
    goto LABEL_6;
  }
  if ( (_DWORD)uMsg != 258 )
  {
    if ( (_DWORD)uMsg != 275 )
    {
      if ( (_DWORD)uMsg == 770 )
        return CInputLimiter::OnPaste(dwRefData, hWnd, wParam, lParam);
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
      GetProcFromComCtl32(&qword_1807242F8, 413LL);
      v10 = (__int64 (__fastcall *)(HWND, _QWORD, unsigned __int64, LPARAM))qword_1807242F8;
    }
    if ( v10 )
      return v10(hWnd, v8, v7, lParam);
    return 0LL;
  }
  if ( (unsigned int)CInputLimiter::OnChar(dwRefData, uMsg, &v13, lParam) )
  {
    v7 = v13;
    goto LABEL_6;
  }
  return 0LL;
}
