/*
 * XREFs of ?FindConnectionPoint@CImpIConnectionPointContainer@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x18014C560
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImpIConnectionPointContainer::FindConnectionPoint(
        CImpIConnectionPointContainer *this,
        const struct _GUID *a2,
        struct IConnectionPoint **a3)
{
  __int64 v4; // rax
  struct IConnectionPoint *v5; // rdi
  __int64 result; // rax

  if ( !a3 )
    return 2147500035LL;
  v4 = (*(__int64 (__fastcall **)(CImpIConnectionPointContainer *, __int64, const struct _GUID *))(*(_QWORD *)this + 40LL))(
         this,
         1LL,
         a2);
  v5 = (struct IConnectionPoint *)v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 24) + 8LL))(*(_QWORD *)(v4 + 24));
    result = 0LL;
    *a3 = v5;
  }
  else
  {
    *a3 = 0LL;
    return 2147746304LL;
  }
  return result;
}
