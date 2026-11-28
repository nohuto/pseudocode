/*
 * XREFs of SHIsCurrentAppElevated @ 0x180143E98
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802ED1B8 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 *     SHInitLUAVirtualizationFromActCtx @ 0x180539D8C (SHInitLUAVirtualizationFromActCtx.c)
 * Callees:
 *     ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x1800E5B34 (-ResultFromWin32FromStatus@@YAJJ@Z.c)
 *     SHIsAppElevated @ 0x180143F2C (SHIsAppElevated.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall SHIsCurrentAppElevated(_DWORD *a1)
{
  NTSTATUS v1; // eax
  signed int v2; // ebx
  HANDLE TokenHandle; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0;
  TokenHandle = 0LL;
  v1 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  v2 = ResultFromWin32FromStatus(v1);
  if ( v2 >= 0 )
  {
    v2 = SHIsAppElevated(TokenHandle);
    NtClose(TokenHandle);
  }
  return (unsigned int)v2;
}
