/*
 * XREFs of HasDefaultSaveLocation @ 0x1804D534C
 * Callers:
 *     LibraryEnsureSaveLocation @ 0x1804D6124 (LibraryEnsureSaveLocation.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IsDefaultPublicSaveLocation @ 0x1804D5430 (IsDefaultPublicSaveLocation.c)
 *     IsDefaultSaveLocation @ 0x1804D54D8 (IsDefaultSaveLocation.c)
 */

__int64 __fastcall HasDefaultSaveLocation(__int64 a1, int a2)
{
  unsigned int v4; // esi
  unsigned int v5; // ebp
  int v6; // r14d
  unsigned int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-40h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v10) >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v10 )
        break;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, v5, &v9);
      if ( v6 >= 0 )
      {
        if ( a2 == 2 )
          v7 = IsDefaultSaveLocation(v9);
        else
          v7 = IsDefaultPublicSaveLocation(v9);
        v4 = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ++v5;
    }
    while ( v6 >= 0 );
  }
  return v4;
}
