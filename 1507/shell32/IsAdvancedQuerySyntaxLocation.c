/*
 * XREFs of IsAdvancedQuerySyntaxLocation @ 0x1804F70E4
 * Callers:
 *     CreateSearchOnAnyFolder @ 0x1804F6458 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsAdvancedQuerySyntaxLocation(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  unsigned int v1; // esi
  char v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 1;
  if ( (**a1)(a1, &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 40LL))(v4, &v3) >= 0 )
      v1 = ~v3 & 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
