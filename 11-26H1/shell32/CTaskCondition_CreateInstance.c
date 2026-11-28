/*
 * XREFs of CTaskCondition_CreateInstance @ 0x1801BF640
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CTaskConditionBase@@QEAA@XZ @ 0x180238098 (--0CTaskConditionBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTaskCondition_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CTaskConditionBase *v5; // rax
  CTaskConditionBase *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (CTaskConditionBase *)operator new(0x30uLL);
  v6 = v5;
  if ( v5 )
  {
    CTaskConditionBase::CTaskConditionBase(v5);
    *(_QWORD *)v7 = &CTaskCondition::`vftable'{for `CTaskConditionBase'};
    *(_QWORD *)(v7 + 16) = &CTaskCondition::`vftable'{for `ITaskConditionInit'};
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_QWORD *)(v7 + 32) = 0LL;
    *(_DWORD *)(v7 + 40) = 0;
    v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))CTaskCondition::`vftable'{for `CTaskConditionBase'})(
           v7,
           a2,
           a3);
  }
  else
  {
    v8 = -2147024882;
    v6 = 0LL;
  }
  if ( v6 )
    (*(void (__fastcall **)(CTaskConditionBase *))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}
