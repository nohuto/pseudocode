/*
 * XREFs of ?GetCustomCommands@CConfirmationInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180382EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18009BFCC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@AEBU_GUID@@PEAPEAX@Z @ 0x18038148C (--$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConfirmationInterrupt::GetCustomCommands(
        CConfirmationInterrupt *this,
        const struct _GUID *a2,
        void **a3)
{
  const struct _GUID *v5; // rdx
  _QWORD *v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  void *v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  if ( _((CConfirmationInterrupt *)((char *)this + 20), &STCONFIRM_RECYCLE_ARP)
    || (v7 = -2147467263, _(v6, &STCONFIRM_PERMANENTDELETE_ARP)) )
  {
    v13 = 0LL;
    v7 = CEnumerableObjectCollection::CreateInstance((__int64)v6, v5, &v13);
    if ( v7 >= 0 )
    {
      v14 = 0LL;
      v7 = CConfirmationCommandBase::s_CreateInstance<CAddRemoveProgramsCommand>(v9, v8, v10, v11, (__int64)&v14);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 40LL))(v13, v14);
        if ( v7 >= 0 )
          v7 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v13)(v13, a2, a3);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
  }
  return (unsigned int)v7;
}
