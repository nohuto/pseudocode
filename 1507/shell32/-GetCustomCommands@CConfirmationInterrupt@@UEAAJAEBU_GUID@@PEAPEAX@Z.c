/*
 * XREFs of ?GetCustomCommands@CConfirmationInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B0CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803AFA18 (--$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTE.c)
 */

__int64 __fastcall CConfirmationInterrupt::GetCustomCommands(
        CConfirmationInterrupt *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v5; // rax
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  void *v13; // [rsp+30h] [rbp-38h] BYREF
  BOOL v14[2]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)((char *)this + 12) - STCONFIRM_RECYCLE_ARP;
  v6 = -2147467263;
  if ( !v5 )
    v5 = *(_QWORD *)((char *)this + 20);
  if ( !v5 )
    goto LABEL_7;
  v7 = *(_QWORD *)((char *)this + 12) - STCONFIRM_PERMANENTDELETE_ARP;
  if ( !v7 )
    v7 = *(_QWORD *)((char *)this + 20);
  if ( !v7 )
  {
LABEL_7:
    v13 = 0LL;
    v6 = CEnumerableObjectCollection::CreateInstance(4, a2, &v13);
    if ( v6 >= 0 )
    {
      *(_QWORD *)v14 = 0LL;
      v6 = CConfirmationCommandBase::s_CreateInstance<CAddRemoveProgramsCommand>(v9, v8, v10, v11, (__int64)v14);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v13 + 40LL))(v13, *(_QWORD *)v14);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v13)(v13, a2, a3);
      }
      if ( *(_QWORD *)v14 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13);
  }
  return (unsigned int)v6;
}
