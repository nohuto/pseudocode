/*
 * XREFs of ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18023B038
 * Callers:
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z @ 0x1801134B0 (-_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z.c)
 *     SHELL32_SHUICommandFromGUID @ 0x180240140 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CPlayMusicCommand_CreateInstance @ 0x18023F8B0 (CPlayMusicCommand_CreateInstance.c)
 */

__int64 __fastcall _CreateCommandObject(const struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v3; // edx
  GUID **i; // r9
  __int64 v5; // rax

  *a3 = 0LL;
  v3 = 0;
  for ( i = &off_180660410; ; i += 2 )
  {
    v5 = *(_QWORD *)&(*i)->Data1 - *(_QWORD *)&a1->Data1;
    if ( !v5 )
      v5 = *(_QWORD *)(*i)->Data4 - *(_QWORD *)a1->Data4;
    if ( !v5 )
      break;
    if ( ++v3 >= 3 )
      return 2147500037LL;
  }
  return ((__int64 (__fastcall *)(_QWORD, GUID *, void **))*(&funcs_18023B09E + 2 * v3))(
           0LL,
           &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
           a3);
}
