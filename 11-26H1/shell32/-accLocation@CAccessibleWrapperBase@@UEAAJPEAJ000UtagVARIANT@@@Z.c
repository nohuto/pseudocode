/*
 * XREFs of ?accLocation@CAccessibleWrapperBase@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x18053D8F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleWrapperBase::accLocation(
        CAccessibleWrapperBase *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        struct tagVARIANT *a6)
{
  __int64 *v6; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 v8; // rax
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  IRecordInfo *v11; // [rsp+50h] [rbp-18h]

  v6 = (__int64 *)*((_QWORD *)this + 4);
  pRecInfo = a6->pRecInfo;
  v8 = *v6;
  v10 = *(_OWORD *)&a6->vt;
  v11 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, int *, int *, int *, int *, __int128 *))(v8 + 176))(
           v6,
           a2,
           a3,
           a4,
           a5,
           &v10);
}
