/*
 * XREFs of ??$LambdaEnumWindowsProc@V_lambda_e4007893a4612b6c480bf18e255795c5_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x18007F920
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_e4007893a4612b6c480bf18e255795c5_>(
        HWND a1,
        __int64 a2)
{
  unsigned int v4; // ebx
  HANDLE PropW; // rax
  WCHAR ClassName[256]; // [rsp+30h] [rbp-218h] BYREF

  v4 = 0;
  if ( GetClassNameW(a1, ClassName, 256) > 0
    && IsWindowVisible(a1)
    && (CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) == 2
     || CompareStringOrdinal(ClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) == 2)
    && (PropW = GetPropW(a1, L"TaskbarMonitor")) != 0LL
    && *(HANDLE *)(a2 + 8) == PropW )
  {
    **(_QWORD **)a2 = a1;
  }
  else
  {
    return 1;
  }
  return v4;
}
