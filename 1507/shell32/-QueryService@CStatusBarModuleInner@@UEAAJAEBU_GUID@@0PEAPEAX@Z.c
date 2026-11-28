/*
 * XREFs of ?QueryService@CStatusBarModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803E70E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::QueryService(
        CStatusBarModuleInner *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467263;
  v5 = *(_QWORD *)&SID_StatusBar.Revision - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&SID_StatusBar.Revision == *(_QWORD *)&a2->Data1 )
    v5 = *(_QWORD *)SID_StatusBar.SubAuthority - *(_QWORD *)a2->Data4;
  if ( !v5 )
    return (*(unsigned int (__fastcall **)(char *, const struct _GUID *, void **))(*((_QWORD *)this - 29) + 200LL))(
             (char *)this - 232,
             a3,
             a4);
  return v4;
}
