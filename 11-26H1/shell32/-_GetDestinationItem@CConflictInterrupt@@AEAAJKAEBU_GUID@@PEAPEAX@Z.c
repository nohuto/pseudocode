/*
 * XREFs of ?_GetDestinationItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180385794
 * Callers:
 *     ?GetDestinationItem@CConflictInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180383350 (-GetDestinationItem@CConflictInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x180384410 (-RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellI.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictInterrupt::_GetDestinationItem(
        CConflictInterrupt *this,
        int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
         *((_QWORD *)this + 5),
         &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v9 + 32LL))(
           v9,
           (2 * a2) | 1u,
           a3,
           a4);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
  return (unsigned int)v7;
}
