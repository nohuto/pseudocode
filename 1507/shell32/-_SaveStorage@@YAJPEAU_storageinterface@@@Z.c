/*
 * XREFs of ?_SaveStorage@@YAJPEAU_storageinterface@@@Z @ 0x18050F30C
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x18050EBA8 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _SaveStorage(struct _storageinterface *a1)
{
  __int64 v1; // rdi
  unsigned int v3; // esi
  int v4; // eax
  __int64 v5; // rdi

  v1 = *((_QWORD *)a1 + 2);
  v3 = -2147418113;
  if ( !v1 )
  {
    if ( *(_QWORD *)a1 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
      if ( v3 )
        return v3;
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)a1 + 48LL))(
             *(_QWORD *)a1,
             *((_QWORD *)a1 + 1),
             0LL);
      if ( (v3 & 0x80000000) != 0 )
        return v3;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 56LL))(
                             *(_QWORD *)a1,
                             *((_QWORD *)a1 + 1));
    }
    else
    {
      v5 = *((_QWORD *)a1 + 4);
      if ( !v5 )
        return v3;
      v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 32LL))(*((_QWORD *)a1 + 4));
      if ( v3 )
        return v3;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 4) + 48LL))(
                             *((_QWORD *)a1 + 4),
                             *((_QWORD *)a1 + 5),
                             0LL);
    }
  }
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  if ( !v3 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)a1 + 2) + 56LL))(
           *((_QWORD *)a1 + 2),
           *((_QWORD *)a1 + 3),
           1LL);
    if ( (v3 & 0x80000000) == 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 72LL))(*((_QWORD *)a1 + 2));
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 3) + 72LL))(*((_QWORD *)a1 + 3), 0LL);
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 2) + 64LL))(*((_QWORD *)a1 + 2), 0LL);
      if ( v4 >= 0 )
        return (unsigned int)v4;
    }
  }
  return v3;
}
