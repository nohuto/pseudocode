/*
 * XREFs of ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180166B60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAssocListBase::CAssocListBaseEnum::GetCurrent(
        CAssocListBase::CAssocListBaseEnum *this,
        const struct _GUID *a2,
        void **a3)
{
  void **v3; // r14
  _QWORD *v4; // rsi
  const struct _GUID *v5; // rbp
  unsigned __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 (__fastcall ***v9)(_QWORD, const struct _GUID *, void **); // rcx
  unsigned int v10; // edi

  *a3 = 0LL;
  v3 = a3;
  v4 = (_QWORD *)*((_QWORD *)this + 2);
  v5 = a2;
  v6 = *((unsigned int *)this + 6);
  if ( v6 >= v4[5] )
    return (unsigned int)-2147316575;
  v7 = v4[4];
  v8 = 16 * v6;
  v9 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(v8 + v7 + 8);
  if ( v9 )
    return (unsigned int)(**v9)(v9, a2, a3);
  v10 = -2147023741;
  if ( !*(_BYTE *)(v8 + v7 + 4) )
  {
    *(_BYTE *)(v8 + v7 + 4) = 1;
    if ( (*(int (__fastcall **)(_QWORD *, _QWORD, GUID *, __int64))(*v4 + 48LL))(
           v4,
           *(unsigned int *)(v8 + v4[4]),
           &GUID_00000000_0000_0000_c000_000000000046,
           v8 + v4[4] + 8LL) >= 0 )
    {
      a3 = v3;
      a2 = v5;
      v9 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(v8 + v4[4] + 8);
      return (unsigned int)(**v9)(v9, a2, a3);
    }
  }
  return v10;
}
