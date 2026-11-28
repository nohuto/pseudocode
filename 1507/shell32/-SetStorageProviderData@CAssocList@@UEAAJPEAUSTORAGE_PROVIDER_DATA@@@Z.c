/*
 * XREFs of ?SetStorageProviderData@CAssocList@@UEAAJPEAUSTORAGE_PROVIDER_DATA@@@Z @ 0x180216FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocList::SetStorageProviderData(CAssocList *this, struct STORAGE_PROVIDER_DATA *a2)
{
  unsigned __int64 i; // rsi
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  for ( i = 0LL; i < *((_QWORD *)this + 3); ++i )
  {
    v5 = *((_QWORD *)this + 2);
    v7 = 0LL;
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v5 + 8 * i))(
           *(_QWORD *)(v5 + 8 * i),
           &GUID_f2de7931_44dd_46d7_8245_0cb9de200034,
           &v7) >= 0 )
      (*(void (__fastcall **)(__int64, struct STORAGE_PROVIDER_DATA *))(*(_QWORD *)v7 + 32LL))(v7, a2);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
