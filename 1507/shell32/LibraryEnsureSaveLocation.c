/*
 * XREFs of LibraryEnsureSaveLocation @ 0x1804D6124
 * Callers:
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x1804D3390 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 *     CommitLibraryChanges @ 0x1804D4BA0 (CommitLibraryChanges.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     HasDefaultSaveLocation @ 0x1804D534C (HasDefaultSaveLocation.c)
 *     SetLibraryDefaultSaveLocation @ 0x1804D6310 (SetLibraryDefaultSaveLocation.c)
 *     IsAccessibleLibraryLocation @ 0x1804F5020 (IsAccessibleLibraryLocation.c)
 */

__int64 __fastcall LibraryEnsureSaveLocation(__int64 a1)
{
  int v1; // esi
  int v3; // r15d
  int v4; // eax
  BOOL v5; // ebp
  unsigned int i; // r14d
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-40h] BYREF

  v1 = 0;
  v3 = HasDefaultSaveLocation(a1, 2);
  v4 = HasDefaultSaveLocation(a1, 3);
  v5 = v4;
  if ( v3 && v4 )
    return (unsigned int)v1;
  v1 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v9);
  if ( v1 < 0 )
    return (unsigned int)v1;
  for ( i = 0; (!v3 || !v5) && i < v9; ++i )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, i, &v8) < 0 )
      continue;
    if ( (unsigned int)IsAccessibleLibraryLocation(v8) )
    {
      if ( v3 )
        goto LABEL_13;
      v1 = SetLibraryDefaultSaveLocation(a1, 2LL, i);
      if ( v1 >= 0 )
      {
        v3 = 1;
LABEL_13:
        if ( v1 >= 0 && !v5 )
        {
          v1 = SetLibraryDefaultSaveLocation(a1, 3LL, i);
          v5 = v1 >= 0;
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v1 >= 0 && (!v3 || !v5) )
    return (unsigned int)-2147467259;
  return (unsigned int)v1;
}
