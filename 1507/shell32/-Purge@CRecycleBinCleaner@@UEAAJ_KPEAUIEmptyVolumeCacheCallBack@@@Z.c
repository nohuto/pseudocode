/*
 * XREFs of ?Purge@CRecycleBinCleaner@@UEAAJ_KPEAUIEmptyVolumeCacheCallBack@@@Z @ 0x180301120
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHEmptyRecycleBinW @ 0x18028F990 (SHEmptyRecycleBinW.c)
 *     SHQueryRecycleBinW @ 0x18028FAB0 (SHQueryRecycleBinW.c)
 */

__int64 __fastcall CRecycleBinCleaner::Purge(const WCHAR *this, __int64 a2, struct IEmptyVolumeCacheCallBack *a3)
{
  __int64 i64Size; // rdi
  struct _SHQUERYRBINFO v7; // [rsp+30h] [rbp-28h] BYREF

  v7.cbSize = 0;
  i64Size = 0LL;
  v7.i64Size = 0LL;
  v7.i64NumItems = 0LL;
  if ( a3 )
  {
    v7.cbSize = 24;
    SHQueryRecycleBinW(this + 6, &v7);
    i64Size = v7.i64Size;
  }
  SHEmptyRecycleBinW(0LL, this + 6, 7u);
  if ( a3 )
    ((void (__fastcall *)(struct IEmptyVolumeCacheCallBack *, __int64, __int64, __int64, _QWORD))a3->lpVtbl->PurgeProgress)(
      a3,
      i64Size,
      i64Size,
      1LL,
      0LL);
  return 0LL;
}
