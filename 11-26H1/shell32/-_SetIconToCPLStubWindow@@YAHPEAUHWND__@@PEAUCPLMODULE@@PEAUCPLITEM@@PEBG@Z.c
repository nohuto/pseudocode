/*
 * XREFs of ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x1802EE45C
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802ED1B8 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x1800C4570 (LoadIconWithScaleDown.c)
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _SetIconToCPLStubWindow(HWND a1, HINSTANCE *a2, HICON *a3, const unsigned __int16 *a4)
{
  unsigned int v5; // ebx
  int SystemMetrics; // ebx
  int v10; // eax
  void (__fastcall *v11)(HWND, HWND, __int64, __int64 *); // rax
  __int64 v13; // [rsp+30h] [rbp-78h] BYREF
  __int128 v14; // [rsp+38h] [rbp-70h]
  __int128 v15; // [rsp+48h] [rbp-60h]
  DWORD dwProcessId; // [rsp+58h] [rbp-50h] BYREF

  v5 = 0;
  dwProcessId = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( dwProcessId == GetCurrentProcessId() )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    if ( !a3[5] && *((_DWORD *)a3 + 12) )
    {
      SystemMetrics = GetSystemMetrics(12);
      v10 = GetSystemMetrics(11);
      LoadIconWithScaleDown(a2[1], (PCWSTR)*((unsigned __int16 *)a3 + 24), v10, SystemMetrics, a3 + 5);
    }
    *(_QWORD *)&v15 = a3[5];
    v11 = (void (__fastcall *)(HWND, HWND, __int64, __int64 *))qword_180724300;
    *((_QWORD *)&v15 + 1) = a4;
    if ( qword_180724300 == -1 )
    {
      GetProcFromComCtl32((FARPROC *)&qword_180724300, (const CHAR *)0x155);
      v11 = (void (__fastcall *)(HWND, HWND, __int64, __int64 *))qword_180724300;
    }
    if ( v11 )
      v11(a1, a1, 4294966796LL, &v13);
    return 1;
  }
  return v5;
}
