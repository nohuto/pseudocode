/*
 * XREFs of ?_PropagateOnViewChange@CDefView@@AEAAXKJ@Z @ 0x18034A85C
 * Callers:
 *     ?SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x1801C78D0 (-SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_PropagateOnViewChange(CDefView *this, unsigned int a2)
{
  __int64 v2; // rdx
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 270) & a2;
  if ( (_DWORD)v2 )
  {
    v3 = *((_QWORD *)this + 134);
    v4 = 0LL;
    if ( v3 )
    {
      if ( (*((_BYTE *)this + 1084) & 4) != 0 )
      {
        *((_QWORD *)this + 134) = 0LL;
        *((_QWORD *)this + 135) = 0LL;
        v4 = v3;
      }
      v5 = v4;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, v2, 0xFFFFFFFFLL);
      SafeRelease<IUpdatableItemSet>(&v5);
    }
  }
}
