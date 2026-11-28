/*
 * XREFs of ?GetSize@CCalendarControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180441350
 * Callers:
 *     ?GetSize@CCalendarControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180441410 (-GetSize@CCalendarControl@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCalendarControl::GetSize(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  int v5; // edx
  int v6; // edx
  HWND v7; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 <= 1 && *(_QWORD *)(a1 + 56) )
  {
    v5 = *(_DWORD *)(a1 + 72);
    if ( v5 && (v6 = v5 - 1) != 0 )
    {
      if ( v6 == 1 )
      {
        v7 = *(HWND *)(a1 + 56);
        *(_OWORD *)lParam = 0LL;
        SendMessageW(v7, 0x1009u, 0LL, (LPARAM)lParam);
        *a5 = LODWORD(lParam[1]) - LODWORD(lParam[0]);
        a5[1] = HIDWORD(lParam[1]) - HIDWORD(lParam[0]);
        return 0LL;
      }
    }
    else if ( (unsigned int)SendMessageW(*(HWND *)(a1 + 56), 0x100Fu, 0LL, (LPARAM)a5) )
    {
      return 0LL;
    }
  }
  *(_QWORD *)a5 = 0LL;
  return 1LL;
}
