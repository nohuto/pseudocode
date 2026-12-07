/*
 * XREFs of NtTokenManagerOpenSectionAndEvents
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 *     RtlCopyToUser
 */

__int64 __fastcall NtTokenManagerOpenSectionAndEvents(
        volatile void *Destination,
        volatile void *a2,
        volatile void *a3,
        volatile void *a4)
{
  __int64 Win32kImportTable; // rax
  int SessionTokenManager; // edi
  __int64 v10; // rbx
  HANDLE Handle; // [rsp+38h] [rbp-60h] BYREF
  HANDLE v13; // [rsp+40h] [rbp-58h] BYREF
  HANDLE Source; // [rsp+48h] [rbp-50h] BYREF
  __int64 v15; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v16[8]; // [rsp+58h] [rbp-40h] BYREF

  Source = (HANDLE)-1LL;
  v16[0] = 0LL;
  v13 = (HANDLE)-1LL;
  Handle = (HANDLE)-1LL;
  KeEnterCriticalRegion();
  Win32kImportTable = DxgkGetWin32kImportTable();
  if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
  {
    v15 = 0LL;
    SessionTokenManager = DxgkGetSessionTokenManager(&v15);
    if ( SessionTokenManager >= 0 )
    {
      v10 = v15;
      SessionTokenManager = (*(__int64 (__fastcall **)(__int64, HANDLE *, _QWORD *, HANDLE *, HANDLE *))(*(_QWORD *)v15 + 56LL))(
                              v15,
                              &Source,
                              v16,
                              &v13,
                              &Handle);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    }
  }
  else
  {
    SessionTokenManager = -1073741790;
  }
  if ( Destination && a2 && a3 && a4 )
  {
    RtlCopyToUser(Destination, &Source, 8uLL);
    RtlCopyToUser(a2, v16, 8uLL);
    RtlCopyToUser(a3, &v13, 8uLL);
    RtlCopyToUser(a4, &Handle, 8uLL);
  }
  else
  {
    SessionTokenManager = -1073741811;
  }
  if ( SessionTokenManager < 0 )
  {
    if ( Handle != (HANDLE)-1LL )
    {
      ObCloseHandle(Handle, 1);
    }
    if ( v13 != (HANDLE)-1LL )
    {
      ObCloseHandle(v13, 1);
    }
    if ( Source != (HANDLE)-1LL )
    {
      ObCloseHandle(Source, 1);
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)SessionTokenManager;
}
