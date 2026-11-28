/*
 * XREFs of CCommonCommandState_CreateInstance @ 0x18007A4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CCommandStateBase@@QEAA@XZ @ 0x18007BCD8 (--0CCommandStateBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonCommandState_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (volatile signed __int32 *)operator new(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    CCommandStateBase::CCommandStateBase((CCommandStateBase *)v6);
    *((_QWORD *)v7 + 2) = &CCommonCommandState::`vftable'{for `IExplorerCommandState'};
    *(_QWORD *)v7 = &CCommonCommandState::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 3) = &CCommonCommandState::`vftable'{for `IInitializeCommand'};
    v5 = QISearch((void *)v7, &`CCommonCommandState::QueryInterface'::`2'::qit, a2, a3);
    if ( _InterlockedExchangeAdd(v7 + 8, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v7 + 40LL))(v7, 1LL);
  }
  return v5;
}
