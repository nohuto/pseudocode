/*
 * XREFs of CTaskConditionCombiner_CreateInstance @ 0x18040A490
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CTaskConditionBase@@QEAA@XZ @ 0x180238098 (--0CTaskConditionBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskConditionCombiner_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CTaskConditionBase *v5; // rax
  __int64 v6; // rbx
  __int64 (__fastcall **v7)(__int64, __int64, _QWORD *); // rax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = (CTaskConditionBase *)operator new(0x28uLL);
  v6 = (__int64)v5;
  if ( v5 )
  {
    CTaskConditionBase::CTaskConditionBase(v5);
    *(_QWORD *)v6 = &CTaskConditionCombiner::`vftable'{for `CTaskConditionBase'};
    *(_QWORD *)(v6 + 16) = &CTaskConditionCombiner::`vftable'{for `ITaskConditionCombiner'};
    *(_QWORD *)(v6 + 32) = 0LL;
    *(_DWORD *)(v6 + 24) = 1;
    *(_QWORD *)(v6 + 32) = DPA_Create(3);
    v7 = *(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v6;
    v10 = v6;
    v8 = (*v7)(v6, a2, a3);
  }
  else
  {
    v8 = -2147024882;
    v10 = 0LL;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  return v8;
}
