/*
 * XREFs of ?_LoadSetSaveLocationErrorMessage@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@JPEAGI@Z @ 0x180520E70
 * Callers:
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18051EC04 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_LoadSetSaveLocationErrorMessage(
        __int64 a1,
        __int64 *a2,
        int a3,
        DWORD a4,
        WCHAR *a5)
{
  __int64 v5; // rax
  unsigned int v8; // ebx
  UINT v9; // ebx
  __int64 v10; // rcx
  int *v11; // rax
  unsigned int v12; // eax
  LPWSTR lpBuffer; // [rsp+20h] [rbp-E0h]
  int v15; // [rsp+40h] [rbp-C0h]
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v17[8]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v20[264]; // [rsp+280h] [rbp+180h] BYREF

  v5 = *a2;
  pv = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPVOID *))(v5 + 40))(a2, 0LL, &pv);
  if ( (v8 & 0x80000000) == 0 )
  {
    v15 = -2144927230;
    v16 = 34702;
    v17[0] = 34703;
    v17[1] = -2144927229;
    v9 = (a3 != 0) + 34708;
    v17[2] = 34704;
    v10 = 0LL;
    v17[3] = 34705;
    v17[4] = -2144927228;
    v17[5] = 34706;
    v17[6] = 34707;
    do
    {
      if ( *(&v15 + 3 * v10) == a4 )
      {
        v11 = v17;
        if ( !a3 )
          v11 = &v16;
        v9 = v11[3 * v10];
      }
      ++v10;
    }
    while ( v10 != 3 );
    if ( (unsigned int)(LoadStringW(g_hinst, v9, Buffer, 260) - 1) > 0x103 )
    {
      v8 = -2147024774;
      goto LABEL_17;
    }
    if ( v9 - 34708 <= 1 )
    {
      if ( !FormatMessageW(0x1200u, 0LL, a4, 0, v20, 0x104u, 0LL) && ResultFromKnownLastError() < 0 )
      {
        v8 = (unsigned int)(LoadStringW(g_hinst, 0x41EAu, a5, 260) - 1) > 0x103 ? 0x8007007A : 0;
LABEL_17:
        CoTaskMemFree(pv);
        return v8;
      }
      LODWORD(lpBuffer) = a4;
      v12 = StringCchPrintfW(a5, 0x104uLL, Buffer, pv, lpBuffer, v20);
    }
    else
    {
      v12 = StringCchPrintfW(a5, 0x104uLL, Buffer, pv);
    }
    v8 = v12;
    goto LABEL_17;
  }
  return v8;
}
