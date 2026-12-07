/*
 * XREFs of ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAggregatedUnknown::CUnkInner::QueryInterface(
        CAggregatedUnknown::CUnkInner *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
  {
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  }
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(char *, const struct _GUID *, void **))(*((_QWORD *)this - 1) + 32LL))(
             (char *)this - 8,
             a2,
             a3);
  }
  *a3 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  return 0LL;
}
