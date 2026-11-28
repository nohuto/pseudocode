/*
 * XREFs of ?_GetDriveNumber@CDrivesViewCallback@@CAJPEAUIShellItemArray@@PEAH@Z @ 0x18049FC84
 * Callers:
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x18049FAC4 (-_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDrivesViewCallback::_GetDriveNumber(struct IShellItemArray *a1, int *a2)
{
  int v2; // ebx
  int DriveNumberW; // eax
  WCHAR *v5; // rcx
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  v2 = -2147467259;
  if ( a1 && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a1->lpVtbl->GetItemAt)(a1, 0LL, &v8) >= 0 )
  {
    pszPath = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v8 + 40LL))(v8, 2147844096LL, &pszPath);
    if ( v2 >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      v5 = (WCHAR *)pszPath;
      *a2 = DriveNumberW;
      if ( DriveNumberW == -1 )
        v2 = -2147467259;
      CoTaskMemFree(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v2;
}
