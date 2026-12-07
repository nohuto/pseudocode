/*
 * XREFs of ?s_EarlyExitDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z
 */

__int64 __fastcall CCDBurn::s_EarlyExitDlgProc(HWND hWnd, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  HWND Parent; // rax

  CCDBurn::s_GetCDBurn(hWnd, a2, a4);
  result = 0LL;
  if ( a2 == 272 )
  {
    Parent = GetParent(hWnd);
    PostMessageW(Parent, 0x471u, 5uLL, 0LL);
    return 1LL;
  }
  return result;
}
