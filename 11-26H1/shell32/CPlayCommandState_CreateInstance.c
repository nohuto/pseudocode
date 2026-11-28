/*
 * XREFs of CPlayCommandState_CreateInstance @ 0x18030C8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CCommandStateBase@@QEAA@XZ @ 0x18007BCD8 (--0CCommandStateBase@@QEAA@XZ.c)
 *     ?Release@CCommandStateBase@@UEAAKXZ @ 0x18015A2B0 (-Release@CCommandStateBase@@UEAAKXZ.c)
 */

__int64 __fastcall CPlayCommandState_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    CCommandStateBase::CCommandStateBase((CCommandStateBase *)v6);
    v7[2] = &CPlayCommandState::`vftable'{for `IExplorerCommandState'};
    *v7 = &CPlayCommandState::`vftable'{for `CObjectWithSite'};
    v7[3] = &CPlayCommandState::`vftable'{for `IInitializeCommand'};
    v5 = QISearch(v7, &`CPlayCommandState::QueryInterface'::`2'::qit, a2, a3);
    CCommandStateBase::Release((CCommandStateBase *)v7);
  }
  return v5;
}
