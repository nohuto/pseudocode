/*
 * XREFs of IsItemShared @ 0x180527938
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1805267C8 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 *     LibraryAddLocations @ 0x180527F90 (LibraryAddLocations.c)
 *     ?_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z @ 0x1805A2444 (-_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsItemShared(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  int (__fastcall **v1)(_QWORD, GUID *, __int64 *); // rax
  unsigned int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = *a1;
  v2 = 0;
  v4 = 0LL;
  if ( (*v1)(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v4) >= 0 )
  {
    v5 = 0;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, int *))(*(_QWORD *)v4 + 128LL))(
           v4,
           &PKEY_SharingStatus,
           &v5) < 0
      || (v2 = 1, v5 != 1) )
    {
      v2 = 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
