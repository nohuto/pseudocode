/*
 * XREFs of ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18030B960
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x18030B1E0 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x18030BA84 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030BD38 (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IncludePropertyKey@@YAHAEBU_tagpropertykey@@@Z @ 0x18030BEEC (-_IncludePropertyKey@@YAHAEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetFilterResults(CSuggestFilterWorker *this, const struct _GUID *a2)
{
  int Folder; // esi
  unsigned int v4; // r14d
  struct _tagpropertykey v6; // [rsp+20h] [rbp-50h] BYREF
  struct IShellFolder3 *v7; // [rsp+40h] [rbp-30h] BYREF
  int v8; // [rsp+48h] [rbp-28h] BYREF
  struct _tagpropertykey v9; // [rsp+50h] [rbp-20h] BYREF

  Folder = CSuggestFilterWorker::_GetFolder(this, a2, (void **)&v7);
  if ( Folder >= 0 )
  {
    v4 = 0;
    for ( Folder = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 15) + 24LL))(
                     *((_QWORD *)this + 15),
                     &v8); (int)v4 < v8; ++v4 )
    {
      if ( Folder < 0 )
        break;
      Folder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 15) + 32LL))(
                 *((_QWORD *)this + 15),
                 v4,
                 &v9);
      if ( Folder >= 0
        && !(unsigned int)operator==((__int64)&v9, (__int64)this + 128)
        && (unsigned int)_IncludePropertyKey(&v9) )
      {
        v6 = v9;
        Folder = CSuggestFilterWorker::_GetFilters(this, v7, &v6);
      }
    }
    (*(void (__fastcall **)(struct IShellFolder3 *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Folder;
}
