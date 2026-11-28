/*
 * XREFs of ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180065118
 * Callers:
 *     SHGetFolderTypeDescription @ 0x180064EE0 (SHGetFolderTypeDescription.c)
 *     ??$EnumerateAllFolderTypes@V_lambda_3b4b2af933d84f26262bbe77572976ac_@@@@YAXAEBV_lambda_3b4b2af933d84f26262bbe77572976ac_@@@Z @ 0x180064F04 (--$EnumerateAllFolderTypes@V_lambda_3b4b2af933d84f26262bbe77572976ac_@@@@YAXAEBV_lambda_3b4b2af9.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180080A84 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006503C (-s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x1800652C0 (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180065588 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180065A40 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?QueryInterface@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180066530 (-QueryInterface@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x1800665FC (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetOrCreateFolderTypeDescription(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  int FolderTypeDescription; // esi
  const struct _GUID *v7; // rdx
  __int64 (__fastcall *v8)(CFolderTypeDescription *__hidden, const struct _GUID *, void **); // rdi
  int Interface; // eax
  CFolderTypeDescription *v10; // rbx
  unsigned int (__fastcall *v11)(CFolderTypeDescription *__hidden); // rdi
  unsigned __int8 *v13; // [rsp+30h] [rbp-30h]
  struct _GUID v14; // [rsp+40h] [rbp-20h] BYREF
  BOOL v15[2]; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  *(_QWORD *)v15 = 0LL;
  AcquireSRWLockShared(&g_srwftdCache);
  v14 = *a1;
  FolderTypeDescription = _GetFolderTypeDescription(&v14, (struct IFolderTypeDescription **)v15);
  ReleaseSRWLockShared(&g_srwftdCache);
  if ( FolderTypeDescription >= 0 )
    goto LABEL_11;
  if ( !g_fCacheIsComplete )
  {
    AcquireSRWLockExclusive(&g_srwftdCache);
    v14 = *a1;
    FolderTypeDescription = _GetFolderTypeDescription(&v14, (struct IFolderTypeDescription **)v15);
    if ( FolderTypeDescription < 0 && !g_fCacheIsComplete )
    {
      FolderTypeDescription = _EnsureFolderTypeCache();
      if ( FolderTypeDescription >= 0 )
      {
        FolderTypeDescription = CFolderTypeDescription::s_CreateInstance(a1, v7, (void **)v15);
        if ( FolderTypeDescription >= 0 )
        {
          FolderTypeDescription = CByteHashTable::_AddUpdateItem(
                                    g_pftdCache,
                                    1,
                                    (const unsigned __int8 *)a1,
                                    0x10u,
                                    (const unsigned __int8 *)v15,
                                    8u,
                                    v13,
                                    0);
          if ( FolderTypeDescription >= 0 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 8LL))(*(_QWORD *)v15);
        }
      }
    }
    ReleaseSRWLockExclusive(&g_srwftdCache);
  }
  if ( FolderTypeDescription >= 0 )
  {
LABEL_11:
    v8 = ***(__int64 (__fastcall ****)(CFolderTypeDescription *__hidden, const struct _GUID *, void **))v15;
    if ( v8 == CFolderTypeDescription::QueryInterface )
      Interface = CFolderTypeDescription::QueryInterface(*(CFolderTypeDescription **)v15, a2, a3);
    else
      Interface = v8(*(CFolderTypeDescription **)v15, a2, a3);
    FolderTypeDescription = Interface;
  }
  v10 = *(CFolderTypeDescription **)v15;
  *(_QWORD *)v15 = 0LL;
  if ( v10 )
  {
    v11 = *(unsigned int (__fastcall **)(CFolderTypeDescription *__hidden))(*(_QWORD *)v10 + 16LL);
    if ( v11 == CFolderTypeDescription::Release )
      CFolderTypeDescription::Release(v10);
    else
      v11(v10);
  }
  return (unsigned int)FolderTypeDescription;
}
