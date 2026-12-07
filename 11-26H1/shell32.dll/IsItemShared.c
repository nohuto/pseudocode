/*
 * XREFs of IsItemShared
 * Callers:
 *     ?_UnshareLocations@CLibrariesTransfer@@AEAAXPEAUIShellItem@@@Z
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z
 *     LibraryAddLocations
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
