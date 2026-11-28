/*
 * XREFs of ?GetSize@CCalendarControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180377D20
 * Callers:
 *     ?GetSize@CCalendarControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18016CCE0 (-GetSize@CCalendarControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCalendarControl::GetSize(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, LPARAM a5)
{
  unsigned int v5; // ebx
  HWND v7; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  if ( a2 > 1 )
    goto LABEL_8;
  v7 = *(HWND *)(a1 + 56);
  if ( !v7 || *(int *)(a1 + 72) < 0 )
    goto LABEL_8;
  if ( *(int *)(a1 + 72) <= 1 )
  {
    if ( (unsigned int)SendMessageW(v7, 0x100Fu, 0LL, a5) )
      return v5;
LABEL_8:
    *(_QWORD *)a5 = 0LL;
    return 1;
  }
  if ( *(_DWORD *)(a1 + 72) != 2 )
    goto LABEL_8;
  *(_OWORD *)lParam = 0LL;
  SendMessageW(v7, 0x1009u, 0LL, (LPARAM)lParam);
  *(_DWORD *)a5 = LODWORD(lParam[1]) - LODWORD(lParam[0]);
  *(_DWORD *)(a5 + 4) = HIDWORD(lParam[1]) - HIDWORD(lParam[0]);
  return v5;
}
